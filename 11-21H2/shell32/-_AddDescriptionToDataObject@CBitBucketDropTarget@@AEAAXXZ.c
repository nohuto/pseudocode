/*
 * XREFs of ?_AddDescriptionToDataObject@CBitBucketDropTarget@@AEAAXXZ @ 0x18038DB2C
 * Callers:
 *     ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18038B920 (-DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z @ 0x18038B9B0 (-DragOver@CBitBucketDropTarget@@UEAAJKU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ?DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z @ 0x180003668 (-DataObj_SetBlob@@YAJPEAUIDataObject@@IPEBXI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

void __fastcall CBitBucketDropTarget::_AddDescriptionToDataObject(struct IDataObject **this)
{
  SHORT KeyState; // ax
  HINSTANCE v3; // rcx
  WCHAR *v4; // r8
  UINT v5; // edx
  int Src; // [rsp+20h] [rbp-438h] BYREF
  WCHAR Buffer[260]; // [rsp+24h] [rbp-434h] BYREF
  char v8; // [rsp+22Ch] [rbp-22Ch] BYREF

  if ( *((_DWORD *)this + 16) && this[7] )
  {
    memset_0(Buffer, 0, 0x410uLL);
    KeyState = GetKeyState(16);
    v3 = g_hinst;
    v4 = Buffer;
    if ( KeyState < 0 )
    {
      Src = 7;
      v5 = 4147;
    }
    else
    {
      Src = 2;
      LoadStringW(g_hinst, 0xC2D1u, Buffer, 260);
      v3 = g_hinst;
      v4 = (WCHAR *)&v8;
      v5 = 8964;
    }
    LoadStringW(v3, v5, v4, 260);
    DataObj_SetBlob(this[7], (unsigned __int16)g_cfDropDescription, &Src, 0x414uLL);
  }
}
