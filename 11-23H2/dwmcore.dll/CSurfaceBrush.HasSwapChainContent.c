/*
 * XREFs of ?HasSwapChainContent@CSurfaceBrush@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSurfaceBrush::HasSwapChainContent(CSurfaceBrush *this)
{
  return (*(__int64 (__fastcall **)(_QWORD, CSurfaceBrush *))(**((_QWORD **)this + 14) + 40LL))(
           *((_QWORD *)this + 14),
           this);
}
