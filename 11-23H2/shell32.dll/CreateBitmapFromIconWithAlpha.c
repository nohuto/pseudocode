/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z
 * Callees:
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z
 *     __security_check_cookie
 *     CreateBitmapFromIcon
 *     ResultFromKnownLastError
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned int a2, HBITMAP *a3)
{
  __int64 v6; // r8
  HBITMAP hbmColor; // rcx
  bool v8; // al
  signed int HaveAlpha; // ebx
  HBITMAP v10; // rax
  signed int v12; // eax
  bool v13; // [rsp+30h] [rbp-29h] BYREF
  struct tagSIZE v14; // [rsp+38h] [rbp-21h] BYREF
  ICONINFO piconinfo; // [rsp+40h] [rbp-19h] BYREF
  _BYTE pv[4]; // [rsp+60h] [rbp+7h] BYREF
  int v17; // [rsp+64h] [rbp+Bh]
  int v18; // [rsp+68h] [rbp+Fh]

  *a3 = 0LL;
  if ( GetIconInfo(hicon, &piconinfo) || (HaveAlpha = ResultFromKnownLastError(), HaveAlpha >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    v8 = 0;
    v13 = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, &v13);
      if ( HaveAlpha < 0 )
      {
        goto LABEL_20;
      }
      hbmColor = piconinfo.hbmColor;
      v8 = v13;
    }
    if ( v8 )
    {
      if ( GetObjectW(hbmColor, 32, pv) )
      {
        HaveAlpha = 0;
      }
      else
      {
        HaveAlpha = ResultFromKnownLastError();
        if ( HaveAlpha < 0 )
        {
          goto LABEL_20;
        }
      }
      if ( v17 == v18 && a2 == v17 )
      {
        v10 = piconinfo.hbmColor;
        piconinfo.hbmColor = 0LL;
        *a3 = v10;
LABEL_11:
        DeleteObject(piconinfo.hbmMask);
        return (unsigned int)HaveAlpha;
      }
      v12 = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
    }
    else
    {
      v14.cx = a2;
      v14.cy = a2;
      v12 = CreateBitmapFromIcon(hicon, 0, v6, &v14, a3);
    }
    HaveAlpha = v12;
LABEL_20:
    if ( piconinfo.hbmColor )
    {
      DeleteObject(piconinfo.hbmColor);
    }
    goto LABEL_11;
  }
  return (unsigned int)HaveAlpha;
}
