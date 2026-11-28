/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800AC9FC
 * Callers:
 *     QueryStateContainerItemInfo @ 0x180119C30 (QueryStateContainerItemInfo.c)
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
 */

__int64 __fastcall StateContainer::QueryItemInfo(StateContainer *this, const char *a2, struct tag_STATE_ITEM_INFO *a3)
{
  struct tag_STATE_ITEM_INFO *v3; // r14
  int v6; // edx
  int v7; // ebx
  WCHAR *v8; // rdi
  LPCWSTR v9; // rbx
  HKEY v10; // rcx
  LSTATUS ValueW; // eax
  int v12; // esi
  char *pvData; // rbx
  WCHAR *v14; // rsi
  WCHAR *v15; // rdi
  LSTATUS v16; // eax
  int v17; // r15d
  int v18; // eax
  unsigned int v19; // esi
  unsigned int v20; // r14d
  WCHAR *v21; // rcx
  WCHAR *v23; // rdi
  WCHAR *v24; // rdi
  WCHAR *v25; // rbx
  int v26; // eax
  int pdwType; // [rsp+20h] [rbp-50h]
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDatac; // [rsp+30h] [rbp-40h]
  unsigned int v32; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v33; // [rsp+54h] [rbp-1Ch] BYREF
  LPCWSTR lpValue; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpSubKey[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v37; // [rsp+B0h] [rbp+40h] BYREF
  struct tag_STATE_ITEM_INFO *v38; // [rsp+C0h] [rbp+50h]
  DWORD v39; // [rsp+C8h] [rbp+58h] BYREF

  v38 = a3;
  v3 = a3;
  v6 = *((_DWORD *)this + 2);
  v33 = 0;
  v39 = 0;
  v37 = 0;
  v32 = 0;
  lpValue = 0LL;
  lpSubKey[0] = 0LL;
  v7 = SettingValidator::ValidateSettingPathAndSplitInContainerPathAndValueName(
         a2,
         v6,
         (unsigned __int16 **)lpSubKey,
         &v33,
         &v32,
         (unsigned __int16 **)&lpValue,
         &v39);
  if ( v7 >= 0 )
  {
    v8 = (WCHAR *)lpValue;
    v9 = lpSubKey[0];
    v10 = *(HKEY *)this;
    v39 = 0;
    ValueW = RegGetValueW(v10, lpSubKey[0], lpValue, 0xFFFFu, &v39, 0LL, &v37);
    v12 = ValueW;
    if ( ValueW > 0 )
      v12 = (unsigned __int16)ValueW | 0x80070000;
    if ( v12 < 0 )
    {
      v20 = -2147020584;
      if ( v12 == -2147020584
        || v12 != -2147024894
        && (v12 == -2147024893 || (Logging::LogReadSettingError(v12), v20 = -2147024864, v12 != -2147024864)) )
      {
        v20 = -2147009086;
      }
      if ( v8 )
        FreeEnvironmentStringsW(v8);
      if ( !v9 )
        return v20;
      v21 = (WCHAR *)v9;
    }
    else
    {
      if ( v37 < 8 )
      {
        v19 = -2147024883;
        LODWORD(pcbDataa) = *((_DWORD *)this + 2);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x296,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)0x8007000DLL,
          (int)"Name %ws depth %u size %u keyName %ws value %ws",
          a2,
          pcbDataa,
          v37,
          v9,
          v8);
LABEL_54:
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&lpValue);
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::RtlFreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(lpSubKey);
        return v19;
      }
      pvData = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
      if ( !pvData )
      {
        v24 = (WCHAR *)lpValue;
        v19 = -2147024882;
        v25 = (WCHAR *)lpSubKey[0];
        LODWORD(pcbDataa) = *((_DWORD *)this + 2);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x29A,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)0x8007000ELL,
          (int)"RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
          a2,
          pcbDataa,
          v37,
          lpSubKey[0],
          lpValue);
        if ( v24 )
          FreeEnvironmentStringsW(v24);
        if ( v25 )
          FreeEnvironmentStringsW(v25);
        return v19;
      }
      while ( 1 )
      {
        v14 = (WCHAR *)lpValue;
        v15 = (WCHAR *)lpSubKey[0];
        v16 = RegGetValueW(*(HKEY *)this, lpSubKey[0], lpValue, 0xFFFFu, &v39, pvData, &v37);
        v17 = v16;
        if ( v16 > 0 )
          v17 = (unsigned __int16)v16 | 0x80070000;
        if ( v17 != -2147024662 )
          break;
        v23 = (WCHAR *)pvData;
        pvData = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v37);
        FreeEnvironmentStringsW(v23);
        if ( !pvData )
        {
          v19 = -2147024882;
          LODWORD(pcbDatab) = *((_DWORD *)this + 2);
          wil::details::in1diag3::Return_HrMsg(
            retaddr,
            (void *)0x2A3,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)0x8007000ELL,
            (int)"RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
            a2,
            pcbDatab,
            v37,
            lpSubKey[0],
            lpValue);
          goto LABEL_54;
        }
      }
      if ( v17 < 0 && (unsigned int)(v17 + 2147024894) > 1 )
      {
        if ( v17 != -2147020584 )
          Logging::LogReadSettingError(v17);
        v3 = v38;
      }
      LODWORD(pcbDatab) = *((_DWORD *)this + 2);
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0x2A9,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)(unsigned int)v17,
        (int)"RegGetValueW %ws depth %u keyName %ws value %ws",
        a2,
        pcbDatab,
        v15,
        v14);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2AA,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)(unsigned int)v17,
          pdwType);
        v18 = CommonHelper::ConvertToStateError(v17, -2147009086);
        v19 = v18;
        if ( v18 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2AA,
            (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v18);
        FreeEnvironmentStringsW((LPWCH)pvData);
        goto LABEL_54;
      }
      v26 = SettingsTypeSystem::StateRegTypeToStateType(v39);
      if ( v26 != 39 )
      {
        *((_DWORD *)v3 + 1) = v26;
        *(_DWORD *)v3 = 3 - (v26 != 13);
        *((_QWORD *)v3 + 1) = *(_QWORD *)&pvData[v37 - 8];
        FreeEnvironmentStringsW((LPWCH)pvData);
        if ( v14 )
          FreeEnvironmentStringsW(v14);
        if ( v15 )
          FreeEnvironmentStringsW(v15);
        return 0LL;
      }
      v20 = -2147023092;
      LODWORD(pcbDatac) = *((_DWORD *)this + 2);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x2AF,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007070CLL,
        (int)"StateRegTypeToStateType %ws depth %u keyName %ws value %ws type %u",
        a2,
        pcbDatac,
        v15,
        v14,
        39);
      FreeEnvironmentStringsW((LPWCH)pvData);
      if ( v14 )
        FreeEnvironmentStringsW(v14);
      if ( !v15 )
        return v20;
      v21 = v15;
    }
    FreeEnvironmentStringsW(v21);
    return v20;
  }
  LODWORD(pcbData) = *((_DWORD *)this + 2);
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x28A,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
    (const char *)(unsigned int)v7,
    (int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
    a2,
    pcbData);
  if ( lpValue )
    FreeEnvironmentStringsW((LPWCH)lpValue);
  if ( lpSubKey[0] )
    FreeEnvironmentStringsW((LPWCH)lpSubKey[0]);
  return (unsigned int)v7;
}
