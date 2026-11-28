/*
 * XREFs of RemoveEndpointFromAssignment @ 0x1C013F8A0
 * Callers:
 *     InetAcquireSpecificPortUnderLock @ 0x1C0058638 (InetAcquireSpecificPortUnderLock.c)
 *     InetAcquireWildcardPortUnderLock @ 0x1C0065798 (InetAcquireWildcardPortUnderLock.c)
 *     SelectPortFromRange @ 0x1C013F900 (SelectPortFromRange.c)
 * Callees:
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C005861C (RemoveEndpointFromPerProcEndpointTable.c)
 */

char __fastcall RemoveEndpointFromAssignment(int *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 *v4; // rbx
  __int64 v5; // rdx
  __int64 *v7; // rax
  __int64 v8; // rcx

  v3 = (__int64 *)(a1 + 4);
  do
  {
    v5 = *v3;
    if ( !*v3 )
      return 0;
    v4 = v3;
    v3 = (__int64 *)(v5 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  while ( (v5 & 0xFFFFFFFFFFFFFFFCuLL) != a2 );
  RemoveEndpointFromPerProcEndpointTable(a1, v5);
  v7 = (__int64 *)(*v4 & 0xFFFFFFFFFFFFFFFCuLL);
  v8 = *v7;
  *v4 = *v7;
  if ( v8 )
  {
    if ( (v8 & 3) == 0 )
      *(_QWORD *)((v8 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v4;
  }
  return 1;
}
