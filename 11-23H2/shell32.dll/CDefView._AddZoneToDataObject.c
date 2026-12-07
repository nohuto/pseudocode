/*
 * XREFs of ?_AddZoneToDataObject@CDefView@@AEAAXPEAUIDataObject@@@Z
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z
 *     ?DataObj_SetGlobalWithIndex@@YAJPEAUIDataObject@@IPEAXJ@Z
 *     ?GetUntrustedDragDropClipboardFormat@@YAGXZ
 */

void __fastcall CDefView::_AddZoneToDataObject(struct IUnknown **this, struct IDataObject *a2)
{
  __int16 UntrustedDragDropClipboardFormat; // di
  _DWORD *v4; // rax
  void *v5; // rbx

  if ( (unsigned int)CDefView::_ZoneCheck(this, 515, 0x180Du) )
  {
    UntrustedDragDropClipboardFormat = GetUntrustedDragDropClipboardFormat();
    v4 = GlobalAlloc(0x40u, 4uLL);
    v5 = v4;
    if ( v4 )
    {
      *v4 = 6157;
      if ( (int)DataObj_SetGlobalWithIndex(a2, UntrustedDragDropClipboardFormat, v4) < 0 )
      {
        GlobalFree(v5);
      }
    }
  }
}
