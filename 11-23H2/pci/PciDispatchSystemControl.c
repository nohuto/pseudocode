/*
 * XREFs of PciDispatchSystemControl @ 0x1C005C540
 * Callers:
 *     <none>
 * Callees:
 *     PciPassIrp @ 0x1C0002EF0 (PciPassIrp.c)
 */

__int64 __fastcall PciDispatchSystemControl(__int64 a1, _IRP *a2)
{
  _DWORD *v2; // rcx
  unsigned int Status; // ebx

  v2 = *(_DWORD **)(a1 + 64);
  if ( v2 && *v2 == 1130980176 )
  {
    Status = -1073741808;
  }
  else if ( v2[1] == 2 )
  {
    Status = -1073741810;
  }
  else
  {
    if ( *v2 != 1147757392 )
      return (unsigned int)PciPassIrp((__int64)v2, a2);
    Status = a2->IoStatus.Status;
  }
  a2->IoStatus.Status = Status;
  IofCompleteRequest(a2, 0);
  return Status;
}
