/*
 * XREFs of ?Restart@CPenProcess@@QEAAHXZ @ 0x1800205B4
 * Callers:
 *     ?EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z @ 0x180009710 (-EnsureRunning@CPenProcess@@QEAAHPEBUCPenProcessStartInfo@@HH@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800036B0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x180020678 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 */

__int64 __fastcall CPenProcess::Restart(void **this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  if ( (unsigned int)dword_18003B180 > 5 && tlgKeywordOn((__int64)&dword_18003B180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      (int)&unk_180034337);
  SafeCloseHandle(this + 136);
  SafeReleaseAndCloseMutex(this + 137);
  v3 = this[139];
  if ( v3 )
    ResetEvent(v3);
  v4 = this[140];
  if ( v4 )
    ResetEvent(v4);
  return CPenProcess::Start((CPenProcess *)this);
}
