/*
 * XREFs of wil::details::ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___::_ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___ @ 0x1803DE258
 * Callers:
 *     ?_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ @ 0x1800713D0 (-_InitializeInteractionContext@TouchpadGestureInputProvider@@AEAAJXZ.c)
 *     _TouchpadGestureInputProvider::_InitializeInteractionContext_::_1_::dtor$0 @ 0x1800F97FD (_TouchpadGestureInputProvider--_InitializeInteractionContext_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___::_ScopeExitFn__lambda_f33529d4a5c4bcc9278566eeb9295a78___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return DestroyInteractionContext(**(_QWORD **)a1);
  }
  return result;
}
