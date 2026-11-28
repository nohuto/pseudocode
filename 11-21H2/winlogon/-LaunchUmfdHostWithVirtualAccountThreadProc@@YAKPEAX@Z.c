/*
 * XREFs of ?LaunchUmfdHostWithVirtualAccountThreadProc@@YAKPEAX@Z @ 0x1400336A0
 * Callers:
 *     <none>
 * Callees:
 *     LaunchUmfdHostWithVirtualAccount @ 0x140033738 (LaunchUmfdHostWithVirtualAccount.c)
 *     ?WaitForLsa@@YAJXZ @ 0x140034354 (-WaitForLsa@@YAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock@@@details@wil@@QEAA_NXZ @ 0x140040210 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock@@@deta.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LaunchUmfdHostWithVirtualAccountThreadProc(LPVOID a1)
{
  unsigned int v2; // ebx
  signed __int32 LastError; // eax
  bool v4; // sf

  v2 = 0;
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UmfdHostDeadlock>::GetImpl'::`2'::impl)
    || (g_pfnGdiFlush(), SetEvent(a1)) )
  {
    if ( (int)WaitForLsa() >= 0 && (unsigned int)LaunchUmfdHostWithVirtualAccount() )
    {
LABEL_9:
      v2 = 1;
      gUmfdHostThreadProcExecuted = 1;
    }
  }
  else
  {
    LastError = GetLastError();
    v4 = LastError < 0;
    if ( LastError > 0 )
      v4 = 1;
    if ( !v4 )
      goto LABEL_9;
  }
  return v2;
}
