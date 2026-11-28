/*
 * XREFs of PciSvmCapabilitiesAreAllowed @ 0x1C00283BC
 * Callers:
 *     PciIommuBusInterface_DisableSvmCapabilities @ 0x1C0076B70 (PciIommuBusInterface_DisableSvmCapabilities.c)
 *     PciIommuBusInterface_EnableSvmCapabilities @ 0x1C0076C00 (PciIommuBusInterface_EnableSvmCapabilities.c)
 * Callees:
 *     <none>
 */

bool __fastcall PciSvmCapabilitiesAreAllowed(unsigned int *a1)
{
  unsigned int v1; // eax

  v1 = *a1;
  if ( (*a1 & 2) != 0 )
    return (v1 & 5) == 5;
  else
    return (((unsigned __int8)v1 ^ (unsigned __int8)(v1 >> 2)) & 1) != 0;
}
