/*
 * XREFs of ?IsPathInLibrary@@YAJPEBGPEAUIShellLibrary@@KPEAPEAGPEAE@Z @ 0x18010C7FC
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18010F74C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _anonymous_namespace_::PathCompareWithFileSystemLocation @ 0x18010D4E4 (_anonymous_namespace_--PathCompareWithFileSystemLocation.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsPathInLibrary(
        const unsigned __int16 *a1,
        struct IShellLibrary *a2,
        unsigned int a3,
        unsigned __int16 **a4,
        unsigned __int8 *a5)
{
  unsigned __int8 *v7; // r14
  HRESULT (__stdcall *GetFolders)(IShellLibrary *, LIBRARYFOLDERFILTER, const IID *const, void **); // rbx
  int v9; // ebx
  unsigned int i; // esi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, unsigned __int8 **); // rdi
  unsigned int v14; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF

  v14 = a3;
  v7 = a5;
  *a5 = 0;
  v15 = 0LL;
  GetFolders = a2->lpVtbl->GetFolders;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v9 = ((__int64 (__fastcall *)(struct IShellLibrary *, __int64, GUID *, __int64 *))GetFolders)(
         a2,
         1LL,
         &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
         &v15);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v15 + 56LL))(v15, &v14);
    for ( i = 0; v9 >= 0; ++i )
    {
      if ( *v7 || i >= v14 )
        break;
      a5 = 0LL;
      v11 = v15;
      v12 = *(__int64 (__fastcall **)(__int64, _QWORD, unsigned __int8 **))(*(_QWORD *)v15 + 64LL);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
      v9 = v12(v11, i, &a5);
      if ( v9 >= 0 )
        *v7 = anonymous_namespace_::PathCompareWithFileSystemLocation(a5, a1);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a5);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)v9;
}
