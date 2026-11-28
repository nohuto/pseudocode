/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x1804E713C
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1804E750C (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x1804E70D8 (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x1804E73A4 (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 a2,
        struct IWICBitmapSource *a3,
        struct _GUID *a4)
{
  __int64 (__fastcall *v8)(__int64, __int64 *, __int64 *); // rbx
  int v9; // ebx
  __int64 v10; // rax
  enum WICBitmapDitherType v11; // r9d
  __int64 v13; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-35h] BYREF
  struct IWICBitmapSource *v16; // [rsp+40h] [rbp-31h] BYREF
  __int64 v17; // [rsp+48h] [rbp-29h] BYREF
  struct _GUID v18; // [rsp+50h] [rbp-21h] BYREF
  struct _GUID v19; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-1h] BYREF

  v13 = 0LL;
  v17 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a2 + 80LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  v9 = v8(a2, &v13, &v17);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v20);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v17);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))a3->lpVtbl->GetSize)(
               a3,
               &v14,
               &v15);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, v14, v15);
          if ( v9 >= 0 )
          {
            v19 = *a4;
            v9 = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v13 + 48LL))(v13, &v19);
            if ( v9 >= 0 )
            {
              v16 = 0LL;
              v10 = *(_QWORD *)&v19.Data1 - *(_QWORD *)&a4->Data1;
              if ( *(_QWORD *)&v19.Data1 == *(_QWORD *)&a4->Data1 )
                v10 = *(_QWORD *)v19.Data4 - *(_QWORD *)a4->Data4;
              if ( v10 )
              {
                Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v16);
                v18 = *a4;
                v9 = ConvertWICBitmapPixelFormat(a1, a3, &v18, v11, &v16);
                if ( v9 < 0 )
                {
LABEL_15:
                  Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v16);
                  goto LABEL_16;
                }
              }
              else
              {
                Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((__int64 *)&v16, (__int64)a3);
              }
              v18.Data1 = 0;
              *(_DWORD *)&v18.Data2 = 0;
              *(_DWORD *)v18.Data4 = v14;
              *(_DWORD *)&v18.Data4[4] = v15;
              v9 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v13 + 88LL))(
                     v13,
                     v16,
                     &v18);
              if ( v9 >= 0 )
                v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 96LL))(v13);
              goto LABEL_15;
            }
          }
        }
      }
    }
  }
LABEL_16:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)v9;
}
