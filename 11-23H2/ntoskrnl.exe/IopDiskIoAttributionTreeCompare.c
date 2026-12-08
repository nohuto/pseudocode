/*
 * XREFs of IopDiskIoAttributionTreeCompare
 * Callers:
 *     IopFindDiskIoAttribution
 *     IoStartDiskIoAttributionForContext
 * Callees:
 *     <none>
 */

__int64 __fastcall IopDiskIoAttributionTreeCompare(_RTL_BALANCED_NODE *a1, __int64 a2)
{
  _RTL_BALANCED_NODE *v2; // r8
  unsigned __int64 v3; // rcx

  v2 = a1->Children[0];
  v3 = *(_QWORD *)(a2 + 24);
  if ( (unsigned __int64)v2 < v3 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return (unsigned __int64)v2 > v3;
  }
}
