/*
 * XREFs of ?Relinquish@CPenProcess@@QEAAHXZ @ 0x180021ACC
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z @ 0x18000F250 (-_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?SafeCloseHandle@@YAXPEAPEAX@Z @ 0x1800038A0 (-SafeCloseHandle@@YAXPEAPEAX@Z.c)
 *     ?SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z @ 0x1800038D4 (-SafeReleaseAndCloseMutex@@YAXAEAPEAX@Z.c)
 *     WPP_SF_sS @ 0x18002051C (WPP_SF_sS.c)
 *     _tlgKeywordOn @ 0x180020A88 (_tlgKeywordOn.c)
 */

__int64 __fastcall CPenProcess::Relinquish(CPenProcess *this)
{
  __int64 v2; // rcx
  void *v3; // rcx
  void **v4; // rdi

  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      (int)&unk_18003677D);
  v3 = (void *)*((_QWORD *)this + 136);
  v4 = (void **)((char *)this + 1096);
  if ( !v3 )
  {
    if ( !*v4 )
      return 0LL;
    v3 = *v4;
  }
  if ( !WaitForSingleObject(v3, 0) )
  {
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 0x10) != 0 )
      WPP_SF_sS(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        20LL,
        (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
        (__int64)"PENSERVICE_CPenProcess::Relinquish",
        (__int64)this + 36);
    *((_DWORD *)this + 270) = 4;
    SafeCloseHandle((void **)this + 136);
    SafeReleaseAndCloseMutex((void **)this + 137);
    return 0LL;
  }
  return 1LL;
}
