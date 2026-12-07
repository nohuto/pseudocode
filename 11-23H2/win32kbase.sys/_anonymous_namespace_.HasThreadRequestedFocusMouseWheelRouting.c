/*
 * XREFs of _anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting
 * Callers:
 *     ?AppCompatWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 */

char __fastcall anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting(__int64 a1)
{
  char v1; // bl

  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 432) + 824LL) & 0x8000) != 0 )
  {
    return 1;
  }
  v1 = 0;
  if ( qword_1C028DE50 )
  {
    if ( (qword_1C028DE50(a1) & 0x10000000000000LL) != 0 )
    {
      return 1;
    }
  }
  return v1;
}
