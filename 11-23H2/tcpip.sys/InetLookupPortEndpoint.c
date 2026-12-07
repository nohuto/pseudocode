/*
 * XREFs of InetLookupPortEndpoint
 * Callers:
 *     TcpInspectListenerRedirect
 * Callees:
 *     FindAndReferenceEndpointInAssignment
 *     RtlAcquireReadLockAtDpcLevel
 */

unsigned __int64 __fastcall InetLookupPortEndpoint(__int64 a1, __int16 a2, __int64 a3, __int64 a4, char a5, int a6)
{
  unsigned __int64 v7; // rsi
  __int64 v10; // rbx
  __int64 v11; // rax

  v7 = (unsigned __int16)__ROR2__(a2, 8);
  v10 = *(_QWORD *)(a1 + 8 * (v7 >> 8) + 224);
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)v10);
  v11 = 0LL;
  if ( *(_WORD *)(v10 + 16) )
  {
    v11 = FindAndReferenceEndpointInAssignment(a1, *(_QWORD *)(v10 + 24) + 32LL * (unsigned __int8)v7, a3, a4, a5, a6);
  }
  _InterlockedDecrement((volatile signed __int32 *)(v10 + 8));
  return v11 & 0xFFFFFFFFFFFFFFFCuLL;
}
