/*
 * XREFs of PciDispatchCreate @ 0x1C006BA10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PciDispatchCreate(__int64 a1, _IRP *a2)
{
  unsigned int v2; // ebx

  v2 = -(**(_DWORD **)(a1 + 64) != 1130980176);
  a2->IoStatus.Information = 0LL;
  v2 &= 0xC0000010;
  a2->IoStatus.Status = v2;
  IofCompleteRequest(a2, 0);
  return v2;
}
