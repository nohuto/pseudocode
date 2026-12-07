/*
 * XREFs of ?ToggleSuspension@CHolographicManager@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DwmHolographicSuspendRequest_@CompositorTracing@@QEAAX_N@Z
 *     ?get@?$static_lazy@VCompositorTracing@@@details@wil@@QEAAPEAVCompositorTracing@@P6AXXZ@Z
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?PostMessageW@CHolographicInteropTaskQueue@@QEAA_NIPEAUIUnknown@@PEAX111@Z
 */

void __fastcall CHolographicManager::ToggleSuspension(CHolographicManager *this, unsigned __int8 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v4; // rcx
  CompositorTracing *v5; // rcx
  CHolographicInteropTaskQueue *v6; // rcx

  v2 = a2;
  if ( a2 != *((_BYTE *)this + 241) )
  {
    if ( CompositorTracing::IsEnabled((__int64)this) )
    {
      wil::details::static_lazy<CompositorTracing>::get(
        v4,
        (void (__cdecl *)())_lambda_54eb6a81c7e2c53bee8fa6139f2800b5_::_lambda_invoker_cdecl_);
      CompositorTracing::DwmHolographicSuspendRequest_(v5, v2);
    }
    v6 = (CHolographicInteropTaskQueue *)*((_QWORD *)this + 6);
    *((_BYTE *)this + 241) = v2;
    if ( v6 )
    {
      CHolographicInteropTaskQueue::PostMessageW(v6, 27, 0LL, (void *)v2, 0LL, 0LL, 0LL);
    }
  }
}
