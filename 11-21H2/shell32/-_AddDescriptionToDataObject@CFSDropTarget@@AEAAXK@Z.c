/*
 * XREFs of ?_AddDescriptionToDataObject@CFSDropTarget@@AEAAXK@Z @ 0x1804B52C4
 * Callers:
 *     ?DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804B3FD0 (-DragEnter@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x1804B4260 (-DragOver@CFSDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z @ 0x1804B3F44 (-DisplayNameOfFolder@@YAJPEAUIShellFolder@@KPEAGH@Z.c)
 */

void __fastcall CFSDropTarget::_AddDescriptionToDataObject(CFSDropTarget *this, int a2)
{
  UINT v2; // edi
  int v5; // ebx
  int v6; // ebx
  int Src; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[260]; // [rsp+24h] [rbp-434h] BYREF
  unsigned __int16 v9[266]; // [rsp+22Ch] [rbp-22Ch] BYREF

  v2 = 0;
  if ( *((_QWORD *)this + 8) && a2 )
  {
    Src = a2;
    memset_0(Buffer, 0, 0x410uLL);
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 2 )
          v2 = 49874;
      }
      else
      {
        v2 = 49873;
      }
    }
    else
    {
      v2 = 49872;
    }
    LoadStringW(g_hinst, v2, Buffer, 260);
    DisplayNameOfFolder(*((IUnknown **)this + 5), 1u, v9);
    DataObj_SetBlob(*((struct IDataObject **)this + 8), (unsigned __int16)g_cfDropDescription, &Src, 0x414uLL);
  }
}
