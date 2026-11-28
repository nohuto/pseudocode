/*
 * XREFs of ?CreateContainerKey@StateContainer@@QEAAJPEAUHKEY__@@PEBGKW4tag_STATE_CREATE_DISPOSITION@@@Z @ 0x1800E3C44
 * Callers:
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::operator() @ 0x180144000 (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--operator().c)
 *     _lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_::operator() @ 0x180144138 (_lambda_9aa3add3aadc9a319c3c6f8c1b5514fa_--operator().c)
 * Callees:
 *     RegCreateKeyExInternalW @ 0x180048FC0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD38C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180100D04 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     _lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_ @ 0x18013C73C (_lambda_2d2d99d07462886260c774614ead2742_--_lambda_2d2d99d07462886260c774614ead2742_.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18013FB88 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     _lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator() @ 0x180144570 (_lambda_1d3dd5288b00af0f4e09bff4eb7e439b_--operator().c)
 */

__int64 __fastcall StateContainer::CreateContainerKey(__int64 a1, HKEY a2, const char *a3, int a4, int a5)
{
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  unsigned int v12; // edx
  LSTATUS v13; // eax
  unsigned int v14; // ebx
  int v16; // r12d
  int Key; // eax
  unsigned int v18; // esi
  int v19; // edx
  int v20; // eax
  char *v21; // [rsp+28h] [rbp-58h]
  __int64 v22; // [rsp+30h] [rbp-50h]
  __int64 v23; // [rsp+30h] [rbp-50h]
  __int64 v24; // [rsp+38h] [rbp-48h]
  __int64 v25; // [rsp+38h] [rbp-48h]
  const char *v26; // [rsp+50h] [rbp-30h] BYREF
  unsigned int *v27; // [rsp+58h] [rbp-28h] BYREF
  _BYTE v28[32]; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  int v30; // [rsp+D0h] [rbp+50h] BYREF
  int v31; // [rsp+D8h] [rbp+58h] BYREF

  v26 = a3;
  v30 = 0;
  v27 = (unsigned int *)&v30;
  v31 = 0;
  v9 = lambda_2d2d99d07462886260c774614ead2742_::_lambda_2d2d99d07462886260c774614ead2742_(v28, &v27, &v26, &v31);
  v10 = lambda_1d3dd5288b00af0f4e09bff4eb7e439b_::operator()(v9);
  v11 = v10;
  v12 = a4 + v31;
  if ( v10 < 0 )
  {
    LODWORD(v21) = a4 + v31;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x54,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)(unsigned int)v10,
      (unsigned __int64)"Depth %u %u %ws",
      v21,
      a4,
      v26);
LABEL_20:
    LODWORD(v24) = a5;
    LODWORD(v23) = a4;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0xC5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v11,
      (unsigned __int64)"ValidateContainerPathAndGetDepth %ws depth %u disposition %u",
      a3,
      v23,
      v24);
    return v11;
  }
  if ( v12 > 0x20 )
  {
    v11 = -2147024735;
    LODWORD(v21) = a4 + v31;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x57,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\settingvalidator.cpp",
      (const char *)0x800700A1LL,
      (unsigned __int64)"Depth %u path %ws",
      v21,
      v26);
    goto LABEL_20;
  }
  *v27 = v12;
  if ( !a3 || !*(_WORD *)a3 )
  {
    *(_QWORD *)a1 = a2;
    *(_DWORD *)(a1 + 8) = a4;
    return 0LL;
  }
  v13 = RegOpenKeyExInternalW(a2, (PCWSTR)a3, 0, 0xF003Fu, (PHANDLE)a1, 0LL);
  v14 = v13;
  if ( v13 > 0 )
    v14 = (unsigned __int16)v13 | 0x80070000;
  if ( (v14 & 0x80000000) == 0 )
  {
LABEL_8:
    *(_DWORD *)(a1 + 8) = v30;
    return 0LL;
  }
  v16 = a5;
  if ( a5 == 2 )
  {
    if ( v14 == -2147024894 )
      return 2147946712LL;
    Logging::LogDataStoreError((char *)L"StateContainer::CreateContainerKey", v14);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xDD,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v14,
      (__int64)"RegOpenKeyExW %ws depth %u disposition %u",
      a3,
      a4,
      2);
    v18 = 222;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xDE,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v14);
    v19 = -2147009092;
  }
  else
  {
    Key = RegCreateKeyExInternalW(a2, (const WCHAR *)a3, 0, 0LL, 0, 0xF003Fu, 0LL, (_QWORD *)a1, 0LL);
    v14 = Key;
    if ( Key > 0 )
      v14 = (unsigned __int16)Key | 0x80070000;
    if ( (v14 & 0x80000000) == 0 )
    {
      *(_BYTE *)(a1 + 12) = 1;
      goto LABEL_8;
    }
    Logging::LogDataStoreError((char *)L"StateContainer::CreateContainerKey", v14);
    LODWORD(v25) = v16;
    LODWORD(v22) = a4;
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xF0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v14,
      (__int64)"RegCreateKeyExW %ws depth %u disposition %u",
      a3,
      v22,
      v25);
    v18 = 242;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF2,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v14);
    v19 = -2147009091;
  }
  v20 = CommonHelper::ConvertToStateError(v14, v19);
  v11 = v20;
  if ( v20 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v20);
  return v11;
}
