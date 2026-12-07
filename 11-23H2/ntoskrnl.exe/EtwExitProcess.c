/*
 * XREFs of EtwExitProcess
 * Callers:
 *     PspProcessDelete
 * Callees:
 *     EtwpCovSampProcessCleanup
 *     ExFreePoolWithTag
 *     ObfDereferenceObject
 */

void __fastcall EtwExitProcess(__int64 a1)
{
  __int64 v1; // rbx
  void *v3; // rcx
  void *v4; // rbx

  v1 = *(_QWORD *)(a1 + 1424);
  if ( v1 )
  {
    *(_QWORD *)(a1 + 1424) = 0LL;
    if ( *(_QWORD *)v1 )
    {
      ObfDereferenceObject(*(PVOID *)v1);
    }
    v3 = *(void **)(v1 + 8);
    if ( v3 )
    {
      ObfDereferenceObject(v3);
    }
    ExFreePoolWithTag((PVOID)v1, 0);
  }
  v4 = *(void **)(a1 + 2544);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 2544) = 0LL;
    EtwpCovSampProcessCleanup((__int64)v4, 1);
    ExFreePoolWithTag(v4, 'VwtE');
  }
}
