/*
 * XREFs of ?CustomPaint@CDCompCustomPaintThumbnail@@UEAAJP6AXPEAUHDC__@@AEBUtagSIZE@@_J@Z2@Z @ 0x18020B5D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18003BAD4 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z @ 0x18010319E (--0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z.c)
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ @ 0x18010379C (--1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x18014D250 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180209BF8 (--1CompatibleDC@Wrappers@WRL@Microsoft@@QEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18020C080 (-InternalClose@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Micro.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CDCompCustomPaintThumbnail::CustomPaint(
        CDCompCustomPaintThumbnail *this,
        void (__fastcall *a2)(HDC, char *, __int64),
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, GUID *, __int64 *, int *); // rbx
  signed int Error; // esi
  LONG v9; // ecx
  LONG v10; // eax
  HBITMAP v11; // rax
  HDC v12; // rdi
  HGDIOBJ v13; // rbx
  signed int LastError; // eax
  __int64 v16; // [rsp+50h] [rbp-79h] BYREF
  int x[2]; // [rsp+58h] [rbp-71h] BYREF
  HDC hdc; // [rsp+60h] [rbp-69h] BYREF
  void **v19; // [rsp+68h] [rbp-61h] BYREF
  HDC hdcSrc; // [rsp+70h] [rbp-59h]
  void **v21; // [rsp+78h] [rbp-51h] BYREF
  HBITMAP v22; // [rsp+80h] [rbp-49h]
  HDC v23; // [rsp+88h] [rbp-41h]
  HGDIOBJ v24; // [rsp+90h] [rbp-39h]
  __int64 v25; // [rsp+98h] [rbp-31h] BYREF
  _BYTE v26[16]; // [rsp+A0h] [rbp-29h] BYREF
  BITMAPINFO pbmi; // [rsp+B0h] [rbp-19h] BYREF

  CDCompAbstractThumbnail::CAutoBatcher::CAutoBatcher(
    (CDCompAbstractThumbnail::CAutoBatcher *)&v25,
    (CDCompCustomPaintThumbnail *)((char *)this - 24));
  *(_QWORD *)x = 0LL;
  v16 = 0LL;
  v6 = *((_QWORD *)this + 71);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *, int *))(*(_QWORD *)v6 + 24LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  Error = v7(v6, 0LL, &GUID_4ae63092_6327_4c1b_80ae_bfe12ea32b86, &v16, x);
  if ( Error >= 0 )
  {
    Error = (*(__int64 (__fastcall **)(__int64, _QWORD, HDC *))(*(_QWORD *)v16 + 88LL))(v16, 0LL, &hdc);
    if ( Error < 0 )
    {
LABEL_16:
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71));
      goto LABEL_17;
    }
    hdcSrc = 0LL;
    v19 = &Microsoft::WRL::Wrappers::CompatibleDC::`vftable';
    hdcSrc = CreateCompatibleDC(hdc);
    if ( !hdcSrc )
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_15:
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v16 + 96LL))(v16, 0LL);
        Microsoft::WRL::Wrappers::CompatibleDC::~CompatibleDC((Microsoft::WRL::Wrappers::CompatibleDC *)&v19);
        goto LABEL_16;
      }
    }
    v9 = -*((_DWORD *)this + 145);
    v10 = *((_DWORD *)this + 144);
    memset(&pbmi.bmiHeader.biSizeImage, 0, 24);
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biWidth = v10;
    pbmi.bmiHeader.biHeight = v9;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 2097153LL;
    v11 = CreateDIBSection(hdc, &pbmi, 0, 0LL, 0LL, 0);
    v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
    v22 = v11;
    if ( v11 )
    {
      Error = 0;
    }
    else
    {
      Error = ResultFromKnownLastError();
      if ( Error < 0 )
      {
LABEL_10:
        v21 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::`vftable';
        if ( v22
          && !(unsigned __int8)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::InternalClose(&v21) )
        {
          LastError = GetLastError();
          if ( LastError > 0 )
            LastError = (unsigned __int16)LastError | 0x80070000;
          Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)LastError);
          __debugbreak();
        }
        goto LABEL_15;
      }
      v11 = v22;
    }
    v12 = hdcSrc;
    v23 = hdcSrc;
    v13 = SelectObject(hdcSrc, v11);
    v24 = v13;
    a2(hdcSrc, (char *)this + 576, a3);
    BitBlt(hdc, x[0], x[1], *((_DWORD *)this + 144), *((_DWORD *)this + 145), hdcSrc, 0, 0, 0xCC0020u);
    SelectObject(v12, v13);
    goto LABEL_10;
  }
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)v26);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v25);
  return (unsigned int)Error;
}
