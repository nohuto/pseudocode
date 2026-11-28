/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180012300
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180012028 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180030610 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z @ 0x1800123E8 (-_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z.c)
 *     CreateBitmapFromIcon @ 0x180018CA0 (CreateBitmapFromIcon.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x18031EFEC (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned int a2, HBITMAP *a3)
{
  HBITMAP hbmColor; // rcx
  bool v7; // al
  int HaveAlpha; // ebx
  HBITMAP v9; // rax
  int BitmapFromIcon; // eax
  bool v12; // [rsp+30h] [rbp-29h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-21h]
  unsigned int v14; // [rsp+3Ch] [rbp-1Dh]
  ICONINFO piconinfo; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pv[4]; // [rsp+60h] [rbp+7h] BYREF
  int v17; // [rsp+64h] [rbp+Bh]
  int v18; // [rsp+68h] [rbp+Fh]

  *a3 = 0LL;
  if ( GetIconInfo(hicon, &piconinfo) || (HaveAlpha = ResultFromKnownLastError(), HaveAlpha >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    v7 = 0;
    v12 = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, &v12);
      if ( HaveAlpha < 0 )
        goto LABEL_20;
      hbmColor = piconinfo.hbmColor;
      v7 = v12;
    }
    if ( v7 )
    {
      if ( GetObjectW(hbmColor, 32, pv) )
      {
        HaveAlpha = 0;
      }
      else
      {
        HaveAlpha = ResultFromKnownLastError();
        if ( HaveAlpha < 0 )
          goto LABEL_20;
      }
      if ( v17 == v18 && a2 == v17 )
      {
        v9 = piconinfo.hbmColor;
        piconinfo.hbmColor = 0LL;
        *a3 = v9;
LABEL_11:
        DeleteObject(piconinfo.hbmMask);
        return (unsigned int)HaveAlpha;
      }
      BitmapFromIcon = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
    }
    else
    {
      v13 = a2;
      v14 = a2;
      BitmapFromIcon = CreateBitmapFromIcon(hicon, (__int64)a3);
    }
    HaveAlpha = BitmapFromIcon;
LABEL_20:
    if ( piconinfo.hbmColor )
      DeleteObject(piconinfo.hbmColor);
    goto LABEL_11;
  }
  return (unsigned int)HaveAlpha;
}
