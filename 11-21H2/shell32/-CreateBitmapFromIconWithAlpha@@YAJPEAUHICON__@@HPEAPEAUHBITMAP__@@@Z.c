/*
 * XREFs of ?CreateBitmapFromIconWithAlpha@@YAJPEAUHICON__@@HPEAPEAUHBITMAP__@@@Z @ 0x180085720
 * Callers:
 *     ?AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z @ 0x180092320 (-AddSparseIcon@CIconCache@@QEAAHPEBUADDICONSINFO@@HPEBGHI@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x1800929D8 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 * Callees:
 *     CreateBitmapFromIcon @ 0x180014A30 (CreateBitmapFromIcon.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z @ 0x1802C6584 (-_ScaleBitmap@@YAJPEAUHBITMAP__@@IPEAPEAU1@@Z.c)
 */

signed int __fastcall CreateBitmapFromIconWithAlpha(HICON hicon, unsigned int a2, HBITMAP *a3)
{
  unsigned int v3; // ebx
  HICON v5; // r15
  __int64 v6; // r8
  HBITMAP hbmColor; // rsi
  bool v8; // di
  signed int Error; // r14d
  unsigned __int64 v10; // rbx
  char *lpvBits; // r15
  size_t v12; // r14
  HDC DC; // r12
  int v14; // ecx
  _BYTE *v15; // rax
  signed int result; // eax
  signed int BitmapFromIcon; // eax
  HICON v19; // [rsp+48h] [rbp-61h] BYREF
  LPMALLOC ppMalloc; // [rsp+50h] [rbp-59h] BYREF
  ICONINFO piconinfo; // [rsp+58h] [rbp-51h] BYREF
  _BYTE pv[4]; // [rsp+78h] [rbp-31h] BYREF
  unsigned int v23; // [rsp+7Ch] [rbp-2Dh]
  UINT cLines; // [rsp+80h] [rbp-29h]
  __int16 v25; // [rsp+88h] [rbp-21h]
  __int16 v26; // [rsp+8Ah] [rbp-1Fh]
  tagBITMAPINFO bmi; // [rsp+98h] [rbp-11h] BYREF

  v3 = a2;
  v19 = hicon;
  *a3 = 0LL;
  v5 = hicon;
  if ( GetIconInfo(hicon, &piconinfo) || (result = ResultFromKnownLastError(), result >= 0) )
  {
    hbmColor = piconinfo.hbmColor;
    if ( !piconinfo.hbmColor )
      goto LABEL_30;
    v8 = 0;
    if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
        goto LABEL_21;
    }
    if ( v25 == 1 && v26 == 32 )
    {
      v10 = cLines * (unsigned __int64)v23;
      if ( v10 <= 0xFFFFFFFF && is_mul_ok((unsigned int)v10, 4uLL) )
      {
        lpvBits = (char *)CoTaskMemAlloc(4LL * (unsigned int)v10);
        if ( lpvBits )
        {
          v12 = 0LL;
          if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
          {
            v12 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, lpvBits);
            ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
          }
          memset_0(lpvBits, 0, v12);
          DC = GetDC(0LL);
          if ( DC )
          {
            Error = 0;
            bmi.bmiHeader.biWidth = v23;
            memset(&bmi.bmiHeader.biSizeImage, 0, 24);
            bmi.bmiHeader.biSize = 40;
            bmi.bmiHeader.biHeight = cLines;
            *(_QWORD *)&bmi.bmiHeader.biPlanes = 2097153LL;
            if ( GetDIBits(DC, hbmColor, 0, cLines, lpvBits, &bmi, 0) )
            {
              v14 = 0;
              if ( (int)v10 > 0 )
              {
                v15 = lpvBits + 3;
                do
                {
                  if ( v8 )
                    break;
                  v8 = *v15 != 0;
                  ++v14;
                  v15 += 4;
                }
                while ( v14 < (int)v10 );
              }
            }
            else
            {
              Error = -2147467259;
            }
            ReleaseDC(0LL, DC);
          }
          else
          {
            Error = -2147467259;
          }
          CoTaskMemFree(lpvBits);
          v5 = v19;
        }
        else
        {
          v5 = v19;
          Error = -2147024882;
        }
      }
      else
      {
        Error = -2147024362;
      }
      v3 = a2;
    }
LABEL_21:
    if ( Error < 0 )
      goto LABEL_32;
    if ( v8 )
    {
      if ( GetObjectW(piconinfo.hbmColor, 32, pv) )
      {
        Error = 0;
      }
      else
      {
        Error = ResultFromKnownLastError();
        if ( Error < 0 )
        {
LABEL_32:
          if ( piconinfo.hbmColor )
            DeleteObject(piconinfo.hbmColor);
          goto LABEL_28;
        }
      }
      if ( v23 == cLines && v3 == v23 )
      {
        *a3 = piconinfo.hbmColor;
        piconinfo.hbmColor = 0LL;
LABEL_28:
        DeleteObject(piconinfo.hbmMask);
        return Error;
      }
      BitmapFromIcon = _ScaleBitmap(piconinfo.hbmColor, v3, a3);
LABEL_31:
      Error = BitmapFromIcon;
      goto LABEL_32;
    }
LABEL_30:
    LODWORD(v19) = v3;
    HIDWORD(v19) = v3;
    BitmapFromIcon = CreateBitmapFromIcon(v5, 0, v6, (const struct tagSIZE *)&v19, a3);
    goto LABEL_31;
  }
  return result;
}
