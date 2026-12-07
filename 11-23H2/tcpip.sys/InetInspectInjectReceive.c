/*
 * XREFs of InetInspectInjectReceive
 * Callers:
 *     <none>
 * Callees:
 *     TcpInjectReceive
 */

void __fastcall InetInspectInjectReceive(
        __int64 a1,
        LARGE_INTEGER *a2,
        char a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  TcpInjectReceive(a2, a3, a4, a5, a6, a8 - a7);
}
