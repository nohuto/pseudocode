/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18015B190
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x18015CD38 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x18015A7C4 (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x18015B9C8 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 *     ?SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z @ 0x18015EE04 (-SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z.c)
 */

__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 *a2,
        struct IWICBitmapSource *a3,
        struct _GUID *a4,
        char a5)
{
  __int64 v5; // rax
  __int64 (__fastcall *v10)(__int64 *, __int64 *, __int64 *); // rbx
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rax
  __int64 v15; // rax
  enum WICBitmapDitherType v16; // r9d
  __int64 v18; // [rsp+30h] [rbp-71h] BYREF
  __int64 v19; // [rsp+38h] [rbp-69h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-61h] BYREF
  unsigned int v21; // [rsp+44h] [rbp-5Dh] BYREF
  struct IWICBitmapSource *v22; // [rsp+48h] [rbp-59h] BYREF
  _QWORD v23[3]; // [rsp+50h] [rbp-51h] BYREF
  __int128 v24; // [rsp+68h] [rbp-39h]
  struct _GUID v25; // [rsp+80h] [rbp-21h] BYREF
  struct _GUID v26; // [rsp+90h] [rbp-11h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-1h]
  __int64 v28; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v29; // [rsp+B0h] [rbp+Fh]

  v5 = *a2;
  v18 = 0LL;
  v19 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64 *, __int64 *, __int64 *))(v5 + 80);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  v11 = v10(a2, &v18, &v19);
  if ( v11 < 0 )
    goto LABEL_27;
  v11 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*a2 + 32))(a2, &v28);
  if ( v11 < 0 )
    goto LABEL_27;
  v12 = v28 - *(_QWORD *)&GUID_ContainerFormatBmp.Data1;
  if ( v28 == *(_QWORD *)&GUID_ContainerFormatBmp.Data1 )
    v12 = v29 - *(_QWORD *)GUID_ContainerFormatBmp.Data4;
  if ( !v12 && (a5 & 1) != 0 )
  {
    v23[0] = 0LL;
    v23[1] = 0LL;
    v27 = 0LL;
    v26 = 0LL;
    LOWORD(v26.Data1) = 11;
    *(_WORD *)v26.Data4 = -1;
    v23[2] = L"EnableV5Header32bppBGRA";
    v24 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD *, struct _GUID *))(*(_QWORD *)v19 + 32LL))(
            v19,
            1LL,
            v23,
            &v26);
    goto LABEL_13;
  }
  v14 = v28 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
  if ( v28 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
    v14 = v29 - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
  if ( !v14 && (a5 & 2) != 0 )
  {
    v13 = SetJpegQuantizationTableOptions(v12, v19);
LABEL_13:
    v11 = v13;
    if ( v13 < 0 )
      goto LABEL_27;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v18 + 24LL))(v18, v19);
  if ( v11 >= 0 )
  {
    v11 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))a3->lpVtbl->GetSize)(
            a3,
            &v20,
            &v21);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v18 + 32LL))(v18, v20, v21);
      if ( v11 >= 0 )
      {
        v26 = *a4;
        v11 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v18 + 48LL))(v18, &v26);
        if ( v11 >= 0 )
        {
          v22 = 0LL;
          v15 = *(_QWORD *)&v26.Data1 - *(_QWORD *)&a4->Data1;
          if ( *(_QWORD *)&v26.Data1 == *(_QWORD *)&a4->Data1 )
            v15 = *(_QWORD *)v26.Data4 - *(_QWORD *)a4->Data4;
          if ( v15 )
          {
            Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
            v25 = *a4;
            v11 = ConvertWICBitmapPixelFormat(a1, a3, &v25, v16, &v22);
            if ( v11 < 0 )
            {
LABEL_26:
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
              goto LABEL_27;
            }
          }
          else
          {
            Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((__int64 *)&v22, (__int64)a3);
          }
          v25.Data1 = 0;
          *(_DWORD *)&v25.Data2 = 0;
          *(_DWORD *)v25.Data4 = v20;
          *(_DWORD *)&v25.Data4[4] = v21;
          v11 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v18 + 88LL))(
                  v18,
                  v22,
                  &v25);
          if ( v11 >= 0 )
            v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 96LL))(v18);
          goto LABEL_26;
        }
      }
    }
  }
LABEL_27:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)v11;
}
