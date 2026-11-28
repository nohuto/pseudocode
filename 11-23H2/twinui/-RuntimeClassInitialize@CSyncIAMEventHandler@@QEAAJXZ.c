/*
 * XREFs of ?RuntimeClassInitialize@CSyncIAMEventHandler@@QEAAJXZ @ 0x1800903A0
 * Callers:
 *     ??$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800449EC (--$MakeAndInitialize@VCSyncIAMEventHandler@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnk.c)
 * Callees:
 *     _Init_thread_footer @ 0x18009C5A0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C610 (_Init_thread_header.c)
 */

__int64 __fastcall CSyncIAMEventHandler::RuntimeClassInitialize(CSyncIAMEventHandler *this)
{
  if ( dword_180553928 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180553928);
    if ( dword_180553928 == -1 )
    {
      xmmword_18054AF30 = IID_ISyncIAMEventHandler;
      xmmword_18054AF40 = 0LL;
      xmmword_18054AF50 = (__int128)IID_IActiveZBandNotificationForMonitorService;
      xmmword_18054AF60 = 0LL;
      Init_thread_footer(&dword_180553928);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CSyncIAMEventHandler *)((char *)this + 24),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18054AF30,
           2uLL);
}
