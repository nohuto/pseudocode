/*
 * XREFs of ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x180237248
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x18022D330 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x180228D44 (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1802437E0 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 */

void __fastcall CDefView::_AddZoneToDataObject(CDefView *this, struct IDataObject *a2)
{
  unsigned __int16 UntrustedDragDropClipboardFormat; // ax
  int Src; // [rsp+20h] [rbp-18h] BYREF

  if ( CDefView::_ZoneCheck(this, 0x203u, 0x180Du) )
  {
    Src = 6157;
    UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
    DataObj_SetBlob(a2, UntrustedDragDropClipboardFormat, &Src, 4uLL);
  }
}
