/*
 * XREFs of ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1800E8C0C
 * Callers:
 *     _lambda_07579e966cc2827f70049d382fdfee89_::operator() @ 0x18000F420 (_lambda_07579e966cc2827f70049d382fdfee89_--operator().c)
 *     ?ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z @ 0x180015F60 (-ConsolidateMenuItems@CNewMenu@@AEAAJ_N@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?SetEvent@details@wil@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E5D2C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-SetEvent@details@wil@@YAX0@ZU-$integral.c)
 *     ?Invoke@CompletionDelegate@?1???$WaitForCompletion@PEAU?$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Internal@Windows@@@Foundation@Windows@@@details@wil@@YAJPEAU?$IAsyncOperation@W4UserProfileEngagementStatus@UserProfile@System@Internal@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@UEAAJ0W4AsyncStatus@56ABI@@@Z @ 0x18011E680 (-Invoke@CompletionDelegate@-1---$WaitForCompletion@PEAU-$IAsyncOperation@W4UserProfileEngagement.c)
 *     ?Invoke@CompletionDelegate@?1???$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details@wil@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@KPEA_N@Z@UEAAJ0W4AsyncStatus@56ABI@@@Z @ 0x18047AEA0 (-Invoke@CompletionDelegate@-1---$WaitForCompletion@PEAUIAsyncAction@Foundation@Windows@@@details.c)
 *     ?OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z @ 0x1804C6B00 (-OnComplete@CFilePlaceholderDownloadCallback@@UEAAJJ@Z.c)
 * Callees:
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0940 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::SetEvent(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !SetEvent(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x91F, v2, v3);
}
