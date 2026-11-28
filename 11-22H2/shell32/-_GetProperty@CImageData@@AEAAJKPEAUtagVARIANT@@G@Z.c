/*
 * XREFs of ?_GetProperty@CImageData@@AEAAJKPEAUtagVARIANT@@G@Z @ 0x1803BF6FC
 * Callers:
 *     ?Decode@CImageData@@UEAAJKKK@Z @ 0x1803BD120 (-Decode@CImageData@@UEAAJKKK@Z.c)
 *     ?_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z @ 0x1803BFCAC (-_SaveImages@CImageData@@AEAAJPEAUIStream@@AEBU_GUID@@@Z.c)
 * Callees:
 *     ?GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z @ 0x1803BDD9C (-GetPropertyItemSize@Image@Gdiplus@@QEAAIK@Z.c)
 *     ?_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z @ 0x1803BF928 (-_PropImgToVariant@CImageData@@AEAAJPEAVPropertyItem@Gdiplus@@PEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CImageData::_GetProperty(Gdiplus::Image **this, __int64 a2, struct tagVARIANT *a3, VARTYPE a4)
{
  unsigned int v7; // r15d
  unsigned int PropertyItemSize; // eax
  unsigned int v9; // r14d
  struct Gdiplus::PropertyItem *v10; // rax
  int v11; // ebx
  struct Gdiplus::PropertyItem *v12; // rsi
  Gdiplus::Image *v13; // rbx
  int PropertyItem; // eax
  CImageData *v15; // rcx

  *(_OWORD *)&a3->vt = 0LL;
  a3->pRecInfo = 0LL;
  v7 = a2;
  PropertyItemSize = Gdiplus::Image::GetPropertyItemSize(this[13], a2);
  v9 = PropertyItemSize;
  if ( PropertyItemSize )
  {
    v10 = (struct Gdiplus::PropertyItem *)LocalAlloc(0x40u, PropertyItemSize);
    v11 = 0;
    v12 = v10;
    if ( !v10
      || ((v13 = this[13], (PropertyItem = GdipGetPropertyItem(*((_QWORD *)v13 + 1), v7, v9, v10)) == 0)
        ? (v11 = CImageData::_PropImgToVariant(v15, v12, a3))
        : (*((_DWORD *)v13 + 4) = PropertyItem, v11 = -2147467259),
          LocalFree(v12),
          v11 >= 0) )
    {
      if ( a3->vt != a4 )
        return (unsigned int)VariantChangeType(a3, a3, 0, a4);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v11;
}
