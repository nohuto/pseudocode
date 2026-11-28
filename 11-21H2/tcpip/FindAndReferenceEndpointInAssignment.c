/*
 * XREFs of FindAndReferenceEndpointInAssignment @ 0x1C00B424C
 * Callers:
 *     InetLookupPortEndpoint @ 0x1C00B41B0 (InetLookupPortEndpoint.c)
 * Callees:
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C00B42D8 (ReferenceEndpointInAssignmentIfMatched.c)
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C012BC28 (LookupEndpointFromPerProcEndpointTable.c)
 */

__int64 __fastcall FindAndReferenceEndpointInAssignment(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        char a5,
        unsigned int a6)
{
  int v6; // ebp
  __int64 i; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax

  v6 = a4;
  if ( !*(_QWORD *)(a2 + 16)
    || (*(_DWORD *)a2 & 2) == 0
    || !*(_QWORD *)(a2 + 24)
    || ((v12 = LookupEndpointFromPerProcEndpointTable(a2, *(unsigned __int16 *)(a3 + 24), *(_QWORD *)(a4 + 16), a6),
         (i = v12) == 0)
     || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, v12, a3, v6, a5))
    && ((v13 = LookupEndpointFromPerProcEndpointTable(a2, *(unsigned __int16 *)(a3 + 24), 0LL, a6), (i = v13) == 0)
     || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, v13, a3, v6, a5))
    && ((v14 = LookupEndpointFromPerProcEndpointTable(a2, 0LL, 0LL, a6), (i = v14) == 0)
     || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, v14, a3, v6, a5)) )
  {
    for ( i = *(_QWORD *)(a2 + 16);
          i && !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, i, a3, v6, a5);
          i = *(_QWORD *)(i & 0xFFFFFFFFFFFFFFFCuLL) )
    {
      ;
    }
  }
  return i;
}
