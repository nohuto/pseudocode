/*
 * XREFs of IppWaitFlc
 * Callers:
 *     <none>
 * Callees:
 *     IpngpDereferenceDriver
 *     WPP_SF_s
 */

__int64 __fastcall IppWaitFlc(__int64 a1)
{
  unsigned __int32 v2; // ebx

  v2 = NmrWaitForClientDeregisterComplete(*(HANDLE *)(a1 + 19368));
  IpngpDereferenceDriver();
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x40) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x1Du,
      (__int64)&WPP_9e59481717c43fdfb8c92474b2d433e5_Traceguids,
      *(const char **)(a1 + 19304));
  }
  return v2;
}
