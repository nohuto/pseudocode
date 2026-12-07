/*
 * XREFs of ?Stop@CServiceModule@@QEAAXXZ
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ??_GCPenSession@@QEAAPEAXI@Z
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z
 *     _tlgKeywordOn
 *     WPP_SF_s
 */

void __fastcall CServiceModule::Stop(CServiceModule *this)
{
  __int64 v2; // rcx
  __int64 i; // rdi
  void **v4; // rcx
  void *v5; // rcx

  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x57u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
  }
  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_180035731);
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 71); i = (unsigned int)(i + 1) )
  {
    v4 = *(void ***)(*((_QWORD *)this + 34) + 8 * i);
    if ( v4 )
    {
      CPenSession::`scalar deleting destructor'(v4);
    }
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
  if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
  {
    WPP_SF_s(
      *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
      0x58u,
      (__int64)&WPP_275b4665d9cf38d4997f6035aae792c1_Traceguids,
      "PENSERVICE_CServiceModule::Stop");
  }
}
