/*
 * XREFs of ?AddRef@CEnumCategoryGUID@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCtrlMouseWheelHandler@@WBA@EAAKXZ
 *     ?AddRef@CPreviewThumbnailDevirtualizeSelectionWorkItem@@WEA@EAAKXZ
 *     ?AddRef@CUICommand@@WBI@EAAKXZ
 *     ?AddRef@CUICommand@@WCI@EAAKXZ
 *     ?AddRef@CUICommand@@WDA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumCategoryGUID::AddRef(CEnumCategoryGUID *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 2);
}
