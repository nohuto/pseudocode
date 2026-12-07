/*
 * XREFs of ?SafeCloseFileHandle@@YAXPEAPEAX@Z
 * Callers:
 *     ?DeleteFileOrFolderAndCloseHandle@@YAXPEAPEAXPEBGK@Z
 *     ?DestinationCreateRetryLoop@CFSTransfer@@AEAAJPEBG_KKKKKKKPEAPEAX@Z
 *     ?OpenItem@CFSTransfer@@UEAAJPEAUIShellItem@@KAEBU_GUID@@PEAPEAX@Z
 *     ?ProtectItemToEnterpriseId@@YAJPEBGKKPEAU_SECURITY_ATTRIBUTES@@K0AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SafeCloseFileHandle(void **a1)
{
  if ( *a1 != (void *)-1LL )
  {
    CloseHandle(*a1);
    *a1 = (void *)-1LL;
  }
}
