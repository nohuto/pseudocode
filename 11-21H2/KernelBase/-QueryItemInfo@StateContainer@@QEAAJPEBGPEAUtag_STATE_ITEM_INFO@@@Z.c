/*
 * XREFs of ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18000E61C
 * Callers:
 *     QueryStateContainerItemInfo @ 0x18000E0F0 (QueryStateContainerItemInfo.c)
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
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18011A18C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 */

__int64 __fastcall StateContainer::QueryItemInfo(StateContainer *this, char *a2, struct tag_STATE_ITEM_INFO *a3)
{
  int v6; // eax
  WCHAR *v7; // rbx
  int v8; // r14d
  WCHAR *v9; // rdi
  HKEY v10; // rcx
  LSTATUS ValueW; // eax
  signed int v12; // esi
  char *Heap; // rax
  char *pvData; // rsi
  LSTATUS v15; // eax
  signed int v16; // r14d
  int v17; // eax
  void *v18; // rdx
  void *v20; // rbx
  __int64 v21; // rdx
  int v22; // eax
  int pdwType; // [rsp+20h] [rbp-50h]
  int pdwTypea; // [rsp+20h] [rbp-50h]
  LPDWORD pcbData; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDataa; // [rsp+30h] [rbp-40h]
  LPDWORD pcbDatab; // [rsp+30h] [rbp-40h]
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-18h] BYREF
  LPCWSTR lpValue[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  DWORD v32; // [rsp+B0h] [rbp+40h] BYREF
  DWORD v33; // [rsp+C0h] [rbp+50h] BYREF
  unsigned int v34; // [rsp+C8h] [rbp+58h] BYREF

  lpSubKey = 0LL;
  lpValue[0] = 0LL;
  LODWORD(v28) = 0;
  v33 = 0;
  v32 = 0;
  v34 = 0;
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
         (unsigned int *)&v28,
         &v34,
         (unsigned __int16 **)lpValue,
         &v33);
  v7 = (WCHAR *)lpSubKey;
  v8 = v6;
  v9 = (WCHAR *)lpValue[0];
  if ( v6 < 0 )
  {
    LODWORD(pcbData) = *((_DWORD *)this + 2);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x28A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
      (const char *)(unsigned int)v6,
      (int)"ValidateSettingPathAndSplitInContainerPathAndValueName %ws depth %u",
      a2,
      pcbData);
  }
  else
  {
    v10 = *(HKEY *)this;
    v33 = 0;
    ValueW = RegGetValueW(v10, lpSubKey, lpValue[0], 0xFFFFu, &v33, 0LL, &v32);
    v12 = ValueW;
    if ( ValueW > 0 )
      v12 = (unsigned __int16)ValueW | 0x80070000;
    if ( v12 < 0 )
    {
      if ( (unsigned int)(v12 + 2147024894) > 1 && v12 != -2147020584 )
        Logging::LogReadSettingError(v12);
      v8 = CommonHelper::ConvertToStateError(v12, 0x80073DC2);
      if ( v8 >= 0 )
        v8 = 0;
    }
    else if ( v32 < 8 )
    {
      v8 = -2147024883;
      LODWORD(pcbDataa) = *((_DWORD *)this + 2);
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x296,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
        (const char *)0x8007000DLL,
        (int)"Name %ws depth %u size %u keyName %ws value %ws",
        a2,
        pcbDataa,
        v32,
        v7,
        v9,
        v28);
    }
    else
    {
      Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
      v9 = (WCHAR *)lpValue[0];
      pvData = Heap;
      v7 = (WCHAR *)lpSubKey;
      if ( Heap )
      {
        while ( 1 )
        {
          v15 = RegGetValueW(*(HKEY *)this, v7, v9, 0xFFFFu, &v33, pvData, &v32);
          v16 = v15;
          if ( v15 > 0 )
            v16 = (unsigned __int16)v15 | 0x80070000;
          if ( v16 != -2147024662 )
            break;
          v20 = pvData;
          pvData = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v32);
          if ( v20 )
            RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
          v9 = (WCHAR *)lpValue[0];
          v7 = (WCHAR *)lpSubKey;
          if ( !pvData )
          {
            v21 = 675LL;
            goto LABEL_39;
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
          (int)"RegGetValueW %ws depth %u keyName %ws value %ws",
          a2,
          pcbDataa,
          v7,
          v9);
        if ( v16 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2AA,
            (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
            (const char *)(unsigned int)v16,
            pdwType);
          v22 = CommonHelper::ConvertToStateError(v16, 0x80073DC2);
          v8 = v22;
          if ( v22 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x2AA,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)(unsigned int)v22,
              pdwTypea);
        }
        else
        {
          v17 = SettingsTypeSystem::StateRegTypeToStateType(v33);
          if ( v17 == 39 )
          {
            v8 = -2147023092;
            LODWORD(pcbDatab) = *((_DWORD *)this + 2);
            wil::details::in1diag3::Return_HrMsg(
              retaddr,
              (void *)0x2AF,
              (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
              (const char *)0x8007070CLL,
              (int)"StateRegTypeToStateType %ws depth %u keyName %ws value %ws type %u",
              a2,
              pcbDatab,
              v7,
              v9,
              39,
              v28);
          }
          else
          {
            *((_DWORD *)a3 + 1) = v17;
            *(_DWORD *)a3 = 3 - (v17 != 13);
            v8 = 0;
            *((_QWORD *)a3 + 1) = *(_QWORD *)&pvData[v32 - 8];
          }
        }
      }
      else
      {
        v21 = 666LL;
LABEL_39:
        v8 = -2147024882;
        LODWORD(pcbDataa) = *((_DWORD *)this + 2);
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)v21,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statecontainer.cpp",
          (const char *)0x8007000ELL,
          (int)"RtlAllocateHeap %ws depth %u size %u keyName %ws value %ws",
          a2,
          pcbDataa,
          v32,
          v7,
          v9,
          v28);
      }
      if ( pvData )
      {
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, pvData);
        v7 = (WCHAR *)lpSubKey;
        v9 = (WCHAR *)lpValue[0];
      }
    }
  }
  if ( v9 )
    wil::details::RtlFreeProcessHeap((wil::details *)v9, v18);
  if ( v7 )
    wil::details::RtlFreeProcessHeap((wil::details *)v7, v18);
  return (unsigned int)v8;
}
