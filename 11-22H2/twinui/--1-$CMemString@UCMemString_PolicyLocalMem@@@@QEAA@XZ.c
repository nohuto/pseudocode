/*
 * XREFs of ??1?$CMemString@UCMemString_PolicyLocalMem@@@@QEAA@XZ @ 0x1802F8B40
 * Callers:
 *     _CAppInstanceView::GetCachedCallbackForItem_::_1_::dtor$1 @ 0x1802FC889 (_CAppInstanceView--GetCachedCallbackForItem_--_1_--dtor$1.c)
 *     _CCachedFileUpdaterUI::put_Title_::_1_::dtor$3 @ 0x18031A7B9 (_CCachedFileUpdaterUI--put_Title_--_1_--dtor$3.c)
 *     _CFilePickerController::InitializeSaveExtensionVector_::_1_::dtor$3 @ 0x180337934 (_CFilePickerController--InitializeSaveExtensionVector_--_1_--dtor$3.c)
 *     _CFilePickerController::_SetOpenFileTypes_::_1_::dtor$1 @ 0x180342FCB (_CFilePickerController--_SetOpenFileTypes_--_1_--dtor$1.c)
 *     ?MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@Windows@@@Z @ 0x1803787E8 (-MakeTileShareDataPackage@@YAJPEAUIShellItem@@PEAPEAUIDataPackage@DataTransfer@ApplicationModel@.c)
 *     _CSplashScreenUIController::_SetAccessibleName_::_1_::dtor$0 @ 0x1803C3BAE (_CSplashScreenUIController--_SetAccessibleName_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall CMemString<CMemString_PolicyLocalMem>::~CMemString<CMemString_PolicyLocalMem>(HLOCAL *a1)
{
  return LocalFree(*a1);
}
