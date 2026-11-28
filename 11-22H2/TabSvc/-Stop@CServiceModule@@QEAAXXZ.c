/*
 * XREFs of ?Stop@CServiceModule@@QEAAXXZ @ 0x18001C5B0
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x18001ADB0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x18001B9B0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??_GCPenSession@@QEAAPEAXI@Z @ 0x1800035D4 (--_GCPenSession@@QEAAPEAXI@Z.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800036B0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 */

void __fastcall CServiceModule::Stop(CServiceModule *this)
{
  __int64 v2; // rcx
  __int64 i; // rdi
  CPenSession *v4; // rcx
  void *v5; // rcx

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      87LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      (int)&unk_1800331DC);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 71); i = (unsigned int)(i + 1) )
  {
    v4 = *(CPenSession **)(*((_QWORD *)this + 34) + 8 * i);
    if ( v4 )
      CPenSession::`scalar deleting destructor'(v4);
    *(_QWORD *)(*((_QWORD *)this + 34) + 8 * i) = 0LL;
  }
  SafeCloseHandle((void **)this + 17);
  SafeCloseHandle((void **)this + 19);
  SafeCloseHandle((void **)this + 18);
  SafeCloseHandle((void **)this + 20);
  SafeCloseHandle((void **)this + 21);
  SafeCloseHandle((void **)this + 22);
  SafeCloseHandle((void **)this + 16);
  SafeCloseHandle((void **)this + 13);
  v5 = (void *)*((_QWORD *)this + 7);
  if ( v5 )
  {
    UnregisterDeviceNotification(v5);
    *((_QWORD *)this + 7) = 0LL;
  }
  SafeCloseHandle((void **)this + 6);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
    WPP_SF_s(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      88LL,
      &WPP_7140aca2249e3558f8ccdc4b3ce99f9a_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
}
