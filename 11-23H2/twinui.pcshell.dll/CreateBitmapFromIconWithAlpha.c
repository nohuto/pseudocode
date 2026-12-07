/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z
 * Callers:
 *     ?ConvertIconToBitmap@CIconLoadingFunctions@@UEAAJPEAUHICON__@@AEBUtagSIZE@@PEAPEAUHBITMAP__@@@Z
 * Callees:
 *     ?_DoesBitmapHaveAlpha@@YAJPEAUHBITMAP__@@PEA_N@Z
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     CreateBitmapFromIcon
 */

__int64 __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned __int32 a2, HBITMAP *a3)
{
  __int64 v6; // rdx
  void **v7; // r8
  signed int HaveAlpha; // ebx
  HBITMAP hbmColor; // rcx
  char cx; // al
  HBITMAP v11; // rax
  signed int v12; // eax
  ICONINFO piconinfo; // [rsp+30h] [rbp-40h] BYREF
  _BYTE pv[4]; // [rsp+50h] [rbp-20h] BYREF
  int v16; // [rsp+54h] [rbp-1Ch]
  int v17; // [rsp+58h] [rbp-18h]
  struct tagSIZE v18; // [rsp+A0h] [rbp+30h] BYREF

  *a3 = 0LL;
  if ( GetIconInfo(hicon, &piconinfo) || (HaveAlpha = ResultFromKnownLastError(), HaveAlpha >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    cx = 0;
    LOBYTE(v18.cx) = 0;
    if ( piconinfo.hbmColor )
    {
      HaveAlpha = _DoesBitmapHaveAlpha(piconinfo.hbmColor, (bool *)&v18);
      if ( HaveAlpha < 0 )
      {
        goto LABEL_16;
      }
      hbmColor = piconinfo.hbmColor;
      cx = v18.cx;
    }
    if ( cx )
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
          goto LABEL_16;
        }
      }
      if ( v16 == v17 && a2 == v16 )
      {
        v11 = piconinfo.hbmColor;
        piconinfo.hbmColor = 0LL;
        *a3 = v11;
LABEL_18:
        DeleteObject(piconinfo.hbmMask);
        return (unsigned int)HaveAlpha;
      }
      v12 = _ScaleBitmap(piconinfo.hbmColor, a2, a3);
    }
    else
    {
      v18.cx = a2;
      v18.cy = a2;
      v12 = CreateBitmapFromIcon(hicon, v6, v7, &v18, a3);
    }
    HaveAlpha = v12;
LABEL_16:
    if ( piconinfo.hbmColor )
    {
      DeleteObject(piconinfo.hbmColor);
    }
    goto LABEL_18;
  }
  return (unsigned int)HaveAlpha;
}
