/*
 * XREFs of InetInspectInjectReceive @ 0x1C01296F0
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectReceive @ 0x1C00CCCFC (TcpInjectReceive.c)
 */

void __fastcall InetInspectInjectReceive(
        __int64 a1,
        KSPIN_LOCK *a2,
        char a3,
        _QWORD *a4,
        KSPIN_LOCK *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  TcpInjectReceive(a2, a3, a4, a5, a6, a8 - a7);
}
