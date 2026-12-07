/*
 * XREFs of ?_CommitPlacement@CDragVisual@@AEAAXXZ
 * Callers:
 *     ?_OnKeyDown@CDragVisual@@AEAAX_K@Z
 * Callees:
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDragVisual::_CommitPlacement(CDragVisual *this)
{
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 32LL))(*((_QWORD *)this + 17)) )
  {
    CDragVisual::_ClearVisualFeedback(this);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 40LL))(*((_QWORD *)this + 17));
  }
}
