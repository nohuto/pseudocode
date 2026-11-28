/*
 * XREFs of ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18000E39C
 * Callers:
 *     _lambda_58ee93c45c0f3b55e1d6057d62651cf2_::operator() @ 0x18000E2F4 (_lambda_58ee93c45c0f3b55e1d6057d62651cf2_--operator().c)
 * Callees:
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DC84 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18000EB7C (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18000F3E8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18000F430 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegGetValueW @ 0x180046310 (RegGetValueW.c)
 *     ?RtlFreeProcessHeap@details@wil@@YAXPEAX@Z @ 0x1800752C8 (-RtlFreeProcessHeap@details@wil@@YAXPEAX@Z.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18011A18C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::ReadSetting(
        StateContainer *this,
        char *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  int v8; // eax
  wil::details *v9; // rdi
  int v10; // r14d
  wil::details *v11; // rsi
  HKEY v12; // rcx
  unsigned int *v13; // r12
  unsigned int v14; // r14d
  LSTATUS ValueW; // eax
  unsigned int v16; // ebx
  unsigned int v17; // r15d
  int v18; // eax
  void *v19; // rdx
  PVOID Heap; // rax
  void *v22; // rbx
  LSTATUS v23; // eax
  unsigned int v24; // r14d
  void *v25; // rcx
  size_t v26; // r8
  int v27; // eax
  __int64 v28; // r9
  __int64 v29; // rdx
  int v30; // eax
  int pdwType; // [rsp+20h] [rbp-48h]
  int pdwTypeb; // [rsp+20h] [rbp-48h]
  int pdwTypec; // [rsp+20h] [rbp-48h]
  int pdwTypea; // [rsp+20h] [rbp-48h]
  const char *pvData; // [rsp+28h] [rbp-40h]
  LPDWORD pcbData; // [rsp+30h] [rbp-38h]
  unsigned int v37; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v38; // [rsp+44h] [rbp-24h] BYREF
  LPCWSTR lpSubKey; // [rsp+48h] [rbp-20h] BYREF
  LPCWSTR lpValue[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  DWORD v42; // [rsp+B0h] [rbp+48h] BYREF
  char *v43; // [rsp+B8h] [rbp+50h]
  enum tag_STATE_VALUE_TYPE *v44; // [rsp+C0h] [rbp+58h]
  void *v45; // [rsp+C8h] [rbp+60h]

  v45 = a4;
  v44 = a3;
  v43 = a2;
  lpSubKey = 0LL;
  lpValue[0] = 0LL;
  v38 = 0;
  v42 = 0;
  v37 = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    lpValue,
    0LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &lpSubKey,
    0LL);
  v8 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         *((_DWORD *)this + 2),
         (unsigned __int16 **)&lpSubKey,
         &v38,
         &v37,
         (unsigned __int16 **)lpValue,
         &v42);
  v9 = (wil::details *)lpSubKey;
  v10 = v8;
  v11 = (wil::details *)lpValue[0];
  if ( v8 < 0 )
  {
    LODWORD(pcbData) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x195,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v8,
      (int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      pcbData);
    goto LABEL_12;
  }
  v12 = *(HKEY *)this;
  v42 = 0;
  v13 = a5;
  v14 = *a5;
  LODWORD(a5) = *a5;
  ValueW = RegGetValueW(v12, lpSubKey, lpValue[0], 0xFFFFu, &v42, a4, (LPDWORD)&a5);
  v16 = ValueW;
  if ( ValueW > 0 )
    v16 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v16 + 0x80000000) < 0 || v16 == -2147024662 )
  {
    v17 = 8;
    if ( v42 == 1 )
      v17 = 10;
    if ( (unsigned int)a5 < v17 )
    {
      v10 = -2147024883;
      v29 = 431LL;
      v28 = 2147942413LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v29,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)v28,
        pdwType);
      goto LABEL_12;
    }
    v18 = SettingsTypeSystem::StateRegTypeToStateType(v42);
    if ( (unsigned int)(v18 - 1) > 0x25 )
    {
      v10 = -2147024883;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1B5,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000DLL,
        (int)"IsValueTypeInRange",
        pvData);
      goto LABEL_12;
    }
    *(_DWORD *)v44 = v18;
    *v13 = (_DWORD)v19 - v17;
    if ( (v16 & 0x80000000) == 0 )
    {
      if ( v45 || (_DWORD)v19 == v17 )
        goto LABEL_11;
      goto LABEL_18;
    }
    if ( (unsigned int)v19 - v14 > v17 )
    {
LABEL_18:
      v10 = -2147024774;
      goto LABEL_12;
    }
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (SIZE_T)v19);
    v9 = (wil::details *)lpSubKey;
    v22 = Heap;
    v11 = (wil::details *)lpValue[0];
    if ( Heap )
    {
      v23 = RegGetValueW(*(HKEY *)this, lpSubKey, lpValue[0], 0xFFFFu, &v42, Heap, (LPDWORD)&a5);
      v24 = v23;
      if ( v23 > 0 )
        v24 = (unsigned __int16)v23 | 0x80070000;
      if ( (v24 & 0x80000000) == 0 )
      {
        v25 = v45;
        v26 = (unsigned int)a5 - v17;
        *v13 = v26;
        memcpy_0(v25, v22, v26);
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
        v9 = (wil::details *)lpSubKey;
        v11 = (wil::details *)lpValue[0];
LABEL_11:
        v10 = 0;
        goto LABEL_12;
      }
      *v13 = 0;
      if ( v24 == -2147024894 )
      {
        v10 = CommonHelper::ConvertToStateError(-2147024894, 0x80073DBF);
        if ( v10 >= 0 )
        {
          v10 = 0;
LABEL_38:
          RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v22);
          v9 = (wil::details *)lpSubKey;
          v11 = (wil::details *)lpValue[0];
          goto LABEL_12;
        }
      }
      else
      {
        Logging::LogReadSettingError(v24);
        wil::details::in1diag3::Log_IfFailedMsg(
          retaddr,
          (void *)0x1DC,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v24,
          (int)"RegGetValueW %ws depth %u",
          v43);
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1DD,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)v24,
          pdwTypec);
        v30 = CommonHelper::ConvertToStateError(v24, 0x80073DBF);
        v10 = v30;
        if ( v30 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1DD,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v30,
            pdwTypea);
      }
    }
    else
    {
      v10 = -2147024882;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x1CE,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000ELL,
        (int)"RtlAllocateHeap",
        pvData);
    }
    if ( !v22 )
      goto LABEL_12;
    goto LABEL_38;
  }
  *v13 = 0;
  if ( v16 != -2147024894 )
  {
    Logging::LogReadSettingError(v16);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x1A5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v16,
      (int)"RegGetValueW %ws depth %u",
      a2);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v16,
      pdwTypeb);
    v27 = CommonHelper::ConvertToStateError(v16, 0x80073DBF);
    v10 = v27;
    if ( v27 >= 0 )
      goto LABEL_12;
    v28 = (unsigned int)v27;
    v29 = 422LL;
    goto LABEL_32;
  }
  v10 = CommonHelper::ConvertToStateError(-2147024894, 0x80073DBF);
  if ( v10 >= 0 )
    goto LABEL_11;
LABEL_12:
  if ( v11 )
    wil::details::RtlFreeProcessHeap(v11, v19);
  if ( v9 )
    wil::details::RtlFreeProcessHeap(v9, v19);
  return (unsigned int)v10;
}
