/*
 * XREFs of PciIsVgaResource @ 0x1C0052CBC
 * Callers:
 *     PciProcessStartResources @ 0x1C0052A10 (PciProcessStartResources.c)
 *     PciBridgeProcessStartResources @ 0x1C005DEBC (PciBridgeProcessStartResources.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsVgaResource(__int64 a1)
{
  __int64 v2; // rax

  if ( *(_BYTE *)a1 == 3 )
  {
    if ( *(_QWORD *)(a1 + 4) != 655360LL )
      return 0;
    return *(_DWORD *)(a1 + 12) == 0x20000;
  }
  else
  {
    if ( *(_BYTE *)a1 != 1 )
      return 0;
    v2 = *(_QWORD *)(a1 + 4);
    if ( v2 == 944 )
    {
      return *(_DWORD *)(a1 + 12) == 12;
    }
    else
    {
      if ( v2 != 960 )
        return 0;
      return *(_DWORD *)(a1 + 12) == 32;
    }
  }
}
