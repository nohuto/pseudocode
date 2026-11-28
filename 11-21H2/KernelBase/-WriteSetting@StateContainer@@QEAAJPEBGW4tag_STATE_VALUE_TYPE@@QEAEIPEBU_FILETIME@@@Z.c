/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x18000CC7C
 * Callers:
 *     _lambda_d97ce2e2c158f14b0317a8cd394c3f54_::operator() @ 0x18000C14C (_lambda_d97ce2e2c158f14b0317a8cd394c3f54_--operator().c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18000DC24 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DC84 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18000EA08 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18000EB7C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000F3E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     RegSetValueExW @ 0x180049290 (RegSetValueExW.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x18011A26C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::WriteSetting(
        _QWORD *a1,
        char *a2,
        unsigned int a3,
        void *a4,
        size_t Size,
        _QWORD *a6)
{
  size_t v6; // r14
  __int64 v8; // rsi
  int v10; // edi
  BYTE *Heap; // rax
  BYTE *v12; // rbx
  wil::details *v13; // rdi
  HKEY v14; // rcx
  LSTATUS v15; // eax
  unsigned int v16; // edi
  void *v17; // rdx
  int v19; // eax
  unsigned int v20; // esi
  int v21; // edx
  int v22; // eax
  int lpData; // [rsp+20h] [rbp-50h]
  int lpDataa; // [rsp+20h] [rbp-50h]
  int lpDatab; // [rsp+20h] [rbp-50h]
  unsigned int *v26; // [rsp+30h] [rbp-40h]
  unsigned int v27; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v28; // [rsp+54h] [rbp-1Ch] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValueName; // [rsp+60h] [rbp-10h] BYREF
  wil::details *v31; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  unsigned int v33; // [rsp+B0h] [rbp+40h] BYREF
  DWORD dwType; // [rsp+C0h] [rbp+50h]
  void *Src; // [rsp+C8h] [rbp+58h]

  Src = a4;
  v6 = (unsigned int)Size;
  v8 = (int)a3;
  SettingsTypeSystem::ValidateType(a3, (unsigned int)Size);
  if ( (unsigned int)(v8 - 1) > 0x25 )
    dwType = 100000000;
  else
    dwType = dword_18028E194[2 * v8];
  v31 = 0LL;
  lpValueName = 0LL;
  v28 = 0;
  v33 = 0;
  v27 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v31,
    0LL);
  v10 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          *((_DWORD *)a1 + 2),
          (unsigned __int16 **)&v31,
          &v28,
          &v27,
          (unsigned __int16 **)&lpValueName,
          &v33);
  if ( v10 < 0 )
  {
    LODWORD(v26) = v8;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x20E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v10,
      (int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws type %u depth %u size %u",
      a2,
      v26,
      *((_DWORD *)a1 + 2),
      v6);
    goto LABEL_16;
  }
  Heap = (BYTE *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v6 + 8));
  v12 = Heap;
  if ( !Heap )
  {
    v10 = -2147024882;
    LODWORD(v26) = v8;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x214,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (int)"RtlAllocateHeap %ws type %u depth %u size %u bufLen %u",
      a2,
      v26,
      *((_DWORD *)a1 + 2),
      v6,
      v6 + 8);
    goto LABEL_16;
  }
  memcpy_0(Heap, Src, v6);
  if ( a6 )
    *(_QWORD *)&v12[v6] = *a6;
  else
    *(_QWORD *)&v12[v6] = MEMORY[0x7FFE0014];
  hKey = 0LL;
  v13 = v31;
  if ( !v31 || *(_WORD *)v31 == 19456 )
  {
    v14 = (HKEY)*a1;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v19 = RegCreateKeyExInternalW(*a1, v13, 0LL, 0LL, 0, 2, 0LL, &hKey, 0LL, 0LL);
    v16 = v19;
    if ( v19 > 0 )
      v16 = (unsigned __int16)v19 | 0x80070000;
    if ( (v16 & 0x80000000) != 0 )
    {
      if ( v16 != -2147024735 )
      {
        Logging::LogWriteSettingError(v16);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x231,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v16,
          (int)"RegCreateKeyExW %ws type %u depth %u size %u bufLen %u",
          a2);
      }
      v20 = 564;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x234,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v16,
        lpDataa);
      v21 = -2147009091;
LABEL_36:
      v22 = CommonHelper::ConvertToStateError(v16, v21);
      v10 = v22;
      if ( v22 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v20,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v22,
          lpDatab);
      goto LABEL_13;
    }
    v14 = hKey;
  }
  v15 = RegSetValueExW(v14, lpValueName, 0, dwType, v12, v6 + 8);
  v16 = v15;
  if ( v15 > 0 )
    v16 = (unsigned __int16)v15 | 0x80070000;
  if ( (v16 & 0x80000000) != 0 )
  {
    if ( v16 != -2147024735 )
    {
      Logging::LogWriteSettingError(v16);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x245,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v16,
        (int)"RegSetValueExW %ws type %u depth %u size %u bufLen %u",
        a2);
    }
    v20 = 583;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x247,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v16,
      lpData);
    v21 = -2147009088;
    goto LABEL_36;
  }
  v10 = 0;
LABEL_13:
  if ( hKey )
    RegCloseKey(hKey);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v12);
LABEL_16:
  if ( lpValueName )
    wil::details::RtlFreeProcessHeap((wil::details *)lpValueName, v17);
  if ( v31 )
    wil::details::RtlFreeProcessHeap(v31, v17);
  return (unsigned int)v10;
}
