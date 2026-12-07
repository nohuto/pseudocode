/*
 * XREFs of ?AppendItem@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAJPEBUtagITEM_CHANGE_RECORD@@PEAH@Z
 * Callers:
 *     ?_AddFilterRecord@CFilterTask@@AEAAJPEBUtagITEMKEY@@W4ITEM_FLAGS@@1@Z
 *     ?_AddItemChangeRecord@CEnumTask@@AEAAJPEAUtagITEM_CHANGE_RECORD@@@Z
 * Callees:
 *     DSA_InsertItem
 */

__int64 __fastcall CDSA_Base<tagITEM_CHANGE_RECORD>::AppendItem(HDSA *a1, const void *a2)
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
