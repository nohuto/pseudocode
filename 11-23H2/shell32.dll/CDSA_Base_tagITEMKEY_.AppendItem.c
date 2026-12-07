/*
 * XREFs of ?AppendItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAJPEBUtagITEMKEY@@PEAH@Z
 * Callers:
 *     ?_AddItem@CCategoryEnum@@AEAAJPEBUtagITEMKEY@@@Z
 *     ?_AddObject@CEnumTask@@AEAAJHPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@H@Z
 *     ?_CreateItemKeyArray@CItemStore@@AEAAJW4ITEM_FLAGS@@0PEAPEAUIItemKeyArray@@@Z
 *     ?_EnumItemsToDPA@CEnumTask@@AEAAJPEAUIEnumIDList@@PEAUIItemStoreOwner@@PEAUIShellFolder2@@HPEAV?$CDSA@UtagITEMKEY@@@@@Z
 *     ?_IncrEnumFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@H@Z
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z
 *     ?CreateItemKeyArrayFromKeys@@YAJIPEBUtagITEMKEY@@PEAPEAUIItemKeyArray@@@Z
 *     ?IKA_CreateItemKeyDSA@@YAJPEAUIItemKeyArray@@PEAV?$CDSA@UtagITEMKEY@@@@@Z
 * Callees:
 *     DSA_InsertItem
 */

__int64 __fastcall CDSA_Base<tagITEMKEY>::AppendItem(HDSA *a1, const void *a2, int *a3)
{
  int inserted; // eax
  int v5; // ecx
  __int64 result; // rax

  inserted = DSA_InsertItem(*a1, 0x7FFFFFFF, a2);
  v5 = inserted;
  if ( a3 )
  {
    *a3 = inserted;
  }
  result = 2147942414LL;
  if ( v5 != -1 )
  {
    return 0LL;
  }
  return result;
}
