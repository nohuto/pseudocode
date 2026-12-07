/*
 * XREFs of ??$Make@VOneShotTimer@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VOneShotTimer@@@12@XZ
 * Callers:
 *     ?OnOutgoingTransitionStarting@TransitionCoordinator@@UEAAJXZ
 * Callees:
 *     ??0OneShotTimer@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<OneShotTimer,>(__int64 *a1)
{
  OneShotTimer *v2; // rax
  volatile int *v3; // rdx
  OneShotTimer *v4; // rdi

  *a1 = 0LL;
  v2 = (OneShotTimer *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    v4 = OneShotTimer::OneShotTimer(v2);
    if ( *a1 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
        *a1,
        v3);
    }
    *a1 = (__int64)v4;
  }
  return a1;
}
