/*
 * XREFs of ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ
 * Callers:
 *     ?_CancelPlacement@CDragVisual@@AEAAXXZ
 *     ?_CommitPlacement@CDragVisual@@AEAAXXZ
 *     ?_OnClick@CDragVisual@@AEAAXUtagPOINT@@@Z
 *     ?_OnKeyDown@CDragVisual@@AEAAX_K@Z
 *     ?_OnStartDrag@CDragVisual@@AEAAJIUtagPOINT@@@Z
 *     ?_WndProc@CDragVisual@@AEAA_JPEAUHWND__@@I_K_J@Z
 *     ?SetPosition@CDragVisual@@UEAAXUtagPOINT@@_N@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CDragVisual::_ClearVisualFeedback(CDragVisual *this)
{
  if ( *((_DWORD *)this + 37) == 6 && !*((_BYTE *)this + 326) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 17) + 64LL))(
      *((_QWORD *)this + 17),
      0LL,
      0LL,
      0LL);
  }
}
