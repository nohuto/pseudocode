/*
 * XREFs of NtfsSetInformationOplockComplete @ 0x1C00027F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 */

void __fastcall NtfsSetInformationOplockComplete(_DWORD *Context, _DWORD *Irp)
{
  unsigned int v2; // ebx
  struct _KEVENT *v4; // rsi

  v2 = Irp[12];
  Context[4] |= 8u;
  Context[1] |= 0x400u;
  v4 = (struct _KEVENT *)*((_QWORD *)Context + 26);
  if ( NtfsStatusDebugFlags
    && v2
    && v2 != 294
    && v2 - 298 > 1
    && v2 < 0xFFFFFFED
    && v2 != -1073741608
    && v2 != -1073741802
    && v2 != -1073741807
    && v2 + 2147483643 > 1
    && v2 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(Context, v2, 986320LL);
  }
  NtfsExtendedCompleteRequestInternal(Context, 0LL, v2, 0LL, (v2 & 0x80000000) == 0);
  KeSetEvent(v4, 0, 0);
}
