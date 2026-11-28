/*
 * XREFs of ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x180581E58
 * Callers:
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1805821C0 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z @ 0x180581DF8 (--4-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWICBitmapSource@@@Z.c)
 *     ?ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitmapDitherType@@PEAPEAU2@@Z @ 0x1805820BC (-ConvertWICBitmapPixelFormat@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@U_GUID@@W4WICBitm.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AddFrameToWICBitmap(
        struct IWICImagingFactory *a1,
        __int64 a2,
        struct IWICBitmapSource *a3,
        const GUID *a4)
{
  __int64 (__fastcall *v8)(__int64, __int64 *, __int64 *); // rbx
  int v9; // ebx
  enum WICBitmapDitherType v10; // r9d
  __int64 v12; // [rsp+30h] [rbp-41h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v14; // [rsp+3Ch] [rbp-35h] BYREF
  struct IWICBitmapSource *v15; // [rsp+40h] [rbp-31h] BYREF
  __int64 v16; // [rsp+48h] [rbp-29h] BYREF
  struct _GUID v17; // [rsp+50h] [rbp-21h] BYREF
  GUID rguid1; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v19[16]; // [rsp+70h] [rbp-1h] BYREF

  v12 = 0LL;
  v16 = 0LL;
  v8 = *(__int64 (__fastcall **)(__int64, __int64 *, __int64 *))(*(_QWORD *)a2 + 80LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  v9 = v8(a2, &v12, &v16);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 32LL))(a2, v19);
    if ( v9 >= 0 )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v16);
      if ( v9 >= 0 )
      {
        v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, unsigned int *, unsigned int *))a3->lpVtbl->GetSize)(
               a3,
               &v13,
               &v14);
        if ( v9 >= 0 )
        {
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 32LL))(v12, v13, v14);
          if ( v9 >= 0 )
          {
            rguid1 = *a4;
            v9 = (*(__int64 (__fastcall **)(__int64, GUID *))(*(_QWORD *)v12 + 48LL))(v12, &rguid1);
            if ( v9 >= 0 )
            {
              v15 = 0LL;
              if ( IsEqualGUID(&rguid1, a4) )
              {
                Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=((__int64 *)&v15, (__int64)a3);
              }
              else
              {
                Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v15);
                v17 = *a4;
                v9 = ConvertWICBitmapPixelFormat(a1, a3, &v17, v10, &v15);
                if ( v9 < 0 )
                {
LABEL_13:
                  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v15);
                  goto LABEL_14;
                }
              }
              v17.Data1 = 0;
              *(_DWORD *)&v17.Data2 = 0;
              *(_DWORD *)v17.Data4 = v13;
              *(_DWORD *)&v17.Data4[4] = v14;
              v9 = (*(__int64 (__fastcall **)(__int64, struct IWICBitmapSource *, struct _GUID *))(*(_QWORD *)v12 + 88LL))(
                     v12,
                     v15,
                     &v17);
              if ( v9 >= 0 )
                v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 96LL))(v12);
              goto LABEL_13;
            }
          }
        }
      }
    }
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return (unsigned int)v9;
}
