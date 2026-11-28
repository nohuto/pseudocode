/*
 * XREFs of SHELL32_GetThumbnailAdornerFromFactory2 @ 0x1800051D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SHELL32_GetThumbnailAdornerFromFactory2(
        IShellFolder *a1,
        const ITEMIDLIST *a2,
        int a3,
        struct IImageListImageDecorator **a4)
{
  return GetThumbnailAdornerFromFactory(a1, a2, a3 != 0, a4);
}
