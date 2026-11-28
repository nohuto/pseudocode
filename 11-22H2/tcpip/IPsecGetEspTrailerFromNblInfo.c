/*
 * XREFs of IPsecGetEspTrailerFromNblInfo @ 0x1C026455C
 * Callers:
 *     IppReceiveEspNbl @ 0x1C019DF5C (IppReceiveEspNbl.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005C540 (IpSecGetSecurityContext.c)
 */

char __fastcall IPsecGetEspTrailerFromNblInfo(__int64 a1, _BYTE *a2)
{
  if ( (*(_DWORD *)IpSecGetSecurityContext(a1) & 0x4000) == 0 )
    return 0;
  a2[1] = *(_BYTE *)(a1 + 240);
  *a2 = *(_BYTE *)(a1 + 241);
  return 1;
}
