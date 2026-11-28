/*
 * XREFs of ?Create@?$CDSA_Base@UMVPTOKENDATA@@@@QEAAHH@Z @ 0x18041C404
 * Callers:
 *     ?GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z @ 0x18041C720 (-GetClipboardData@CMVPRichEditOleCallback@@UEAAJPEAU_charrange@@KPEAPEAUIDataObject@@@Z.c)
 *     ?GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z @ 0x18041C7F0 (-GetClipboardData@CMVPToken@@UEAAJKPEAPEAUIDataObject@@@Z.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18041F5E8 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 * Callees:
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<MVPTOKENDATA>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(32, a2);
  *a1 = v3;
  return v3 != 0LL;
}
