/*
 * XREFs of _anonymous_namespace_::HasThreadRequestedHittestMouseWheelRouting
 * Callers:
 *     ?AppCompatWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 *     ?HittestWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 * Callees:
 *     _anonymous_namespace_::ResolveApplicationFrameChildThread
 */

char __fastcall anonymous_namespace_::HasThreadRequestedHittestMouseWheelRouting(__int64 a1)
{
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 432) + 824LL) & 0x10000) != 0 )
  {
    return 1;
  }
  else
  {
    return *(_BYTE *)(*(_QWORD *)(anonymous_namespace_::ResolveApplicationFrameChildThread(a1) + 432) + 826LL) & 1;
  }
}
