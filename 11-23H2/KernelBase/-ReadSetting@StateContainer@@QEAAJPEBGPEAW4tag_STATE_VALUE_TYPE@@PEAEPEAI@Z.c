/*
 * XREFs of ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x180019458
 * Callers:
 *     _lambda_80cb8e1e0878f365bdc614cfb6b7ca44_::operator() @ 0x1800193B4 (_lambda_80cb8e1e0878f365bdc614cfb6b7ca44_--operator().c)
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
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18014B354 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18014C0F8 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@detai.c)
 *     ??1?$unique_ptr@$$BY0A@EUrtl_process_heap_deleter@wil@@@wistd@@QEAA@XZ @ 0x18014E1A8 (--1-$unique_ptr@$$BY0A@EUrtl_process_heap_deleter@wil@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall StateContainer::ReadSetting(
        StateContainer *this,
        char *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  int v8; // ebx
  unsigned int *v9; // r14
  HKEY v10; // rcx
  unsigned int v11; // edi
  LSTATUS ValueW; // eax
  unsigned int v13; // ebx
  unsigned int v14; // esi
  int v15; // eax
  SIZE_T v16; // rdx
  PVOID v18; // rbx
  LSTATUS v19; // eax
  unsigned int v20; // edi
  size_t v21; // r8
  int v22; // eax
  int v23; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  int v26; // eax
  const char *pvData; // [rsp+28h] [rbp-38h]
  LPDWORD pcbData; // [rsp+30h] [rbp-30h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-30h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-30h]
  unsigned int v31; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v32; // [rsp+44h] [rbp-1Ch] BYREF
  LPCWSTR lpValue; // [rsp+48h] [rbp-18h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  DWORD pdwType; // [rsp+A0h] [rbp+40h] BYREF
  PVOID P; // [rsp+B0h] [rbp+50h] BYREF

  P = a3;
  lpSubKey[0] = 0LL;
  lpValue = 0LL;
  v32 = 0;
  pdwType = 0;
  v31 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    lpSubKey,
    0LL);
  v8 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)lpSubKey,
         &v32,
         &v31,
         (unsigned __int16 **)&lpValue,
         &pdwType);
  if ( v8 < 0 )
  {
    LODWORD(pcbData) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x195,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v8,
      (unsigned __int64)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      pcbData);
    goto LABEL_12;
  }
  v9 = a5;
  v10 = *(HKEY *)this;
  v11 = *a5;
  LODWORD(a5) = *a5;
  pdwType = 0;
  ValueW = RegGetValueW(v10, lpSubKey[0], lpValue, 0xFFFFu, &pdwType, a4, (LPDWORD)&a5);
  v13 = ValueW;
  if ( ValueW > 0 )
    v13 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v13 + 0x80000000) >= 0 && v13 != -2147024662 )
  {
    *v9 = 0;
    if ( v13 == -2147024894 )
    {
      v22 = CommonHelper::ConvertToStateError(-2147024894, 0x80073DBF);
      if ( v22 < 0 )
      {
        v8 = v22;
        goto LABEL_12;
      }
      goto LABEL_11;
    }
    Logging::LogReadSettingError(v13);
    LODWORD(pcbDataa) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x1A5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v13,
      (__int64)"RegGetValueW %ws depth %u",
      a2,
      pcbDataa);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A6,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v13);
    v23 = CommonHelper::ConvertToStateError(v13, 0x80073DBF);
    v8 = v23;
    if ( v23 >= 0 )
      goto LABEL_12;
    v24 = (unsigned int)v23;
    v25 = 422LL;
LABEL_32:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v24);
    goto LABEL_12;
  }
  v14 = 8;
  if ( pdwType == 1 )
    v14 = 10;
  if ( (unsigned int)a5 < v14 )
  {
    v8 = -2147024883;
    v25 = 431LL;
    v24 = 2147942413LL;
    goto LABEL_32;
  }
  v15 = SettingsTypeSystem::StateRegTypeToStateType(pdwType);
  if ( (unsigned int)(v15 - 1) > 0x25 )
  {
    v8 = -2147024883;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1B5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000DLL,
      (unsigned __int64)"IsValueTypeInRange",
      pvData);
    goto LABEL_12;
  }
  *(_DWORD *)P = v15;
  *v9 = v16 - v14;
  if ( (v13 & 0x80000000) == 0 )
  {
    if ( a4 || (_DWORD)v16 == v14 )
    {
LABEL_11:
      v8 = 0;
LABEL_12:
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpValue);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(lpSubKey);
      return (unsigned int)v8;
    }
LABEL_23:
    v8 = -2147024774;
    goto LABEL_12;
  }
  if ( (unsigned int)v16 - v11 > v14 )
    goto LABEL_23;
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v16);
  v18 = P;
  if ( !P )
  {
    v8 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1CE,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"RtlAllocateHeap",
      pvData);
LABEL_37:
    wistd::unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>::~unique_ptr<unsigned char [0],wil::rtl_process_heap_deleter>(&P);
    goto LABEL_12;
  }
  v19 = RegGetValueW(*(HKEY *)this, lpSubKey[0], lpValue, 0xFFFFu, &pdwType, P, (LPDWORD)&a5);
  v20 = v19;
  if ( v19 > 0 )
    v20 = (unsigned __int16)v19 | 0x80070000;
  if ( (v20 & 0x80000000) != 0 )
  {
    *v9 = 0;
    if ( v20 == -2147024894 )
    {
      v8 = CommonHelper::ConvertToStateError(-2147024894, 0x80073DBF);
      if ( v8 >= 0 )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
        v8 = 0;
        goto LABEL_12;
      }
    }
    else
    {
      Logging::LogReadSettingError(v20);
      LODWORD(pcbDatab) = *((_DWORD *)this + 2);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x1DC,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v20,
        (__int64)"RegGetValueW %ws depth %u",
        a2,
        pcbDatab);
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DD,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v20);
      v26 = CommonHelper::ConvertToStateError(v20, 0x80073DBF);
      v8 = v26;
      if ( v26 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1DD,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v26);
    }
    goto LABEL_37;
  }
  v21 = (unsigned int)a5 - v14;
  *v9 = v21;
  memcpy_0(a4, v18, v21);
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpValue )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValue);
  if ( lpSubKey[0] )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSubKey[0]);
  return 0LL;
}
