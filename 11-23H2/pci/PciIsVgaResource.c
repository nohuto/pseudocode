/*
 * XREFs of PciIsVgaResource @ 0x1C004BA50
 * Callers:
 *     PciProcessStartResources @ 0x1C004B7F0 (PciProcessStartResources.c)
 *     PciBridgeProcessStartResources @ 0x1C0068F14 (PciBridgeProcessStartResources.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciIsVgaResource(char *a1)
{
  char v1; // dl
  __int64 v2; // rax

  v1 = *a1;
  if ( *a1 == 3 )
  {
    v2 = *(_QWORD *)(a1 + 4);
    if ( v2 != 655360 )
      goto LABEL_3;
    if ( *((_DWORD *)a1 + 3) != 0x20000 )
      return 0;
  }
  else
  {
    if ( v1 != 1 )
      return 0;
    v2 = *(_QWORD *)(a1 + 4);
    if ( v2 != 944 )
    {
LABEL_3:
      if ( v1 == 1 && v2 == 960 )
        return *((_DWORD *)a1 + 3) == 32;
      return 0;
    }
    if ( *((_DWORD *)a1 + 3) != 12 )
      return 0;
  }
  return 1;
}
