/*
 * XREFs of ExpressRootPortConnectInterrupt @ 0x1C0077580
 * Callers:
 *     ExpressBridgeStart @ 0x1C006E570 (ExpressBridgeStart.c)
 * Callees:
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C00770C4 (ExpressBridgeConnectMessageInterrupt.c)
 */

NTSTATUS __fastcall ExpressRootPortConnectInterrupt(__int64 a1, __int64 a2, __int64 a3)
{
  KSPIN_LOCK *v3; // rbx
  NTSTATUS result; // eax
  int v8; // [rsp+20h] [rbp-28h]

  v3 = (KSPIN_LOCK *)(a1 + 1920);
  KeInitializeSpinLock((PKSPIN_LOCK)(a1 + 1920));
  result = ExpressBridgeConnectMessageInterrupt(
             (_QWORD *)a1,
             a2,
             a3,
             a1 + 1912,
             v8,
             v3,
             (PKINTERRUPT *)(a1 + 1912),
             (ULONG *)(a1 + 1860));
  if ( result >= 0 )
    *(_BYTE *)(a1 + 1856) = 1;
  return result;
}
