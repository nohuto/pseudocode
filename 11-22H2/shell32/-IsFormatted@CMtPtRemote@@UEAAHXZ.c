/*
 * XREFs of ?IsFormatted@CMtPtRemote@@UEAAHXZ @ 0x1805B2030
 * Callers:
 *     <none>
 * Callees:
 *     ?GetAttributes@CMtPtRemote@@UEAAKXZ @ 0x1805B1840 (-GetAttributes@CMtPtRemote@@UEAAKXZ.c)
 */

_BOOL8 __fastcall CMtPtRemote::IsFormatted(unsigned int **this)
{
  return (unsigned int)CMtPtRemote::GetAttributes(this) != -1;
}
