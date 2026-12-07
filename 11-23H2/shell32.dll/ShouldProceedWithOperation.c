/*
 * XREFs of ?ShouldProceedWithOperation@@YAHJ@Z
 * Callers:
 *     ?_ApplyPropertyChangesToItem@@YAJPEAUIShellItem@@PEAUIPropertyChangeArray@@PEAUITransferAdviseSink@@PEAPEAU2@@Z
 *     ?_CopyProgressCallback@CFSTransfer@@AEAA?AW4_COPYFILE2_MESSAGE_ACTION@@PEBUCOPYFILE2_MESSAGE@@@Z
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z
 *     ?RecycleItem@CFSTransfer@@UEAAJPEAUIShellItem@@0KPEAPEAU2@@Z
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall ShouldProceedWithOperation(int a1)
{
  unsigned int v1; // ecx
  int v2; // eax
  _BOOL8 result; // rax

  result = 0;
  if ( a1 > -1 )
  {
    v1 = a1 - 2555909;
    if ( v1 > 9 )
    {
      return 1;
    }
    v2 = 577;
    if ( !_bittest(&v2, v1) )
    {
      return 1;
    }
  }
  return result;
}
