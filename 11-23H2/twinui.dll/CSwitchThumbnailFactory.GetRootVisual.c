/*
 * XREFs of ?GetRootVisual@CSwitchThumbnailFactory@@UEAAJPEAPEAUIDCompThumbnailParent@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CSwitchThumbnailFactory::GetRootVisual(
        CSwitchThumbnailFactory *this,
        struct IDCompThumbnailParent **a2)
{
  struct IDCompThumbnailParent **v2; // rbx

  v2 = (struct IDCompThumbnailParent **)((char *)this + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this + 2);
  *a2 = *v2;
  return 0LL;
}
