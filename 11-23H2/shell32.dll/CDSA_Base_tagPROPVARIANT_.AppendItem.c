/*
 * XREFs of ?AppendItem@?$CDSA_Base@UtagPROPVARIANT@@@@QEAAJPEBUtagPROPVARIANT@@PEAH@Z
 * Callers:
 *     ?AddUnspecifiedValue@CBaseCategorizer@@IEAAJAEBUtagPROPVARIANT@@@Z
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z
 * Callees:
 *     DSA_InsertItem
 */

__int64 __fastcall CDSA_Base<tagPROPVARIANT>::AppendItem(HDSA *a1, const void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
  {
    return 0;
  }
  return v3;
}
