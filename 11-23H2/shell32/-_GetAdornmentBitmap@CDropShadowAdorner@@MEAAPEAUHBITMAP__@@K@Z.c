/*
 * XREFs of ?_GetAdornmentBitmap@CDropShadowAdorner@@MEAAPEAUHBITMAP__@@K@Z @ 0x180570CA0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     LoadImageRes @ 0x180317E24 (LoadImageRes.c)
 */

HBITMAP __fastcall CDropShadowAdorner::_GetAdornmentBitmap(CDropShadowAdorner *this, int a2)
{
  HICON ImageW; // rax
  HICON v5; // rbx
  ICONINFO piconinfo; // [rsp+30h] [rbp-38h] BYREF

  memset(&piconinfo, 0, sizeof(piconinfo));
  if ( (unsigned int)LoadImageRes() )
  {
    ImageW = (HICON)LoadImageW(g_hinstImageRes, (LPCWSTR)*((unsigned __int16 *)this + 28), 1u, a2, a2, 0);
    v5 = ImageW;
    if ( ImageW )
    {
      GetIconInfo(ImageW, &piconinfo);
      DestroyIcon(v5);
      DeleteObject(piconinfo.hbmMask);
    }
  }
  return piconinfo.hbmColor;
}
