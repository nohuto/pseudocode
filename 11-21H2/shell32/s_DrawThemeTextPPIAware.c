/*
 * XREFs of s_DrawThemeTextPPIAware @ 0x18017C4BC
 * Callers:
 *     s_OnDrawItem @ 0x18017CA7E (s_OnDrawItem.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18000ECF4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1802147BC (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z @ 0x1805FA344 (--0CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@PEAUHDC__@@@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1805FA40C (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x1805FA8C0 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 *     ?DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAUtagRECT@@PEAU_DTTOPTS@@@Z @ 0x1805FB584 (-DrawThemeTextExPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEA.c)
 *     ?GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHKPEAU_DTTOPTS@@PEAUtagRECT@@7@Z @ 0x1805FB6BC (-GetThemeTextExtentPPI@DPIToPPIHelpers@@YAJPEAUHWND__@@W4ScaleType@1@PEAIPEAXPEAUHDC__@@HHPEBGHK.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall s_DrawThemeTextPPIAware(HTHEME hTheme, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __m128i *a6)
{
  HDC v8; // rcx
  signed int Error; // edi
  int v10; // r12d
  int v11; // edi
  HBITMAP v12; // rax
  HDC v13; // r13
  __m128i v14; // xmm0
  int v15; // eax
  HFONT v16; // rbx
  __int16 *v17; // r13
  __int64 v18; // rdi
  __int16 *v19; // rcx
  unsigned int v20; // r14d
  __int16 i; // ax
  HDC v22; // r12
  __int64 v23; // rdx
  signed int LastError; // eax
  int v25; // edx
  unsigned int v26; // r8d
  _BYTE v28[8]; // [rsp+78h] [rbp-88h] BYREF
  HDC hdc; // [rsp+80h] [rbp-80h]
  __int32 v30; // [rsp+88h] [rbp-78h]
  int yoriginDest; // [rsp+8Ch] [rbp-74h]
  int wDest; // [rsp+90h] [rbp-70h]
  int xoriginDest; // [rsp+94h] [rbp-6Ch]
  HTHEME v34; // [rsp+98h] [rbp-68h]
  __int64 v35; // [rsp+A0h] [rbp-60h]
  __int128 v36; // [rsp+A8h] [rbp-58h]
  void **v37; // [rsp+B8h] [rbp-48h] BYREF
  HBITMAP v38; // [rsp+C0h] [rbp-40h]
  __int64 v39; // [rsp+C8h] [rbp-38h]
  HDC v40; // [rsp+D0h] [rbp-30h]
  HDC v41; // [rsp+D8h] [rbp-28h]
  HGDIOBJ h; // [rsp+E0h] [rbp-20h]
  HDC v43; // [rsp+E8h] [rbp-18h]
  HGDIOBJ v44; // [rsp+F0h] [rbp-10h]
  void *ppvBits[3]; // [rsp+F8h] [rbp-8h] BYREF
  int v46; // [rsp+110h] [rbp+10h]
  int v47[19]; // [rsp+114h] [rbp+14h] BYREF
  int v48; // [rsp+160h] [rbp+60h]
  int v49; // [rsp+164h] [rbp+64h]
  int v50; // [rsp+168h] [rbp+68h]
  int v51; // [rsp+16Ch] [rbp+6Ch]
  BITMAPINFO pbmi; // [rsp+170h] [rbp+70h] BYREF
  LOGFONTW pFont; // [rsp+1A0h] [rbp+A0h] BYREF
  int pvParam; // [rsp+200h] [rbp+100h] BYREF
  _BYTE v55[220]; // [rsp+204h] [rbp+104h] BYREF
  LOGFONTW v56; // [rsp+2E0h] [rbp+1E0h]

  v39 = a4;
  v35 = a3;
  v34 = hTheme;
  Microsoft::WRL::Wrappers::CompatibleDC::CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v28, *(HDC *)(a4 + 32));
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
    goto LABEL_41;
  memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
  pbmi.bmiHeader.biSize = 44;
  v10 = a6->m128i_i32[0];
  xoriginDest = v10;
  wDest = a6->m128i_i32[2] - v10;
  pbmi.bmiHeader.biWidth = wDest;
  v11 = a6->m128i_i32[1];
  yoriginDest = v11;
  v30 = a6->m128i_i32[3];
  pbmi.bmiHeader.biHeight = v11 - v30;
  *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
  v12 = CreateDIBSection(v8, &pbmi, 0, ppvBits, 0LL, 0);
  v37 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  v38 = v12;
  if ( !v12 )
  {
    Error = -2147024882;
    goto LABEL_36;
  }
  v13 = hdc;
  v40 = hdc;
  v43 = hdc;
  v44 = SelectObject(hdc, v12);
  v14 = *a6;
  v48 = _mm_cvtsi128_si32(*a6) - v10;
  v50 = v14.m128i_i32[2] - v10;
  v51 = v14.m128i_i32[3] - v11;
  v49 = v14.m128i_i32[1] - v11;
  memset_0(v55, 0, 0x1F4uLL);
  pvParam = 504;
  if ( SystemParametersInfoW(0x29u, 0x1F8u, &pvParam, 0) || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    v46 = 72;
    memset_0(v47, 0, 0x44uLL);
    if ( GetThemeFont(hTheme, hdc, 14, 0, 210, &pFont) < 0 )
    {
      pFont = v56;
      v15 = v47[0];
    }
    else
    {
      v15 = v47[0] | 0x40;
      v47[0] |= 0x40u;
      if ( v56.lfHeight <= 0 )
      {
        if ( v56.lfHeight >= pFont.lfHeight )
          goto LABEL_15;
      }
      else if ( v56.lfHeight <= pFont.lfHeight )
      {
        goto LABEL_15;
      }
      pFont.lfHeight = v56.lfHeight;
    }
LABEL_15:
    if ( (*(_BYTE *)(a4 + 16) & 0x20) != 0 )
    {
      pFont.lfWeight = 700;
      v47[0] = v15 | 0x40;
    }
    v16 = CreateFontIndirectW(&pFont);
    ppvBits[1] = v16;
    if ( !v16 )
    {
      Error = -2147467259;
LABEL_32:
      if ( v16 )
        DeleteObject(v16);
      goto LABEL_34;
    }
    v17 = *(__int16 **)a5;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)a5);
    v18 = *(_QWORD *)(a5 + 8);
    *(_QWORD *)&v36 = v18;
    v19 = v17;
    v20 = 0;
    for ( i = *v17; i && i != 9; i = *v19 )
    {
      ++v19;
      ++v20;
    }
    v22 = hdc;
    v41 = hdc;
    h = SelectObject(hdc, v16);
    v23 = a5 + 64;
    if ( v20 )
    {
      Error = DPIToPPIHelpers::DrawThemeTextExPPI(v35, *(unsigned int *)(a5 + 60), a5 + 64, v34, hdc);
      if ( Error < 0 )
      {
LABEL_30:
        SelectObject(v22, h);
        v13 = v40;
        goto LABEL_32;
      }
      v23 = a5 + 64;
      v18 = v36;
    }
    if ( v20 >= (unsigned __int64)(v18 - 1)
      || (v36 = 0LL,
          Error = DPIToPPIHelpers::GetThemeTextExtentPPI(v35, *(unsigned int *)(a5 + 60), v23, v34, hdc),
          Error >= 0)
      && (v48 = v50 + v36 - DWORD2(v36),
          Error = DPIToPPIHelpers::DrawThemeTextExPPI(v35, *(unsigned int *)(a5 + 60), a5 + 64, v34, hdc),
          Error >= 0) )
    {
      Error = 0;
      if ( !GdiAlphaBlend(
              *(HDC *)(v39 + 32),
              xoriginDest,
              yoriginDest,
              wDest,
              v30 - yoriginDest,
              hdc,
              0,
              0,
              wDest,
              v30 - yoriginDest,
              (BLENDFUNCTION)33488896) )
        Error = ResultFromKnownLastError();
    }
    goto LABEL_30;
  }
LABEL_34:
  SelectObject(v13, v44);
  v12 = v38;
LABEL_36:
  v37 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
  if ( v12
    && !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&v37) )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError, v25, v26);
  }
LABEL_41:
  Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)v28);
  return (unsigned int)Error;
}
