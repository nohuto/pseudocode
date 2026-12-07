/*
 * XREFs of RaidHandleCreateCloseIrp
 * Callers:
 *     RaDriverCloseIrp
 *     RaDriverCreateIrp
 *     RaUnitCreateIrp
 * Callees:
 *     RaidCompleteRequestEx
 */

__int64 __fastcall RaidHandleCreateCloseIrp(int a1, _IRP *a2)
{
  unsigned int v2; // r8d

  if ( (unsigned int)(a1 - 6) <= 1 )
  {
    a2->IoStatus.Information = 0LL;
    v2 = -1073741738;
  }
  else
  {
    v2 = 0;
  }
  return RaidCompleteRequestEx(a2, 0, v2);
}
