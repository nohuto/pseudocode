/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x180302314
 * Callers:
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$1 @ 0x180305F19 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$1.c)
 *     _CCachedFileUpdaterUI::put_Title_::_1_::dtor$3 @ 0x1803232AD (_CCachedFileUpdaterUI--put_Title_--_1_--dtor$3.c)
 *     _CFilePickerController::InitializeSaveExtensionVector_::_1_::dtor$3 @ 0x18033FA1C (_CFilePickerController--InitializeSaveExtensionVector_--_1_--dtor$3.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$1 @ 0x180349BCD (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$1.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x18037D3F4 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     _CSplashScreenUIController::_SetAccessibleName_::_1_::dtor$0 @ 0x1803C66BE (_CSplashScreenUIController--_SetAccessibleName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
