/*
 * XREFs of ?Stop@CPenProcess@@QEAAHXZ
 * Callers:
 *     ?_RemovePenProcessesWorker@CServiceModule@@AEAAXKKK@Z
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ
 *     _tlgKeywordOn
 *     WPP_SF_s
 */

__int64 __fastcall CPenProcess::Stop(HANDLE *this)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( (unsigned int)dword_18003E180 > 5 && tlgKeywordOn((__int64)&dword_18003E180, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      byte_1800363ED);
  }
  CPenProcess::ShutdownWatchDogThread((CPenProcess *)this);
  if ( this[139] && this[140] )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
    {
      WPP_SF_s(
        WPP_GLOBAL_Control->Logger,
        0x13u,
        (__int64)ATL::Sids::SecurityNTAuthority.SubAuthority,
        "PENSERVICE_CPenProcess::Stop");
    }
    SetEvent(this[139]);
    if ( WaitForSingleObject(this[136], 0xBB8u) )
    {
      TerminateProcess(this[136], 0);
    }
  }
  result = 1LL;
  *((_DWORD *)this + 270) = 2;
  return result;
}
