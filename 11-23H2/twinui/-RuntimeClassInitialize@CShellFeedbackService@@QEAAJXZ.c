/*
 * XREFs of ?RuntimeClassInitialize@CShellFeedbackService@@QEAAJXZ @ 0x18007D39C
 * Callers:
 *     ??$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18007D210 (--$MakeAndInitialize@VCShellFeedbackService@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUn.c)
 * Callees:
 *     _Init_thread_footer @ 0x18009C5A0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C610 (_Init_thread_header.c)
 */

__int64 __fastcall CShellFeedbackService::RuntimeClassInitialize(CShellFeedbackService *this)
{
  if ( dword_180553694 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_180553694);
    if ( dword_180553694 == -1 )
    {
      xmmword_18054AF08 = IID_IFeedbackHubAppInfo;
      xmmword_18054AF18 = 0LL;
      Init_thread_footer(&dword_180553694);
    }
  }
  return CImmersiveShellComponent::RegisterServiceInformation(
           (CShellFeedbackService *)((char *)this + 24),
           (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18054AF08,
           1uLL);
}
