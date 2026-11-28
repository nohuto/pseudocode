/*
 * XREFs of ??$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotTimer@@@12@XZ @ 0x1800EE562
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ @ 0x1803E0C30 (-OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011B460 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFa.c)
 *     ??0OneShotTimer@@QEAA@XZ @ 0x1803E089C (--0OneShotTimer@@QEAA@XZ.c)
 */

OneShotTimer **__fastcall Microsoft::WRL::Details::Make<OneShotTimer,>(OneShotTimer **a1)
{
  OneShotTimer *v2; // rax
  OneShotTimer *v3; // rdi

  *a1 = 0LL;
  v2 = (OneShotTimer *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    v3 = OneShotTimer::OneShotTimer(v2);
    if ( *a1 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release();
    *a1 = v3;
  }
  return a1;
}
