/*
 * XREFs of ExInitializeFastResource
 * Callers:
 *     <none>
 * Callees:
 *     ExInitializeFastResource2
 *     ExpAddResourceToSystemResourceList
 *     ExpInitializeResource
 *     KeBugCheckEx
 */

void __fastcall ExInitializeFastResource(ULONG_PTR BugCheckParameter2, ULONG_PTR BugCheckParameter3)
{
  char v3; // di
  unsigned __int8 CurrentIrql; // al
  __int16 v5; // ax

  v3 = BugCheckParameter3;
  if ( FeatureFastResource2 )
  {
    ExInitializeFastResource2(BugCheckParameter2, (unsigned int)BugCheckParameter3);
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql > 1u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
    }
    if ( (BugCheckParameter3 & 0xFFFFFFF0) != 0 )
    {
      KeBugCheckEx(0x1C6u, 0x10uLL, BugCheckParameter2, (unsigned int)BugCheckParameter3, 0LL);
    }
    ExpInitializeResource((_QWORD *)BugCheckParameter2);
    v5 = *(_WORD *)(BugCheckParameter2 + 26) | 1;
    *(_WORD *)(BugCheckParameter2 + 26) = v5;
    if ( (v3 & 1) != 0 )
    {
      *(_WORD *)(BugCheckParameter2 + 26) = v5 | 0x40;
    }
    *(_QWORD *)(BugCheckParameter2 + 56) = BugCheckParameter2 + 48;
    *(_QWORD *)(BugCheckParameter2 + 48) = BugCheckParameter2 + 48;
    ExpAddResourceToSystemResourceList((_QWORD *)BugCheckParameter2);
  }
}
