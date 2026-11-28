/*
 * XREFs of ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIStream@@W4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@PEAPEAUIWICBitmapFrameDecode@@PEAU_GUID@@@Z @ 0x1806525A4
 * Callers:
 *     ?LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@@PEAPEAUIWICBitmapSource@@@Z @ 0x1806524F8 (-LoadImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUHINSTANCE__@@PEBGW4LOAD_IMAGE_WITH_WIC_OPTION@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     ?InternalAddRef@?$ComPtr@UIWICImagingFactory@@@WRL@Microsoft@@IEBAXXZ @ 0x1800E3104 (-InternalAddRef@-$ComPtr@UIWICImagingFactory@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall LoadImageWithWIC(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v6; // rbx
  __int64 *ppv; // rbx
  HRESULT Instance; // ebx
  __int64 (__fastcall *v9)(__int64, __int64, GUID *, _QWORD, __int64 *); // rdi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, _QWORD, __int64 *); // rdi
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF

  *a4 = 0LL;
  v13 = a1;
  Microsoft::WRL::ComPtr<IWICImagingFactory>::InternalAddRef(&v13);
  v6 = v13;
  if ( !v13 )
  {
    ppv = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v13, &v14);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(ppv);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)ppv);
    if ( Instance < 0 )
      goto LABEL_9;
    v6 = v13;
  }
  v14 = 0LL;
  v9 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, _QWORD, __int64 *))(*(_QWORD *)v6 + 32LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
  Instance = v9(v6, a2, &GUID_VendorMicrosoftBuiltIn, 0LL, &v14);
  if ( Instance >= 0 )
  {
    v10 = v14;
    v15[0] = 0LL;
    v11 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v14 + 104LL);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
    Instance = v11(v10, 0LL, v15);
    if ( Instance >= 0 )
      Instance = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v15[0])(
                   v15[0],
                   &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94,
                   a4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v15);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
LABEL_9:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
  return (unsigned int)Instance;
}
