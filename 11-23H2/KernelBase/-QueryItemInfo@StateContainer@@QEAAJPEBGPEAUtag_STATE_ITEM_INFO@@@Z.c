/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800196E0
 * Callers:
 *     QueryStateContainerItemInfo @ 0x180018D60 (QueryStateContainerItemInfo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180018C58 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800199A0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x180019D10 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18001A9E0 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18014B354 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ??1?$unique_ptr@$$BY0A@EUrtl_process_heap_deleter@wil@@@wistd@@QEAA@XZ @ 0x18014E1A8 (--1-$unique_ptr@$$BY0A@EUrtl_process_heap_deleter@wil@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall StateContainer::QueryItemInfo(StateContainer *this, char *a2, struct tag_STATE_ITEM_INFO *a3)
{
  int v6; // ebx
  LPCWSTR v7; // rbx
  LPCWSTR v8; // rdi
  HKEY v9; // rcx
  LSTATUS ValueW; // eax
  signed int v11; // esi
  char *pvData; // rbx
  LPCWSTR v13; // rsi
  LPCWSTR v14; // rdi
  LSTATUS v15; // eax
  signed int v16; // r14d
  int v17; // eax
  int v19; // eax
  void *v20; // rdi
  __int64 v21; // rdx
  int v22; // eax
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-40h]
  LPCWSTR v26; // [rsp+48h] [rbp-28h]
  __int64 v27; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValue[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v31; // [rsp+B0h] [rbp+40h] BYREF
  DWORD pdwType; // [rsp+C0h] [rbp+50h] BYREF
  PVOID P; // [rsp+C8h] [rbp+58h] BYREF

  lpSubKey = 0LL;
  lpValue[0] = 0LL;
  LODWORD(v27) = 0;
  pdwType = 0;
  v31 = 0;
  LODWORD(P) = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v6 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&lpSubKey,
         (unsigned int *)&v27,
         (unsigned int *)&P,
         (unsigned __int16 **)lpValue,
         &pdwType);
  if ( v6 < 0 )
  {
    LODWORD(pcbData) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x28A,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v6,
      (unsigned __int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      pcbData);
LABEL_23:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(lpValue);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpSubKey);
    return (unsigned int)v6;
  }
  v7 = lpValue[0];
  v8 = lpSubKey;
  v9 = *(HKEY *)this;
  pdwType = 0;
  ValueW = RegGetValueW(v9, lpSubKey, lpValue[0], 0xFFFFu, &pdwType, 0LL, &v31);
  v11 = ValueW;
  if ( ValueW > 0 )
    v11 = (unsigned __int16)ValueW | 0x80070000;
  if ( v11 < 0 )
  {
    if ( (unsigned int)(v11 + 2147024894) > 1 && v11 != -2147020584 )
      Logging::LogReadSettingError(v11);
    v19 = CommonHelper::ConvertToStateError(v11, 0x80073DC2);
    if ( v19 >= 0 )
      v6 = 0;
    else
      v6 = v19;
    goto LABEL_23;
  }
  if ( v31 < 8 )
  {
    v26 = v7;
    v6 = -2147024883;
    LODWORD(pcbDataa) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x296,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000DLL,
      (unsigned __int64)"Name %ws depth %u size %u keyName %ws value %ws",
      a2,
      pcbDataa,
      v31,
      v8,
      v26,
      v27);
    goto LABEL_23;
  }
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
  pvData = (char *)P;
  if ( !P )
  {
    v21 = 666LL;
LABEL_40:
    v6 = -2147024882;
    LODWORD(pcbDataa) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v21,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
      a2,
      pcbDataa,
      v31,
      lpSubKey,
      lpValue[0],
      v27);
    goto LABEL_41;
  }
  while ( 1 )
  {
    v13 = lpValue[0];
    v14 = lpSubKey;
    v15 = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue[0], 0xFFFFu, &pdwType, pvData, &v31);
    v16 = v15;
    if ( v15 > 0 )
      v16 = (unsigned __int16)v15 | 0x80070000;
    if ( v16 != -2147024662 )
      break;
    v20 = pvData;
    P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v31);
    pvData = (char *)P;
    if ( v20 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
      pvData = (char *)P;
    }
    if ( !pvData )
    {
      v21 = 675LL;
      goto LABEL_40;
    }
  }
  if ( v16 < 0 && (unsigned int)(v16 + 2147024894) > 1 && v16 != -2147020584 )
    Logging::LogReadSettingError(v16);
  LODWORD(pcbDataa) = *((_DWORD *)this + 2);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x2A9,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v16,
    (__int64)"RegGetValueW %ws depth %u keyName %ws value %ws",
    a2,
    pcbDataa,
    v14,
    v13);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2AA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v16);
    v22 = CommonHelper::ConvertToStateError(v16, 0x80073DC2);
    v6 = v22;
    if ( v22 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2AA,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v22);
    goto LABEL_41;
  }
  v17 = SettingsTypeSystem::StateRegTypeToStateType(pdwType);
  if ( v17 == 39 )
  {
    v6 = -2147023092;
    LODWORD(pcbDatab) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x2AF,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007070CLL,
      (unsigned __int64)"StateRegTypeToStateType %ws depth %u keyName %ws value %ws type %u",
      a2,
      pcbDatab,
      v14,
      v13,
      39,
      v27);
LABEL_41:
    wistd::unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>::~unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>(&P);
    goto LABEL_23;
  }
  *((_DWORD *)a3 + 1) = v17;
  *(_DWORD *)a3 = 3 - (v17 != 13);
  *((_QWORD *)a3 + 1) = *(_QWORD *)&pvData[v31 - 8];
  if ( pvData )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v14 = lpSubKey;
    v13 = lpValue[0];
  }
  if ( v13 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue[0]);
    v14 = lpSubKey;
  }
  if ( v14 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey);
  return 0LL;
}
