/*
 * XREFs of InetLookupPortEndpoint @ 0x1C00B41B0
 * Callers:
 *     TcpInspectListenerRedirect @ 0x1C0012900 (TcpInspectListenerRedirect.c)
 *     UdpReceiveControlMessages @ 0x1C00B3B88 (UdpReceiveControlMessages.c)
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C006F730 (RtlAcquireReadLockAtDpcLevel.c)
 *     FindAndReferenceEndpointInAssignment @ 0x1C00B424C (FindAndReferenceEndpointInAssignment.c)
 */

unsigned __int64 __fastcall InetLookupPortEndpoint(__int64 a1, __int16 a2, int a3, int a4, char a5, int a6)
{
  int v6; // edi
  unsigned __int64 v7; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax

  v6 = a1;
  v7 = (unsigned __int16)__ROR2__(a2, 8);
  v10 = *(_QWORD *)(a1 + 8 * (v7 >> 8) + 224);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v10);
  v11 = 0LL;
  if ( *(_WORD *)(v10 + 16) )
    v11 = FindAndReferenceEndpointInAssignment(
            v6,
            *(_DWORD *)(v10 + 24) + 32 * (unsigned int)(unsigned __int8)v7,
            a3,
            a4,
            a5,
            a6);
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
  return v11 & 0xFFFFFFFFFFFFFFFCuLL;
}
