/*
 * XREFs of ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18007F718
 * Callers:
 *     _lambda_e0018aa6991928190e5b84fd7d506650_::operator() @ 0x18013E3BC (_lambda_e0018aa6991928190e5b84fd7d506650_--operator().c)
 * Callees:
 *     RegGetValueW @ 0x18004CE20 (RegGetValueW.c)
 *     FreeEnvironmentStringsW @ 0x180065A90 (FreeEnvironmentStringsW.c)
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180072D90 (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEAK12@Z @ 0x18007EF20 (-ValidateSettingPathAndSplitInContainerPathAndValueName@SettingValidator@@SAJPEBGKPEAPEAGPEAIPEA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x1800AC9D0 (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?RtlFreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800AD330 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-RtlFreeProcessHeap@details@wil@@YAX0@ZU-.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD38C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180100D04 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall StateContainer::ReadSetting(
        StateContainer *this,
        char *a2,
        enum tag_STATE_VALUE_TYPE *a3,
        unsigned __int8 *a4,
        unsigned int *a5)
{
  int v8; // edx
  int v9; // ebx
  unsigned int *v10; // r12
  WCHAR *v11; // rbx
  HKEY v12; // rcx
  WCHAR *v13; // rdi
  LSTATUS ValueW; // eax
  int v15; // r14d
  unsigned int v16; // r15d
  int v17; // eax
  SIZE_T v18; // rdx
  unsigned int v19; // esi
  __int64 v21; // rdx
  PVOID Heap; // rbx
  WCHAR *v23; // rsi
  LPCWSTR v24; // rdi
  LSTATUS v25; // eax
  int v26; // r14d
  void *v27; // rcx
  size_t v28; // r8
  WCHAR *v29; // rcx
  int v30; // eax
  WCHAR *v31; // rcx
  int pdwType; // [rsp+20h] [rbp-48h]
  int pdwTypea; // [rsp+20h] [rbp-48h]
  const char *pvData; // [rsp+28h] [rbp-40h]
  LPDWORD pcbData; // [rsp+30h] [rbp-38h]
  unsigned int v36; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v37; // [rsp+44h] [rbp-24h] BYREF
  LPCWSTR lpValue; // [rsp+48h] [rbp-20h] BYREF
  LPCWSTR lpSubKey[3]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+40h]
  DWORD v41; // [rsp+B0h] [rbp+48h] BYREF
  char *v42; // [rsp+B8h] [rbp+50h]
  enum tag_STATE_VALUE_TYPE *v43; // [rsp+C0h] [rbp+58h]
  void *v44; // [rsp+C8h] [rbp+60h]

  v44 = a4;
  v43 = a3;
  v42 = a2;
  v8 = *((_DWORD *)this + 2);
  v37 = 0;
  v41 = 0;
  v36 = 0;
  lpValue = 0LL;
  lpSubKey[0] = 0LL;
  v9 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         v8,
         (unsigned __int16 **)lpSubKey,
         &v37,
         &v36,
         (unsigned __int16 **)&lpValue,
         &v41);
  if ( v9 < 0 )
  {
    LODWORD(pcbData) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x195,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v9,
      (int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      pcbData);
LABEL_29:
    if ( lpValue )
      FreeEnvironmentStringsW((LPWCH)lpValue);
    if ( lpSubKey[0] )
      FreeEnvironmentStringsW((LPWCH)lpSubKey[0]);
    return (unsigned int)v9;
  }
  v10 = a5;
  v11 = (WCHAR *)lpSubKey[0];
  v12 = *(HKEY *)this;
  v41 = 0;
  v13 = (WCHAR *)lpValue;
  v37 = *a5;
  LODWORD(a5) = v37;
  ValueW = RegGetValueW(v12, lpSubKey[0], lpValue, 0xFFFFu, &v41, a4, (LPDWORD)&a5);
  v15 = ValueW;
  if ( ValueW > 0 )
    v15 = (unsigned __int16)ValueW | 0x80070000;
  if ( (int)(v15 + 0x80000000) >= 0 && v15 != -2147024662 )
  {
    *v10 = 0;
    if ( v15 == -2147024894 )
    {
      if ( v13 )
        FreeEnvironmentStringsW(v13);
      if ( v11 )
        FreeEnvironmentStringsW(v11);
      return 2147946712LL;
    }
    Logging::LogReadSettingError(v15);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x1A5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v15,
      (int)"RegGetValueW %ws depth %u",
      a2);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1A6,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v15,
      pdwType);
    v19 = -2147009089;
    v21 = 422LL;
    if ( v15 == -2147024864 )
      v19 = -2147024864;
    goto LABEL_20;
  }
  v16 = 8;
  if ( v41 == 1 )
    v16 = 10;
  if ( (unsigned int)a5 < v16 )
  {
    v19 = -2147024883;
    v21 = 431LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)v19);
    if ( v13 )
      FreeEnvironmentStringsW(v13);
    if ( v11 )
      FreeEnvironmentStringsW(v11);
    return v19;
  }
  v17 = SettingsTypeSystem::StateRegTypeToStateType();
  if ( (unsigned int)(v17 - 1) > 0x25 )
  {
    v19 = -2147024883;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1B5,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000DLL,
      (int)"IsValueTypeInRange",
      pvData);
    goto LABEL_10;
  }
  *(_DWORD *)v43 = v17;
  *v10 = v18 - v16;
  if ( v15 >= 0 )
  {
    if ( a4 || (_DWORD)v18 == v16 )
    {
      if ( v13 )
        FreeEnvironmentStringsW(v13);
      if ( !v11 )
        return 0LL;
      v29 = v11;
      goto LABEL_44;
    }
  }
  else if ( (unsigned int)v18 - v37 <= v16 )
  {
    Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v18);
    if ( Heap )
    {
      v23 = (WCHAR *)lpValue;
      v24 = lpSubKey[0];
      v25 = RegGetValueW(*(HKEY *)this, lpSubKey[0], lpValue, 0xFFFFu, &v41, Heap, (LPDWORD)&a5);
      v26 = v25;
      if ( v25 > 0 )
        v26 = (unsigned __int16)v25 | 0x80070000;
      if ( v26 < 0 )
      {
        *v10 = 0;
        if ( v26 == -2147024894 )
        {
          v19 = CommonHelper::ConvertToStateError(-2147024894, -2147009089);
          v31 = (WCHAR *)Heap;
          if ( (v19 & 0x80000000) == 0 )
          {
            FreeEnvironmentStringsW((LPWCH)Heap);
            v19 = 0;
            goto LABEL_10;
          }
        }
        else
        {
          Logging::LogReadSettingError(v26);
          wil::details::in1diag3::Log_IfFailedMsg(
            retaddr,
            (void *)0x1DC,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v26,
            (int)"RegGetValueW %ws depth %u",
            v42);
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x1DD,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v26,
            pdwTypea);
          v30 = CommonHelper::ConvertToStateError(v26, -2147009089);
          v19 = v30;
          if ( v30 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1DD,
              (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)(unsigned int)v30);
          v31 = (WCHAR *)Heap;
        }
        FreeEnvironmentStringsW(v31);
LABEL_10:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&lpValue);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(lpSubKey);
        return v19;
      }
      v27 = v44;
      v28 = (unsigned int)a5 - v16;
      *v10 = v28;
      memcpy_0(v27, Heap, v28);
      FreeEnvironmentStringsW((LPWCH)Heap);
      if ( v23 )
        FreeEnvironmentStringsW(v23);
      if ( !v24 )
        return 0LL;
      v29 = (WCHAR *)v24;
LABEL_44:
      FreeEnvironmentStringsW(v29);
      return 0LL;
    }
    v9 = -2147024882;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x1CE,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)0x8007000ELL,
      (int)"RtlAllocateHeap",
      pvData);
    goto LABEL_29;
  }
  if ( v13 )
    FreeEnvironmentStringsW(v13);
  if ( v11 )
    FreeEnvironmentStringsW(v11);
  return 2147942522LL;
}
