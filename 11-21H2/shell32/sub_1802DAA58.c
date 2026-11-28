/*
 * XREFs of sub_1802DAA58 @ 0x1802DAA58
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1802DAA58(CExplorerBrowser *a1, const struct _GUID *a2, void **a3)
{
  char v3; // cf
  char v4; // of

  if ( !v4 )
    JUMPOUT(0x1802DAAACLL);
  *((_BYTE *)a1 - 113) -= v3 + BYTE1(a2);
  return CExplorerBrowser::GetCurrentItem(a1, a2, a3);
}
