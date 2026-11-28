/*
 * XREFs of ?IsHexNum@@YAKG@Z @ 0x1802A0E80
 * Callers:
 *     ?ParseItemString@@YAPEAV?$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z @ 0x1802A0EB0 (-ParseItemString@@YAPEAV-$CStructArray@Utag_SKEYBOARDTOINSTALLITEM@@@@PEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall IsHexNum(__int16 a1)
{
  return (unsigned __int16)(a1 - 65) <= 5u || (unsigned __int16)(a1 - 48) <= 9u || (unsigned __int16)(a1 - 97) <= 5u;
}
