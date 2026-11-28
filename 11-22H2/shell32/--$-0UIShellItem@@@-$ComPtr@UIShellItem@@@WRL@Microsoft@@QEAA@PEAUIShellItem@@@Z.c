/*
 * XREFs of ??$?0UIShellItem@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAA@PEAUIShellItem@@@Z @ 0x180388818
 * Callers:
 *     ?IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z @ 0x1805E0C1C (-IsDuplicateItem@CAutoDestItemsList@@QEAA_NPEAUIShellItem@@@Z.c)
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z @ 0x1805E128C (-_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IShellItem>::ComPtr<IShellItem>(__int64 *a1, __int64 a2)
{
  *a1 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  return a1;
}
