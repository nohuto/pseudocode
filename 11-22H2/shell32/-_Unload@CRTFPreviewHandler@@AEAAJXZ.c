/*
 * XREFs of ?_Unload@CRTFPreviewHandler@@AEAAJXZ @ 0x180408474
 * Callers:
 *     ??1CRTFPreviewHandler@@AEAA@XZ @ 0x180407878 (--1CRTFPreviewHandler@@AEAA@XZ.c)
 *     ?Unload@CRTFPreviewHandler@@UEAAJXZ @ 0x180407F20 (-Unload@CRTFPreviewHandler@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z @ 0x1800D5214 (--$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z.c)
 */

__int64 __fastcall CRTFPreviewHandler::_Unload(CRTFPreviewHandler *this)
{
  void *v2; // rcx
  HWND v3; // rcx

  v2 = (void *)*((_QWORD *)this + 6);
  if ( v2 )
  {
    DeleteObject(v2);
    *((_QWORD *)this + 6) = 0LL;
  }
  SafeRelease<IStream>((__int64 *)this + 12);
  v3 = (HWND)*((_QWORD *)this + 8);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 8) = 0LL;
  }
  return 0LL;
}
