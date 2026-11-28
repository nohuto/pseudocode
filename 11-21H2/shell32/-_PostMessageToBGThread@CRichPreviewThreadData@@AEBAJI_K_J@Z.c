/*
 * XREFs of ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1805304DC
 * Callers:
 *     ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x180175BB0 (-QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z.c)
 *     ?DoPreview@CPreviewHost@@UEAAJXZ @ 0x180524C90 (-DoPreview@CPreviewHost@@UEAAJXZ.c)
 *     ?Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z @ 0x180524D70 (-Load@CPreviewHost@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?SetFocus@CPreviewHost@@UEAAJXZ @ 0x180524EA0 (-SetFocus@CPreviewHost@@UEAAJXZ.c)
 *     ?Unload@CPreviewHost@@UEAAJXZ @ 0x180524ED0 (-Unload@CPreviewHost@@UEAAJXZ.c)
 *     ?WindowSized@CPreviewHost@@UEAAJXZ @ 0x180524F40 (-WindowSized@CPreviewHost@@UEAAJXZ.c)
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z @ 0x180524FFC (-_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVC.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x1805251F8 (-_UnloadCachedResources@CPreviewHost@@AEAAXXZ.c)
 *     ??1CRichPreviewThreadData@@AEAA@XZ @ 0x18052ED5C (--1CRichPreviewThreadData@@AEAA@XZ.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x18052F478 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 */

signed int __fastcall CRichPreviewThreadData::_PostMessageToBGThread(
        CRichPreviewThreadData *this,
        UINT a2,
        WPARAM a3,
        LPARAM a4)
{
  HWND v4; // rcx
  signed int result; // eax

  v4 = (HWND)*((_QWORD *)this + 5);
  result = -2147418113;
  if ( v4 )
  {
    if ( PostMessageW(v4, a2, a3, a4) )
      return 0;
    else
      return ResultFromKnownLastError();
  }
  return result;
}
