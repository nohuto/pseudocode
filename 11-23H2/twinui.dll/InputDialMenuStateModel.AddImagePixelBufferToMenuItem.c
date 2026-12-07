/*
 * XREFs of ?AddImagePixelBufferToMenuItem@InputDialMenuStateModel@@QEAAJPEAUInputDialMenuItem@@PEAUIRandomAccessStreamReference@Streams@Storage@Windows@@@Z
 * Callers:
 *     ?AddIconEntryToCustomMenuSection@InputDialMenuStateModel@@QEAAJPEAUHWND__@@IIPEBGPEAUIRandomAccessStreamReference@Streams@Storage@Windows@@I@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ScaleImageWithWIC@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@UtagSIZE@@_NPEAPEAU2@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall InputDialMenuStateModel::AddImagePixelBufferToMenuItem(
        InputDialMenuStateModel *this,
        struct InputDialMenuItem *a2,
        __int64 (__fastcall ***a3)(struct Windows::Storage::Streams::IRandomAccessStreamReference *, GUID *, __int64 *))
{
  unsigned int v6; // ebx
  __int64 (__fastcall *v8)(struct Windows::Storage::Streams::IRandomAccessStreamReference *, GUID *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(__int64, GUID *, struct IWICBitmapSource **); // rdi
  int v12; // eax
  HRESULT Instance; // eax
  HRESULT v14; // edi
  int v15; // eax
  __int64 v16; // rdx
  struct IWICBitmapSource *v17; // rbx
  int v18; // eax
  unsigned int v19; // edi
  const char *v20; // r9
  struct IWICBitmapSource *v21; // rcx
  HRESULT (__stdcall *CopyPixels)(IWICBitmapSource *, const WICRect *, UINT, UINT, BYTE *); // rax
  struct IWICBitmapSource *ppv; // [rsp+30h] [rbp-28h] BYREF
  __int64 v24[4]; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v26; // [rsp+70h] [rbp+18h]
  struct IWICBitmapSource *v27; // [rsp+78h] [rbp+20h] BYREF

  if ( !a3 )
  {
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1300LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  v24[0] = 0LL;
  v8 = **a3;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
  v9 = v8(
         (struct Windows::Storage::Streams::IRandomAccessStreamReference *)a3,
         &GUID_3fe8e0e3_eb50_4682_b91d_21028012a049,
         v24);
  v6 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1303LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v9);
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
    return v6;
  }
  v27 = 0LL;
  v10 = v24[0];
  v11 = *(__int64 (__fastcall **)(__int64, GUID *, struct IWICBitmapSource **))(*(_QWORD *)v24[0] + 40LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  v12 = v11(v10, &GUID_00000120_a8f2_4877_ba0a_fd2b6645fb94, &v27);
  v6 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1306LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v12);
LABEL_20:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    goto LABEL_21;
  }
  if ( !*((_QWORD *)this + 158) )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 158);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)this + 158);
    v14 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1310LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        (const char *)(unsigned int)Instance);
LABEL_11:
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
      v6 = v14;
      goto LABEL_21;
    }
  }
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  v15 = ScaleImageWithWIC(*((struct IWICBitmapSource ***)this + 158), v27, (struct tagSIZE)0x4000000040LL, 1, &ppv);
  v6 = v15;
  if ( v15 < 0 )
  {
    v16 = 1314LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v15);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_20;
  }
  v17 = ppv;
  v18 = ((__int64 (__fastcall *)(struct IWICBitmapSource *, char *, char *))ppv->lpVtbl->GetSize)(
          ppv,
          (char *)a2 + 96,
          (char *)a2 + 100);
  v14 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1316LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
      (const char *)(unsigned int)v18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    goto LABEL_11;
  }
  v19 = 4 * *((_DWORD *)a2 + 24) * *((_DWORD *)a2 + 25);
  try
  {
    std::vector<unsigned char>::resize((char *)a2 + 72, v19);
    v20 = (const char *)v19;
    v21 = v17;
    CopyPixels = v17->lpVtbl->CopyPixels;
  }
  catch ( ... )
  {
    v26 = wil::details::in1diag3::Return_CaughtException(
            retaddr,
            (void *)0x52B,
            (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
            v20);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
    return v26;
  }
  v15 = ((__int64 (__fastcall *)(struct IWICBitmapSource *))CopyPixels)(v21);
  v6 = v15;
  if ( v15 < 0 )
  {
    v16 = 1325LL;
    goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v24);
  return 0LL;
}
