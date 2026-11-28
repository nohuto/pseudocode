/*
 * XREFs of ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z @ 0x1803794B4
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180371820 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x180373630 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z @ 0x18005977C (-DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z.c)
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ @ 0x1801B214E (-GetUntrustedDragDropClipboardFormat@@YAGXZ.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1803845DC (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 */

void __fastcall CDefView::_AddZoneToDataObject(CDefView *this, struct IDataObject *a2)
{
  __int16 UntrustedDragDropClipboardFormat; // di
  _DWORD *v4; // rax
  void *v5; // rbx

  if ( CDefView::_ZoneCheck(this, 0x203u, 0x180Du) )
  {
    UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
    v4 = GlobalAlloc(0x40u, 4uLL);
    v5 = v4;
    if ( v4 )
    {
      *v4 = 6157;
      if ( (int)DataObj_SetGlobalWithIndex(a2, UntrustedDragDropClipboardFormat, v4) < 0 )
        GlobalFree(v5);
    }
  }
}
