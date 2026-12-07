/*
 * XREFs of ?AppendItem@?$CDSA_Base@UHANDLERINFO@@@@QEAAJPEBUHANDLERINFO@@PEAH@Z
 * Callers:
 *     ?_FlushOldHandlers@CItemHandlerCache@@AEAAJXZ
 *     ?_OnFSNotify@CItemHandlerCache@@AEAAXJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z
 *     ?SetItemHandler@CItemHandlerCache@@UEAAJPEAUIShellItem@@AEBU_GUID@@KPEAUIUnknown@@@Z
 * Callees:
 *     DSA_InsertItem
 */

__int64 __fastcall CDSA_Base<HANDLERINFO>::AppendItem(HDSA *a1, const void *a2)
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
