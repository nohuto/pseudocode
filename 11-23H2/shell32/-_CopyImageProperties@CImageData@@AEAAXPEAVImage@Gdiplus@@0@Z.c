/*
 * XREFs of ?_CopyImageProperties@CImageData@@AEAAXPEAVImage@Gdiplus@@0@Z @ 0x1803BEACC
 * Callers:
 *     ?Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z @ 0x1803BE540 (-Scale@CImageData@@UEAAJKKW4InterpolationMode@Gdiplus@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DBEB4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetHeight@Image@Gdiplus@@QEAAIXZ @ 0x1803BD414 (-GetHeight@Image@Gdiplus@@QEAAIXZ.c)
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x1803BD57C (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?GetWidth@Image@Gdiplus@@QEAAIXZ @ 0x1803BD8D4 (-GetWidth@Image@Gdiplus@@QEAAIXZ.c)
 *     ?_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z @ 0x1803BFB10 (-_SetPropertyItemValue@@YAXPEAVPropertyItem@Gdiplus@@I@Z.c)
 */

void __fastcall CImageData::_CopyImageProperties(CImageData *this, struct Image *a2, struct Image *a3)
{
  int PropertyCount; // eax
  void *v6; // rcx
  unsigned __int64 v7; // rbx
  __int64 v8; // r12
  int PropertyIdList; // eax
  _DWORD *v10; // rsi
  unsigned int PropertyItemSize; // eax
  unsigned int v12; // ebp
  HLOCAL v13; // rax
  void *v14; // rbx
  int PropertyItem; // eax
  unsigned int Width; // eax
  int v17; // eax
  HLOCAL hMem; // [rsp+20h] [rbp-38h] BYREF

  LODWORD(hMem) = 0;
  PropertyCount = GdipGetPropertyCount(*((_QWORD *)a2 + 1), &hMem);
  if ( PropertyCount )
    *((_DWORD *)a2 + 4) = PropertyCount;
  v7 = (unsigned int)hMem;
  if ( (_DWORD)hMem )
  {
    hMem = 0LL;
    v8 = (unsigned int)v7;
    if ( is_mul_ok(v7, 4uLL) && (int)CTLocalAllocPolicy::Alloc(v6, 64, 4 * v7, &hMem) >= 0 )
    {
      PropertyIdList = GdipGetPropertyIdList(*((_QWORD *)a2 + 1), (unsigned int)v7, hMem);
      if ( PropertyIdList )
      {
        *((_DWORD *)a2 + 4) = PropertyIdList;
LABEL_26:
        LocalFree(hMem);
        return;
      }
      if ( !(_DWORD)v7 )
        goto LABEL_26;
      v10 = hMem;
      while ( 1 )
      {
        switch ( *v10 )
        {
          case 0x201:
            goto LABEL_25;
          case 0x202:
            goto LABEL_25;
          case 0x927C:
            goto LABEL_25;
        }
        PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(a2, (unsigned int)*v10);
        v12 = PropertyItemSize;
        if ( !PropertyItemSize )
          goto LABEL_25;
        v13 = LocalAlloc(0x40u, PropertyItemSize);
        v14 = v13;
        if ( !v13 )
          goto LABEL_25;
        PropertyItem = GdipGetPropertyItem(*((_QWORD *)a2 + 1), (unsigned int)*v10, v12, v13);
        if ( !PropertyItem )
          break;
        *((_DWORD *)a2 + 4) = PropertyItem;
LABEL_24:
        LocalFree(v14);
LABEL_25:
        ++v10;
        if ( !--v8 )
          goto LABEL_26;
      }
      if ( *v10 == 40962 )
      {
        Width = Gdiplus::Image::GetWidth(a3);
      }
      else
      {
        if ( *v10 != 40963 )
          goto LABEL_22;
        Width = Gdiplus::Image::GetHeight(a3);
      }
      _SetPropertyItemValue((struct Gdiplus::PropertyItem *)v14, Width);
LABEL_22:
      v17 = GdipSetPropertyItem(*((_QWORD *)a3 + 1), v14);
      if ( v17 )
        *((_DWORD *)a3 + 4) = v17;
      goto LABEL_24;
    }
  }
}
