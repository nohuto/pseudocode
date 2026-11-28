/*
 * XREFs of sub_1C003CD78 @ 0x1C003CD78
 * Callers:
 *     sub_1C0004030 @ 0x1C0004030 (sub_1C0004030.c)
 *     sub_1C0007EF0 @ 0x1C0007EF0 (sub_1C0007EF0.c)
 *     sub_1C0008C60 @ 0x1C0008C60 (sub_1C0008C60.c)
 *     sub_1C000E1A0 @ 0x1C000E1A0 (sub_1C000E1A0.c)
 *     sub_1C00114F0 @ 0x1C00114F0 (sub_1C00114F0.c)
 *     DeferredRoutine @ 0x1C0012B50 (DeferredRoutine.c)
 *     sub_1C001B980 @ 0x1C001B980 (sub_1C001B980.c)
 *     sub_1C001BBF0 @ 0x1C001BBF0 (sub_1C001BBF0.c)
 *     sub_1C001BE60 @ 0x1C001BE60 (sub_1C001BE60.c)
 *     sub_1C001C0D0 @ 0x1C001C0D0 (sub_1C001C0D0.c)
 *     sub_1C001C340 @ 0x1C001C340 (sub_1C001C340.c)
 *     sub_1C001D620 @ 0x1C001D620 (sub_1C001D620.c)
 *     sub_1C00289F4 @ 0x1C00289F4 (sub_1C00289F4.c)
 *     sub_1C002A550 @ 0x1C002A550 (sub_1C002A550.c)
 * Callees:
 *     <none>
 */

LARGE_INTEGER sub_1C003CD78()
{
  LARGE_INTEGER result; // rax
  LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0LL;
  result = KeQueryPerformanceCounter(&PerformanceFrequency);
  if ( PerformanceFrequency.QuadPart )
    return (LARGE_INTEGER)((1000000LL * result.LowPart
                          + ((1000000 * HIDWORD(result.QuadPart) % (unsigned __int64)PerformanceFrequency.QuadPart) << 32))
                         / PerformanceFrequency.QuadPart
                         + ((1000000 * HIDWORD(result.QuadPart) / (unsigned __int64)PerformanceFrequency.QuadPart) << 32));
  return result;
}
