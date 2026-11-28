/*
 * XREFs of ?ScaleWICBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@W4WICBitmapInterpolationMode@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1805A5320
 * Callers:
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z @ 0x1805A51E8 (-ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ScaleWICBitmapSource(
        struct IWICImagingFactory *a1,
        struct IWICBitmapSource *a2,
        enum WICBitmapInterpolationMode a3,
        struct tagSIZE a4,
        bool a5,
        struct IWICBitmapSource **a6)
{
  unsigned int cx; // ebx
  int v9; // edi
  HRESULT (__stdcall *CreateBitmapScaler)(IWICImagingFactory *, IWICBitmapScaler **); // rdi
  struct IWICBitmapSource *v11; // rax
  unsigned int cy; // [rsp+34h] [rbp-44h]
  struct IWICBitmapSource *v14; // [rsp+38h] [rbp-40h] BYREF
  _BYTE v15[4]; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v16[4]; // [rsp+44h] [rbp-34h] BYREF

  cx = a4.cx;
  cy = a4.cy;
  *a6 = 0LL;
  v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, _BYTE *, _BYTE *))a2->lpVtbl->GetSize)(a2, v16, v15);
  if ( v9 >= 0 )
  {
    v14 = 0LL;
    CreateBitmapScaler = a1->lpVtbl->CreateBitmapScaler;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v9 = ((__int64 (__fastcall *)(struct IWICImagingFactory *, struct IWICBitmapSource **))CreateBitmapScaler)(a1, &v14);
    if ( v9 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, struct IWICBitmapSource *, _QWORD, _QWORD, int))v14->lpVtbl[1].QueryInterface)(
             v14,
             a2,
             cx,
             cy,
             3);
      if ( v9 >= 0 )
      {
        v11 = v14;
        v14 = 0LL;
        *a6 = v11;
      }
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
  }
  return (unsigned int)v9;
}
