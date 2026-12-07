/*
 * XREFs of s_DrawThemeTextPPIAware
 * Callers:
 *     s_OnDrawItemHelper
 * Callees:
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, int a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  HDC v8; // rcx
  signed int Error; // edi
  int v10; // r12d
  int v11; // edi
  HBITMAP v12; // rax
  HDC v13; // r13
  __m128i v14; // xmm0
  DWORD dwFlags; // eax
  HFONT v16; // rbx
  DWORD v17; // esi
  const WCHAR *v18; // r13
  __int64 v19; // rdi
  WCHAR *v20; // rcx
  unsigned int v21; // r15d
  WCHAR i; // ax
  HDC v23; // r12
  __int64 v24; // rdx
  int *v25; // r14
  __int64 v26; // rcx
  int v27; // r15d
  const WCHAR *v28; // r13
  signed int LastError; // eax
  __int64 offset; // [rsp+28h] [rbp-D8h]
  __int64 offseta; // [rsp+28h] [rbp-D8h]
  HDC v34; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int32 v36; // [rsp+88h] [rbp-78h]
  int yoriginDest; // [rsp+8Ch] [rbp-74h]
  int wDest; // [rsp+90h] [rbp-70h]
  int xoriginDest; // [rsp+94h] [rbp-6Ch]
  void *v40; // [rsp+98h] [rbp-68h]
  __int64 v41; // [rsp+A0h] [rbp-60h]
  __int64 v42; // [rsp+A8h] [rbp-58h]
  tagRECT v43; // [rsp+B0h] [rbp-50h] BYREF
  void **v44; // [rsp+C0h] [rbp-40h] BYREF
  HBITMAP v45; // [rsp+C8h] [rbp-38h]
  __int64 v46; // [rsp+D0h] [rbp-30h]
  HDC v47; // [rsp+D8h] [rbp-28h]
  HDC v48; // [rsp+E0h] [rbp-20h]
  HGDIOBJ h; // [rsp+E8h] [rbp-18h]
  HDC v50; // [rsp+F0h] [rbp-10h]
  HGDIOBJ v51; // [rsp+F8h] [rbp-8h]
  void *ppvBits[2]; // [rsp+100h] [rbp+0h] BYREF
  DTTOPTS v53; // [rsp+110h] [rbp+10h] BYREF
  tagRECT v54; // [rsp+160h] [rbp+60h] BYREF
  BITMAPINFO pbmi; // [rsp+170h] [rbp+70h] BYREF
  LOGFONTW pFont; // [rsp+1A0h] [rbp+A0h] BYREF
  int pvParam; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v58[220]; // [rsp+204h] [rbp+104h] BYREF
  LOGFONTW v59; // [rsp+2E0h] [rbp+1E0h]

  v46 = a4;
  v41 = a3;
  v40 = hTheme;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
    (Microsoft::WRL::Wrappers::CompatibleDC *)&v34,
    *(HDC *)(a4 + 32));
  v8 = hdc;
  if ( hdc )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
    v8 = hdc;
  }
  if ( Error < 0 )
  {
    goto LABEL_44;
  }
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biSize = 44;
  v10 = a6->m128i_i32[0];
  xoriginDest = v10;
  wDest = a6->m128i_i32[2] - v10;
  pbmi.bmiHeader.biWidth = wDest;
  v11 = a6->m128i_i32[1];
  yoriginDest = v11;
  v36 = a6->m128i_i32[3];
  pbmi.bmiHeader.biHeight = v11 - v36;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v12 = CreateDIBSection(v8, &pbmi, 0, ppvBits, 0LL, 0);
  v44 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  v45 = v12;
  if ( !v12 )
  {
    Error = -2147024882;
    goto LABEL_39;
  }
  v13 = hdc;
  v47 = hdc;
  v50 = hdc;
  v51 = SelectObject(hdc, v12);
  v14 = *a6;
  v54.left = _mm_cvtsi128_si32(*a6) - v10;
  v54.right = v14.m128i_i32[2] - v10;
  v54.bottom = v14.m128i_i32[3] - v11;
  v54.top = v14.m128i_i32[1] - v11;
  memset_0(v58, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v53.dwSize = 72;
    memset_0(&v53.dwFlags, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 27, 0, 210, &pFont) < 0 )
    {
      pFont = v59;
      dwFlags = v53.dwFlags;
    }
    else
    {
      dwFlags = v53.dwFlags | 0x40;
      v53.dwFlags |= 0x40u;
      if ( v59.lfHeight <= 0 )
      {
        if ( v59.lfHeight >= pFont.lfHeight )
        {
          goto LABEL_15;
        }
      }
      else if ( v59.lfHeight <= pFont.lfHeight )
      {
        goto LABEL_15;
      }
      pFont.lfHeight = v59.lfHeight;
    }
LABEL_15:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v53.dwFlags = dwFlags | 0x40;
    }
    v16 = CreateFontIndirectW(&pFont);
    ppvBits[1] = v16;
    if ( !v16 )
    {
      Error = -2147467259;
LABEL_35:
      if ( v16 )
      {
        DeleteObject(v16);
      }
      goto LABEL_37;
    }
    v17 = 36;
    if ( !*(_DWORD *)(a5 + 72) && (*(_DWORD *)(a4 + 16) & 0x100) != 0 )
    {
      v17 = 1048612;
    }
    v18 = *(const WCHAR **)a5;
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
    v19 = *(_QWORD *)(a5 + 8);
    *(_QWORD *)&v43.left = v19;
    v20 = (WCHAR *)v18;
    v21 = 0;
    for ( i = *v18; i && i != 9; i = *v20 )
    {
      ++v20;
      ++v21;
    }
    v23 = hdc;
    v48 = hdc;
    h = SelectObject(hdc, v16);
    v24 = a5 + 64;
    v42 = a5 + 64;
    v25 = (int *)(a5 + 60);
    if ( v21 )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v41, *v25, v24, v40, hdc, offset, a2, v18, v21, v17, &v54, &v53);
      if ( Error < 0 )
      {
LABEL_33:
        SelectObject(v23, h);
        v13 = v47;
        goto LABEL_35;
      }
      v19 = *(_QWORD *)&v43.left;
      v24 = v42;
    }
    v26 = v21;
    if ( v21 >= (unsigned __int64)(v19 - 1)
      || (v43 = 0LL,
          v27 = v19 - v21 - 1,
          v28 = &v18[v26 + 1],
          Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                    v41,
                    *v25,
                    v24,
                    v40,
                    hdc,
                    offset,
                    a2,
                    v28,
                    v27,
                    v17,
                    (__int64)&v53,
                    &v54,
                    &v43),
          Error >= 0)
      && (v54.left = v54.right + v43.left - v43.right,
          Error = DPIToPPIHelpers::DrawThemeTextExPPI(v41, *v25, v42, v40, hdc, offseta, a2, v28, v27, v17, &v54, &v53),
          Error >= 0) )
    {
      Error = 0;
      if ( !GdiAlphaBlend(
              *(HDC *)(v46 + 32),
              xoriginDest,
              yoriginDest,
              wDest,
              v36 - yoriginDest,
              hdc,
              0,
              0,
              wDest,
              v36 - yoriginDest,
              (BLENDFUNCTION)33488896) )
      {
        Error = ResultFromKnownLastError();
      }
    }
    goto LABEL_33;
  }
LABEL_37:
  SelectObject(v13, v51);
  v12 = v45;
LABEL_39:
  v44 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v12
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v44) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
  }
LABEL_44:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(&v34);
  return (unsigned int)Error;
}
