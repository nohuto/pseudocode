/*
 * XREFs of ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180017C00
 * Callers:
 *     _lambda_c6d7dc3b911500b0b01778b7c2bad8b3_::operator() @ 0x1800173FC (_lambda_c6d7dc3b911500b0b01778b7c2bad8b3_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180018C58 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800199A0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180019D10 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18001A700 (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x18014B434 (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ??1?$unique_ptr@$$BY0A@EUrtl_process_heap_deleter@wil@@@wistd@@QEAA@XZ @ 0x18014E1A8 (--1-$unique_ptr@$$BY0A@EUrtl_process_heap_deleter@wil@@@wistd@@QEAA@XZ.c)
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
  int v10; // ebx
  PVOID Heap; // rax
  const BYTE *lpData; // rbx
  PVOID v13; // rdi
  HKEY v14; // rcx
  LSTATUS v15; // eax
  unsigned int v16; // ebx
  int v18; // eax
  unsigned int v19; // edi
  int v20; // eax
  __int64 v21; // rdx
  unsigned int *v22; // [rsp+30h] [rbp-40h]
  __int64 v23; // [rsp+38h] [rbp-38h]
  __int64 v24; // [rsp+40h] [rbp-30h]
  __int64 v25; // [rsp+48h] [rbp-28h]
  unsigned int v26; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v27; // [rsp+54h] [rbp-1Ch] BYREF
  HKEY hKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValueName; // [rsp+60h] [rbp-10h] BYREF
  PVOID v30; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  PVOID P; // [rsp+B0h] [rbp+40h] BYREF
  DWORD dwType; // [rsp+C0h] [rbp+50h]
  void *Src; // [rsp+C8h] [rbp+58h]

  Src = a4;
  v6 = (unsigned int)Size;
  v8 = (int)a3;
  SettingsTypeSystem::ValidateType(a3, (unsigned int)Size);
  if ( (unsigned int)(v8 - 1) > 0x25 )
    dwType = 100000000;
  else
    dwType = dword_1802C3C84[2 * v8];
  v30 = 0LL;
  lpValueName = 0LL;
  v27 = 0;
  LODWORD(P) = 0;
  v26 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValueName,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &v30,
    0LL);
  v10 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
          a2,
          *((_DWORD *)a1 + 2),
          (unsigned __int16 **)&v30,
          &v27,
          &v26,
          (unsigned __int16 **)&lpValueName,
          (unsigned int *)&P);
  if ( v10 < 0 )
  {
    LODWORD(v22) = v8;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x20E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v10,
      (unsigned __int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws type %u depth %u size %u",
      a2,
      v22,
      *((_DWORD *)a1 + 2),
      v6);
LABEL_40:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpValueName);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v30);
    return (unsigned int)v10;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(v6 + 8));
  P = Heap;
  lpData = (const BYTE *)Heap;
  if ( !Heap )
  {
    v10 = -2147024882;
    LODWORD(v22) = v8;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x214,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"RtlAllocateHeap %ws type %u depth %u size %u bufLen %u",
      a2,
      v22,
      *((_DWORD *)a1 + 2),
      v6,
      v6 + 8);
LABEL_39:
    wistd::unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>::~unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>(&P);
    goto LABEL_40;
  }
  memcpy_0(Heap, Src, v6);
  if ( a6 )
  {
    *(_QWORD *)&lpData[v6] = *a6;
  }
  else
  {
    *(_QWORD *)&lpData[v6] = MEMORY[0x7FFE0014];
    lpData = (const BYTE *)P;
  }
  hKey = 0LL;
  v13 = v30;
  if ( !v30 || *(_WORD *)v30 == 19456 )
  {
    v14 = (HKEY)*a1;
  }
  else
  {
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v18 = RegCreateKeyExInternalW(*a1, v13, 0LL, 0LL, 0, 2, 0LL, &hKey, 0LL, 0LL);
    v19 = v18;
    if ( v18 > 0 )
      v19 = (unsigned __int16)v18 | 0x80070000;
    if ( (v19 & 0x80000000) != 0 )
    {
      if ( v19 != -2147024735 )
      {
        Logging::LogWriteSettingError(v19);
        LODWORD(v25) = v6 + 8;
        LODWORD(v24) = v6;
        LODWORD(v23) = *((_DWORD *)a1 + 2);
        LODWORD(v22) = v8;
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x231,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v19,
          (__int64)"RegCreateKeyExW %ws type %u depth %u size %u bufLen %u",
          a2,
          v22,
          v23,
          v24,
          v25);
      }
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x234,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v19);
      v20 = CommonHelper::ConvertToStateError(v19, -2147009091);
      v10 = v20;
      if ( v20 >= 0 )
        goto LABEL_37;
      v21 = 564LL;
LABEL_36:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v21,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v20);
LABEL_37:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_39;
    }
    v14 = hKey;
  }
  v15 = RegSetValueExW(v14, lpValueName, 0, dwType, lpData, v6 + 8);
  v16 = v15;
  if ( v15 > 0 )
    v16 = (unsigned __int16)v15 | 0x80070000;
  if ( (v16 & 0x80000000) != 0 )
  {
    if ( v16 != -2147024735 )
    {
      Logging::LogWriteSettingError(v16);
      LODWORD(v25) = v6 + 8;
      LODWORD(v24) = v6;
      LODWORD(v23) = *((_DWORD *)a1 + 2);
      LODWORD(v22) = v8;
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x245,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v16,
        (__int64)"RegSetValueExW %ws type %u depth %u size %u bufLen %u",
        a2,
        v22,
        v23,
        v24,
        v25);
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x247,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v16);
    v20 = CommonHelper::ConvertToStateError(v16, -2147009088);
    v10 = v20;
    if ( v20 >= 0 )
      goto LABEL_37;
    v21 = 583LL;
    goto LABEL_36;
  }
  if ( hKey )
    RegCloseKey(hKey);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpValueName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  if ( v30 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v30);
  return 0LL;
}
