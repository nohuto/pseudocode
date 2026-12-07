/*
 * XREFs of ?AppendItem@?$CDSA_Base@H@@QEAAJPEBHPEAH@Z
 * Callers:
 *     ?_AddAppletsToCategories@CControlPanelAppletList@@AEAAJPEAUIShellFolder2@@PEAUIEnumIDList@@_N@Z
 *     ?_GetItemArray@CListViewHost@@AEAAJW4tagLC_ITEM_SET_TYPE@@W4tagLC_ITEM_SET_ORDER@@PEAV?$CDPARelease@UIItem@@V?$CTContainer_PolicyRelease@UIItem@@@@@@@Z
 *     ?InitValue@CAggregateMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 * Callees:
 *     DSA_InsertItem
 */

__int64 __fastcall CDSA_Base<int>::AppendItem(HDSA *a1, const void *a2)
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
