/*
 * XREFs of FindAndReferenceEndpointInAssignment @ 0x1C013E274
 * Callers:
 *     InetLookupPortEndpoint @ 0x1C013ECD4 (InetLookupPortEndpoint.c)
 * Callees:
 *     LookupEndpointFromPerProcEndpointTable @ 0x1C013F4B8 (LookupEndpointFromPerProcEndpointTable.c)
 *     ReferenceEndpointInAssignmentIfMatched @ 0x1C013F7E4 (ReferenceEndpointInAssignmentIfMatched.c)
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
  __int64 v10; // rax
  __int64 i; // rbx
  __int64 v12; // rax
  __int64 v13; // rax

  v6 = a4;
  if ( !*(_QWORD *)(a2 + 16)
    || (*(_DWORD *)a2 & 2) == 0
    || !*(_QWORD *)(a2 + 24)
    || ((v10 = LookupEndpointFromPerProcEndpointTable(a2, *(unsigned __int16 *)(a3 + 24), *(_QWORD *)(a4 + 16), a6),
         (i = v10) == 0)
     || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, v10, a3, v6, a5))
    && ((v12 = LookupEndpointFromPerProcEndpointTable(a2, *(unsigned __int16 *)(a3 + 24), 0LL, a6), (i = v12) == 0)
     || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, v12, a3, v6, a5))
    && ((v13 = LookupEndpointFromPerProcEndpointTable(a2, 0LL, 0LL, a6), (i = v13) == 0)
     || !(unsigned __int8)ReferenceEndpointInAssignmentIfMatched(a1, v13, a3, v6, a5)) )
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
