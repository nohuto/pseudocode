/*
 * XREFs of ?Create@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAHH@Z
 * Callers:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<tagPROPVARIANT>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = g_pfn_DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
