/*
 * XREFs of ?ClassAllocString@@YAPEAXQEAUtagDESKTOP@@KK@Z
 * Callers:
 *     ReferenceClass
 * Callees:
 *     <none>
 */

PVOID __fastcall ClassAllocString(PVOID *a1, unsigned int a2)
{
  if ( a1 )
  {
    return RtlAllocateHeap(a1[17], 0, a2);
  }
  else
  {
    return (PVOID)Win32AllocPoolZInit(a2, 1818456917LL);
  }
}
