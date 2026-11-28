/*
 * XREFs of ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x18000F120
 * Callers:
 *     _lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator() @ 0x18000DB1C (_lambda_7403c5f8f4deec35af43d4d572d2ee66_--operator().c)
 *     _lambda_00da2d6245fac3de08f794a295b2f3b3_::operator() @ 0x18000F054 (_lambda_00da2d6245fac3de08f794a295b2f3b3_--operator().c)
 * Callees:
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DC84 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z @ 0x18000F25C (-ValidateContainerPathAndGetDepth@SettingValidator@@SAJKPEBGPEAK@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x180047310 (RegOpenKeyExInternalW.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18011A024 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateContainer::CreateContainerKey(
        __int64 a1,
        HKEY a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5)
{
  unsigned int v8; // ebx
  int Depth; // eax
  unsigned int v11; // edi
  int v12; // eax
  unsigned int v13; // edi
  int Key; // eax
  int v16; // eax
  unsigned int v17; // ebp
  unsigned int v18; // edx
  int v19; // eax
  int v20; // [rsp+20h] [rbp-58h]
  int v21; // [rsp+20h] [rbp-58h]
  int v22; // [rsp+20h] [rbp-58h]
  unsigned int v23[4]; // [rsp+50h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = 0;
  v23[0] = 0;
  Depth = SettingValidator::ValidateContainerPathAndGetDepth(a4, a3, v23);
  v11 = Depth;
  if ( Depth < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)Depth,
      (int)"ValidateContainerPathAndGetDepth %ws depth %u disposition %u",
      (const char *)a3,
      a4,
      a5);
    return v11;
  }
  if ( !a3 || !*a3 )
  {
    *(_QWORD *)a1 = a2;
    *(_DWORD *)(a1 + 8) = a4;
    return 0LL;
  }
  v12 = RegOpenKeyExInternalW(a2, a3, a1, 0LL);
  v13 = v12;
  if ( v12 > 0 )
    v13 = (unsigned __int16)v12 | 0x80070000;
  if ( (v13 & 0x80000000) == 0 )
  {
LABEL_7:
    *(_DWORD *)(a1 + 8) = v23[0];
    return 0LL;
  }
  if ( a5 != 2 )
  {
    Key = RegCreateKeyExInternalW(a2, a3, 0LL, 0LL, 0, 983103, 0LL, a1, 0LL, 0LL);
    v13 = Key;
    if ( Key > 0 )
      v13 = (unsigned __int16)Key | 0x80070000;
    if ( (v13 & 0x80000000) == 0 )
    {
      *(_BYTE *)(a1 + 12) = 1;
      goto LABEL_7;
    }
    Logging::LogDataStoreError((char *)L"StateContainer::CreateContainerKey", v13);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xF0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v13,
      (int)"RegCreateKeyExW %ws depth %u disposition %u",
      (const char *)a3);
    v17 = 242;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF2,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v13,
      v22);
    v18 = -2147009091;
    goto LABEL_23;
  }
  if ( v13 != -2147024894 )
  {
    Logging::LogDataStoreError((char *)L"StateContainer::CreateContainerKey", v13);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xDD,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v13,
      (int)"RegOpenKeyExW %ws depth %u disposition %u",
      (const char *)a3);
    v17 = 222;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v13,
      v20);
    v18 = -2147009092;
LABEL_23:
    v19 = CommonHelper::ConvertToStateError(v13, v18);
    v11 = v19;
    if ( v19 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v17,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v19,
        v21);
    return v11;
  }
  v16 = CommonHelper::ConvertToStateError(-2147024894, 0x80073DBC);
  if ( v16 < 0 )
    return (unsigned int)v16;
  return v8;
}
