/*
 * XREFs of EditionHandleRawInputThrottlingTimer
 * Callers:
 *     <none>
 * Callees:
 *     ?FlushThrottledRawMouseInput@@YAXPEAUtagPROCESS_HID_TABLE@@K@Z
 *     RawInputRequestedForMouse
 */

void __fastcall EditionHandleRawInputThrottlingTimer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  struct tagPROCESS_HID_TABLE **v6; // rbx
  struct tagPROCESS_HID_TABLE *i; // rdi

  if ( (unsigned int)RawInputRequestedForMouse(a1, a2, a3) )
  {
    v6 = (struct tagPROCESS_HID_TABLE **)(SGDGetUserSessionState(v4, v3, v5) + 416);
    for ( i = *v6; i != (struct tagPROCESS_HID_TABLE *)v6; i = *(struct tagPROCESS_HID_TABLE **)i )
    {
      FlushThrottledRawMouseInput(i, (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24);
    }
  }
}
