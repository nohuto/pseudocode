/*
 * XREFs of ValStateReleaseValues @ 0x1800EBEAC
 * Callers:
 *     ValStateUpdate @ 0x1800EBAA8 (ValStateUpdate.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ValStateReleaseValues(PVOID *a1, unsigned int a2)
{
  PVOID *v3; // rbx
  __int64 v4; // rdi

  if ( a2 )
  {
    v3 = a1;
    v4 = a2;
    do
    {
      if ( *v3 )
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *v3);
      ++v3;
      --v4;
    }
    while ( v4 );
  }
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
