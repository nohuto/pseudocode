/*
 * XREFs of ?_GetAdornmentBitmap@CSprocketsAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x180571650
 * Callers:
 *     <none>
 * Callees:
 *     LoadImageRes @ 0x180318614 (LoadImageRes.c)
 *     ?IndexForSize@@YAKKH@Z @ 0x180570F04 (-IndexForSize@@YAKKH@Z.c)
 */

HBITMAP __fastcall CSprocketsAdorner::_GetAdornmentBitmap(CSprocketsAdorner *this, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // r9
  ICONINFO *v6; // rdi
  HICON ImageW; // rax
  HICON v8; // rbx

  v4 = 272LL;
  v5 = 32LL * (unsigned int)IndexForSize(a2);
  if ( *((_DWORD *)this + 14) != 193 )
    v4 = 432LL;
  v6 = (ICONINFO *)((char *)this + v5 + v4);
  if ( !v6->hbmColor )
  {
    if ( (unsigned int)LoadImageRes() )
    {
      ImageW = (HICON)LoadImageW(g_hinstImageRes, (LPCWSTR)*((unsigned __int16 *)this + 28), 1u, a2, a2, 0);
      v8 = ImageW;
      if ( ImageW )
      {
        GetIconInfo(ImageW, v6);
        DestroyIcon(v8);
      }
    }
  }
  return v6->hbmColor;
}
