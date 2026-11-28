/*
 * XREFs of ?Stop@CPenProcess@@QEAAHXZ @ 0x180004610
 * Callers:
 *     ?OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z @ 0x180004850 (-OnSecureDesktopSwitch@CServiceModule@@QEAAXPEAVCPenSession@@@Z.c)
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001008 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?ShutdownWatchDogThread@CPenProcess@@AEAAXXZ @ 0x18000457C (-ShutdownWatchDogThread@CPenProcess@@AEAAXXZ.c)
 *     WPP_SF_s @ 0x18001EBDC (WPP_SF_s.c)
 *     _tlgKeywordOn @ 0x18001F298 (_tlgKeywordOn.c)
 */

__int64 __fastcall CPenProcess::Stop(HANDLE *this)
{
  __int64 v2; // rcx

  if ( (unsigned int)dword_18003B180 > 5 && (unsigned __int8)tlgKeywordOn(&dword_18003B180, 0x4000000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v2,
      (int)&unk_180033ECD);
  CPenProcess::ShutdownWatchDogThread((CPenProcess *)this);
  if ( this[139] && this[140] )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0 )
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        19LL,
        ATL::Sids::SecurityNTAuthority.SubAuthority,
        "PENSERVICE_CPenProcess::Stop");
    SetEvent(this[139]);
    if ( WaitForSingleObject(this[136], 0xBB8u) )
      TerminateProcess(this[136], 0);
  }
  *((_DWORD *)this + 270) = 2;
  return 1LL;
}
