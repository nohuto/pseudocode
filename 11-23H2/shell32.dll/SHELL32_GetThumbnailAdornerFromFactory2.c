/*
 * XREFs of SHELL32_GetThumbnailAdornerFromFactory2
 * Callers:
 *     <none>
 * Callees:
 *     ?GetThumbnailAdornerFromFactory@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NPEAPEAUIImageListImageDecorator@@@Z
 */

__int64 __fastcall SHELL32_GetThumbnailAdornerFromFactory2(
        IShellFolder *a1,
        const ITEMIDLIST *a2,
        int a3,
        struct IImageListImageDecorator **a4)
{
  return GetThumbnailAdornerFromFactory(a1, a2, a3 != 0, a4);
}
