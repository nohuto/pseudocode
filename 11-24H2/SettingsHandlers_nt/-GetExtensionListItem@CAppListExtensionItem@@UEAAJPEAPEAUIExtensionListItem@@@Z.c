/*
 * XREFs of ?GetExtensionListItem@CAppListExtensionItem@@UEAAJPEAPEAUIExtensionListItem@@@Z @ 0x18026C120
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x18012C5E0 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall CAppListExtensionItem::GetExtensionListItem(
        CAppListExtensionItem *this,
        struct IExtensionListItem **a2)
{
  struct IExtensionListItem **v2; // rbx

  v2 = (struct IExtensionListItem **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)this + 2);
  *a2 = *v2;
  return 0LL;
}
