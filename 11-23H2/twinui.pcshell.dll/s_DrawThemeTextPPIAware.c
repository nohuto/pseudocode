/*
 * XREFs of s_DrawThemeTextPPIAware
 * Callers:
 *     s_OnDrawItemHelper
 * Callees:
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z
 *     ?ResultFromKnownLastError@@YAJXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, int a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  HDC v8; // rcx
  signed int Error; // edi
  int v10; // r12d
  int v11; // edi
  HBITMAP v12; // rax
  __m128i v13; // xmm0
  DWORD dwFlags; // eax
  HFONT v15; // rbx
  DWORD v16; // esi
  const WCHAR *v17; // r12
  __int64 v18; // rdi
  WCHAR *v19; // rcx
  unsigned int v20; // r15d
  WCHAR i; // ax
  HDC v22; // r13
  __int64 v23; // rdx
  int *v24; // r14
  __int64 v25; // rcx
  int v26; // r15d
  const WCHAR *v27; // r12
  signed int LastError; // eax
  __int64 offset; // [rsp+28h] [rbp-D8h]
  __int64 offseta; // [rsp+28h] [rbp-D8h]
  HDC v33; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int32 v35; // [rsp+88h] [rbp-78h]
  int yoriginDest; // [rsp+8Ch] [rbp-74h]
  int wDest; // [rsp+90h] [rbp-70h]
  int xoriginDest; // [rsp+94h] [rbp-6Ch]
  void *v39; // [rsp+98h] [rbp-68h]
  __int64 v40; // [rsp+A0h] [rbp-60h]
  __int64 v41; // [rsp+A8h] [rbp-58h]
  tagRECT v42; // [rsp+B0h] [rbp-50h] BYREF
  void **v43; // [rsp+C0h] [rbp-40h] BYREF
  HBITMAP v44; // [rsp+C8h] [rbp-38h]
  __int64 v45; // [rsp+D0h] [rbp-30h]
  HGDIOBJ h; // [rsp+D8h] [rbp-28h]
  HDC v47; // [rsp+E0h] [rbp-20h]
  HDC v48; // [rsp+E8h] [rbp-18h]
  HGDIOBJ v49; // [rsp+F0h] [rbp-10h]
  void *ppvBits; // [rsp+F8h] [rbp-8h] BYREF
  DTTOPTS v51; // [rsp+100h] [rbp+0h] BYREF
  tagRECT v52; // [rsp+150h] [rbp+50h] BYREF
  BITMAPINFO pbmi; // [rsp+160h] [rbp+60h] BYREF
  LOGFONTW pFont; // [rsp+190h] [rbp+90h] BYREF
  int pvParam; // [rsp+1F0h] [rbp+F0h] BYREF
  _BYTE v56[220]; // [rsp+1F4h] [rbp+F4h] BYREF
  LOGFONTW v57; // [rsp+2D0h] [rbp+1D0h]

  v45 = a4;
  v40 = a3;
  v39 = hTheme;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC(
    (Microsoft::WRL::Wrappers::CompatibleDC *)&v33,
    *(HDC *)(a4 + 32));
  v8 = hdc;
  if ( !hdc )
  {
    Error = ResultFromKnownLastError();
    if ( Error < 0 )
    {
      goto LABEL_41;
    }
    v8 = hdc;
  }
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biSize = 44;
  v10 = a6->m128i_i32[0];
  xoriginDest = v10;
  wDest = a6->m128i_i32[2] - v10;
  pbmi.bmiHeader.biWidth = wDest;
  v11 = a6->m128i_i32[1];
  yoriginDest = v11;
  v35 = a6->m128i_i32[3];
  pbmi.bmiHeader.biHeight = v11 - v35;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v12 = CreateDIBSection(v8, &pbmi, 0, &ppvBits, 0LL, 0);
  v43 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  v44 = v12;
  if ( !v12 )
  {
    Error = -2147024882;
    goto LABEL_36;
  }
  v47 = hdc;
  v48 = hdc;
  v49 = SelectObject(hdc, v12);
  v13 = *a6;
  v52.left = _mm_cvtsi128_si32(*a6) - v10;
  v52.right = v13.m128i_i32[2] - v10;
  v52.bottom = v13.m128i_i32[3] - v11;
  v52.top = v13.m128i_i32[1] - v11;
  memset_0(v56, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v51.dwSize = 72;
    memset_0(&v51.dwFlags, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 27, 0, 210, &pFont) < 0 )
    {
      pFont = v57;
      dwFlags = v51.dwFlags;
    }
    else
    {
      dwFlags = v51.dwFlags | 0x40;
      v51.dwFlags |= 0x40u;
      if ( v57.lfHeight <= 0 )
      {
        if ( v57.lfHeight >= pFont.lfHeight )
        {
          goto LABEL_14;
        }
      }
      else if ( v57.lfHeight <= pFont.lfHeight )
      {
        goto LABEL_14;
      }
      pFont.lfHeight = v57.lfHeight;
    }
LABEL_14:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v51.dwFlags = dwFlags | 0x40;
    }
    v15 = CreateFontIndirectW(&pFont);
    if ( !v15 )
    {
      Error = -2147467259;
      goto LABEL_34;
    }
    v16 = 36;
    if ( !*(_DWORD *)(a5 + 72) && (*(_DWORD *)(a4 + 16) & 0x100) != 0 )
    {
      v16 = 1048612;
    }
    v17 = *(const WCHAR **)a5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
    v18 = *(_QWORD *)(a5 + 8);
    *(_QWORD *)&v42.left = v18;
    v19 = (WCHAR *)v17;
    v20 = 0;
    for ( i = *v17; i && i != 9; i = *v19 )
    {
      ++v19;
      ++v20;
    }
    v22 = hdc;
    h = SelectObject(hdc, v15);
    v23 = a5 + 64;
    v41 = a5 + 64;
    v24 = (int *)(a5 + 60);
    if ( v20 )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v40, *v24, v23, v39, hdc, offset, a2, v17, v20, v16, &v52, &v51);
      if ( Error < 0 )
      {
LABEL_32:
        SelectObject(v22, h);
        DeleteObject(v15);
        goto LABEL_34;
      }
      v18 = *(_QWORD *)&v42.left;
      v23 = v41;
    }
    v25 = v20;
    if ( v20 >= (unsigned __int64)(v18 - 1)
      || (v42 = 0LL,
          v26 = v18 - v20 - 1,
          v27 = &v17[v25 + 1],
          Error = DPIToPPIHelpers::GetThemeTextExtentPPI(
                    v40,
                    *v24,
                    v23,
                    v39,
                    hdc,
                    offset,
                    a2,
                    v27,
                    v26,
                    v16,
                    (__int64)&v51,
                    &v52,
                    &v42),
          Error >= 0)
      && (v52.left = v52.right + v42.left - v42.right,
          Error = DPIToPPIHelpers::DrawThemeTextExPPI(v40, *v24, v41, v39, hdc, offseta, a2, v27, v26, v16, &v52, &v51),
          Error >= 0) )
    {
      Error = 0;
      if ( !GdiAlphaBlend(
              *(HDC *)(v45 + 32),
              xoriginDest,
              yoriginDest,
              wDest,
              v35 - yoriginDest,
              hdc,
              0,
              0,
              wDest,
              v35 - yoriginDest,
              (BLENDFUNCTION)33488896) )
      {
        Error = ResultFromKnownLastError();
      }
    }
    goto LABEL_32;
  }
LABEL_34:
  SelectObject(v47, v49);
  v12 = v44;
LABEL_36:
  v43 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v12
    && !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose((__int64)&v43) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
    {
      LastError = (unsigned __int16)LastError | 0x80070000;
    }
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
  }
LABEL_41:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC(&v33);
  return (unsigned int)Error;
}
