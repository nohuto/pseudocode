/*
 * XREFs of FindAndReferenceEndpointInAssignment
 * Callers:
 *     InetLookupPortEndpoint
 * Callees:
 *     LookupEndpointFromPerProcEndpointTable
 *     ReferenceEndpointInAssignmentIfMatched
 */

__int64 __fastcall FindAndReferenceEndpointInAssignment(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        int a6)
{
  __int64 v10; // rax
  __int64 i; // rbx
  __int64 v12; // rax
  __int64 v13; // rax

  if ( !*(_QWORD *)(a2 + 16)
    || (*(_DWORD *)a2 & 2) == 0
    || !*(_QWORD *)(a2 + 24)
    || ((v10 = LookupEndpointFromPerProcEndpointTable(a2, *(_WORD *)(a3 + 24), *(_QWORD *)(a4 + 16), a6), (i = v10) == 0)
     || !ReferenceEndpointInAssignmentIfMatched(a1, v10, a3, a4, a5))
    && ((v12 = LookupEndpointFromPerProcEndpointTable(a2, *(_WORD *)(a3 + 24), 0LL, a6), (i = v12) == 0)
     || !ReferenceEndpointInAssignmentIfMatched(a1, v12, a3, a4, a5))
    && ((v13 = LookupEndpointFromPerProcEndpointTable(a2, 0, 0LL, a6), (i = v13) == 0)
     || !ReferenceEndpointInAssignmentIfMatched(a1, v13, a3, a4, a5)) )
  {
    for ( i = *(_QWORD *)(a2 + 16);
          i && !ReferenceEndpointInAssignmentIfMatched(a1, i, a3, a4, a5);
          i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      ;
    }
  }
  return i;
}
