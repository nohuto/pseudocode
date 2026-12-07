/*
 * XREFs of ?SetSDRBoost@CConversionSwapChain@@UEAAXM@Z
 * Callers:
 *     ?SetSDRBoost@CConversionSwapChain@@$4PPPPPPPM@A@EAAXM@Z
 * Callees:
 *     ?SetSDRBoost@CLegacySwapChain@@UEAAXM@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CConversionSwapChain::SetSDRBoost(CConversionSwapChain *this, float a2)
{
  __int64 v3; // rcx

  CLegacySwapChain::SetSDRBoost((CConversionSwapChain *)((char *)this - 424), a2);
  v3 = *((_QWORD *)this - 60);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 40LL))(v3);
  }
}
