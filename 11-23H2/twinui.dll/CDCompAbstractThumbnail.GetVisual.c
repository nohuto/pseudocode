/*
 * XREFs of ?GetVisual@CDCompAbstractThumbnail@@MEAAJPEAPEAUIDCompositionVisual2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 __fastcall CDCompAbstractThumbnail::GetVisual(CDCompAbstractThumbnail *this, struct IDCompositionVisual2 **a2)
{
  struct IDCompositionVisual2 **v2; // rbx

  v2 = (struct IDCompositionVisual2 **)((char *)this - 8);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)this - 1);
  *a2 = *v2;
  return 0LL;
}
