/*
 * XREFs of ?_SendGestureDetected@CCrossSlideGestureProvider@@AEAAXW4GESTURE_PROVIDER_GESTURE@@MM@Z @ 0x1802C21C0
 * Callers:
 *     ?_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C0E18 (-_CancelActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ @ 0x1802C0E6C (-_CompleteActiveGesture@CCrossSlideGestureProvider@@AEAAXXZ.c)
 *     ?_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802C18A8 (-_ProcessCrossSlide@CCrossSlideGestureProvider@@AEAAJPEBUINTERACTION_CONTEXT_OUTPUT@@@Z.c)
 *     ?_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_OUTPUT@@@Z @ 0x1802C1D30 (-_RailBreakInteractionContextCallback@CCrossSlideGestureProvider@@AEAAXPEBUINTERACTION_CONTEXT_O.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

_UNKNOWN **__fastcall CCrossSlideGestureProvider::_SendGestureDetected(__int64 a1, unsigned int a2)
{
  _UNKNOWN **result; // rax
  unsigned __int64 i; // rbx
  __int64 v6; // rcx
  _UNKNOWN *retaddr; // [rsp+68h] [rbp+0h] BYREF

  result = &retaddr;
  for ( i = 0LL; i < *(_QWORD *)(a1 + 304); ++i )
  {
    v6 = *(_QWORD *)(*(_QWORD *)(a1 + 296) + 8 * i);
    result = (_UNKNOWN **)(*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 24LL))(v6, a2);
  }
  return result;
}
