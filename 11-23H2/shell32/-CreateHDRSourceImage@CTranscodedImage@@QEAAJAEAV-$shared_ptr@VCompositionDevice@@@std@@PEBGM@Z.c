/*
 * XREFs of ?CreateHDRSourceImage@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@PEBGM@Z @ 0x180151F44
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x180154A60 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z @ 0x1800590C0 (-GetSize@CMemoryCachedImage@@UEAAJPEAI0@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ @ 0x1801530A4 (-EnsureWICImagingFactory@CMemoryCachedImage@@IEAAJXZ.c)
 *     ?IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z @ 0x180162F7C (-IsWICPixelFormatHDR@@YA_NAEBU_GUID@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=14
__int64 __fastcall CTranscodedImage::CreateHDRSourceImage(__int64 **this, __int64 a2, const WCHAR *a3, float a4)
{
  int Size; // ebx
  __int64 v7; // rdx
  HRESULT v9; // eax
  __int64 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  int v15; // eax
  __int64 v16; // rdx
  __int64 *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  __int64 v20; // rdx
  HRESULT v21; // eax
  __int64 *v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  __int64 v28; // rdx
  IStream *pstmTemplate; // [rsp+28h] [rbp-E0h]
  unsigned int v30[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v31[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v32; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A8h] BYREF
  __int64 *v34; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  IStream *v36; // [rsp+78h] [rbp-90h] BYREF
  IStream *ppstm; // [rsp+80h] [rbp-88h] BYREF
  int v38; // [rsp+88h] [rbp-80h] BYREF
  __int64 v39; // [rsp+90h] [rbp-78h] BYREF
  int v40; // [rsp+98h] [rbp-70h]
  int v41; // [rsp+9Ch] [rbp-6Ch]
  struct _GUID v42; // [rsp+A0h] [rbp-68h] BYREF
  WCHAR pszFile[264]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+310h] [rbp+208h]

  if ( a4 <= 0.0 || a4 > 10000.0 )
    return 2147942487LL;
  Size = CMemoryCachedImage::GetSize((CMemoryCachedImage *)this, &v30[1], v30);
  if ( Size < 0 )
  {
    v7 = 1013LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)Size);
    return (unsigned int)Size;
  }
  Size = CMemoryCachedImage::EnsureWICImagingFactory((CMemoryCachedImage *)this);
  if ( Size < 0 )
  {
    v7 = 1018LL;
    goto LABEL_5;
  }
  ppstm = 0LL;
  v9 = SHCreateStreamOnFileEx(a3, 0, 0x80u, 0, 0LL, &ppstm);
  Size = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x403,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v9);
LABEL_57:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppstm);
    return (unsigned int)Size;
  }
  *(_QWORD *)v31 = 0LL;
  v10 = this[4];
  v11 = *v10;
  *(_QWORD *)v31 = 0LL;
  v12 = (*(__int64 (__fastcall **)(__int64 *, IStream *, _QWORD, _QWORD, int *))(v11 + 32))(v10, ppstm, 0LL, 0LL, v31);
  Size = v12;
  if ( v12 < 0 )
  {
    v13 = 1034LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v12);
LABEL_56:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v31);
    goto LABEL_57;
  }
  v12 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)v31 + 96LL))(*(_QWORD *)v31, &v38);
  Size = v12;
  if ( v12 < 0 )
  {
    v13 = 1037LL;
    goto LABEL_13;
  }
  if ( !v38 )
  {
LABEL_17:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v31);
    Size = -2147024809;
    goto LABEL_57;
  }
  v32 = 0LL;
  v14 = **(_QWORD **)v31;
  v32 = 0LL;
  v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(v14 + 104))(*(_QWORD *)v31, 0LL, &v32);
  Size = v15;
  if ( v15 < 0 )
  {
    v16 = 1044LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v15);
LABEL_55:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v32);
    goto LABEL_56;
  }
  v15 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v32 + 32LL))(v32, &v42);
  Size = v15;
  if ( v15 < 0 )
  {
    v16 = 1047LL;
    goto LABEL_20;
  }
  if ( !IsWICPixelFormatHDR(&v42) )
  {
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v32);
    goto LABEL_17;
  }
  v33 = 0LL;
  v17 = this[4];
  v18 = *v17;
  v33 = 0LL;
  v19 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v18 + 80))(v17, &v33);
  Size = v19;
  if ( v19 < 0 )
  {
    v20 = 1054LL;
LABEL_27:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v19);
LABEL_54:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v33);
    goto LABEL_55;
  }
  v19 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v33 + 64LL))(
          v33,
          v32,
          &GUID_WICPixelFormat64bppRGBAHalf,
          0LL,
          0LL,
          0LL,
          0);
  Size = v19;
  if ( v19 < 0 )
  {
    v20 = 1062LL;
    goto LABEL_27;
  }
  LODWORD(pstmTemplate) = (int)(float)(a4 + 0.5);
  v19 = StringCchPrintfW(pszFile, 260LL, L"%s_HDR_%5.5d", (char *)this + 612, pstmTemplate);
  Size = v19;
  if ( v19 < 0 )
  {
    v20 = 1071LL;
    goto LABEL_27;
  }
  v36 = 0LL;
  v21 = SHCreateStreamOnFileEx(pszFile, 0x1021u, 0x80u, 1, 0LL, &v36);
  Size = v21;
  if ( v21 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x438,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v21);
LABEL_53:
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v36);
    goto LABEL_54;
  }
  v34 = 0LL;
  v22 = this[4];
  v23 = *v22;
  v34 = 0LL;
  v24 = (*(__int64 (__fastcall **)(__int64 *, GUID *, GUID *, __int64 **))(v23 + 64))(
          v22,
          &GUID_ContainerFormatWmp,
          &GUID_VendorMicrosoftBuiltIn,
          &v34);
  Size = v24;
  if ( v24 < 0 )
  {
    v25 = 1087LL;
LABEL_36:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v25,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v24);
LABEL_52:
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v34);
    goto LABEL_53;
  }
  v24 = (*(__int64 (__fastcall **)(__int64 *, IStream *, __int64))(*v34 + 24))(v34, v36, 2LL);
  Size = v24;
  if ( v24 < 0 )
  {
    v25 = 1091LL;
    goto LABEL_36;
  }
  v35 = 0LL;
  v26 = *v34;
  v35 = 0LL;
  v27 = (*(__int64 (__fastcall **)(__int64 *, __int64 *, _QWORD))(v26 + 80))(v34, &v35, 0LL);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1096LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v27);
    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v35);
    goto LABEL_52;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v35 + 24LL))(v35, 0LL);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1098LL;
    goto LABEL_51;
  }
  v27 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v35 + 32LL))(v35, v30[1], v30[0]);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1100LL;
    goto LABEL_51;
  }
  v39 = 0LL;
  v40 = *((_DWORD *)this + 363);
  v41 = *((_DWORD *)this + 364);
  v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v35 + 88LL))(v35, v33, &v39);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1105LL;
    goto LABEL_51;
  }
  v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v35 + 96LL))(v35);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1107LL;
    goto LABEL_51;
  }
  v27 = (*(__int64 (__fastcall **)(__int64 *))(*v34 + 88))(v34);
  Size = v27;
  if ( v27 < 0 )
  {
    v28 = 1109LL;
    goto LABEL_51;
  }
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v35);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&v34);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v36);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v33);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v32);
  ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)v31);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppstm);
  return 0LL;
}
