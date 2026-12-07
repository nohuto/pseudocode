/*
 * XREFs of ExDeleteFastResource
 * Callers:
 *     <none>
 * Callees:
 *     ExDeleteFastResource2
 *     ExpDeleteResource
 *     KeBugCheckEx
 */

void __fastcall ExDeleteFastResource(ULONG_PTR BugCheckParameter2)
{
  __int16 v1; // ax
  unsigned __int8 CurrentIrql; // dl

  if ( FeatureFastResource2 )
  {
    ExDeleteFastResource2(BugCheckParameter2);
  }
  else
  {
    v1 = *(_WORD *)(BugCheckParameter2 + 26);
    if ( (v1 & 1) == 0 )
    {
      KeBugCheckEx(0x1C6u, 3uLL, BugCheckParameter2, 0LL, 0LL);
    }
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql > 1u )
    {
      KeBugCheckEx(0x1C6u, 0LL, CurrentIrql, 1uLL, 0LL);
    }
    if ( *(_DWORD *)(BugCheckParameter2 + 64) )
    {
      KeBugCheckEx(0x1C6u, 4uLL, BugCheckParameter2, 0LL, 0LL);
    }
    *(_WORD *)(BugCheckParameter2 + 26) = v1 & 0xFFBE;
    ExpDeleteResource((_QWORD *)BugCheckParameter2);
  }
}
