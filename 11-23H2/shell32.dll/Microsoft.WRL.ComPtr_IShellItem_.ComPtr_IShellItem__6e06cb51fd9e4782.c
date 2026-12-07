/*
 * XREFs of ??$?0UIShellItem@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem@@@Z
 * Callers:
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z
 *     ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IShellItem>::ComPtr<IShellItem>(__int64 *a1, __int64 a2)
{
  *a1 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return a1;
}
