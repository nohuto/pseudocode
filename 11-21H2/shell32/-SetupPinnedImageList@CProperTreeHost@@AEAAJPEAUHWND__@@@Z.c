/*
 * XREFs of ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800BE444
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x1800AD0B4 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x180493FA0 (-OnDPIChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ImageList_ReplaceIcon @ 0x1800BE644 (ImageList_ReplaceIcon.c)
 *     ImageList_Create @ 0x1800BE6C0 (ImageList_Create.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800D5FB8 (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E6740 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E9EF8 (--1-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_Destroy@@YAH0@ZU.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x1800EA6B8 (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EB424 (--1-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$integra.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::SetupPinnedImageList(CProperTreeHost *this, HWND a2)
{
  int v3; // r14d
  struct _IMAGELIST *v4; // rbx
  HMODULE Library; // rsi
  HICON ImageW; // rdi
  int v7; // eax
  HANDLE v8; // rax
  __int64 v9; // r8
  int v10; // eax
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rdi
  int v13; // eax
  unsigned int v14; // edi
  __int64 v16; // rdx
  __int64 v17; // rdx
  int cy[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  struct _IMAGELIST *v20; // [rsp+40h] [rbp-20h] BYREF
  HMODULE v21; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  SHLogicalToPhysicalDPIMetric(a2, 49, cy);
  v3 = cy[0];
  v4 = ImageList_Create(cy[0], cy[0], 0x21u, 2, 2);
  v20 = v4;
  if ( !v4 )
  {
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x262,
      (int)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_10;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  v21 = Library;
  ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
  *(_QWORD *)cy = ImageW;
  if ( ImageList_ReplaceIcon(v4, -1, ImageW) == -1 )
  {
    v16 = 620LL;
LABEL_15:
    v14 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (int)"shell\\shell32\\propertreehost.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_9;
  }
  v7 = ImageList_ReplaceIcon(v4, -1, ImageW);
  *((_DWORD *)this + 147) = v7;
  if ( v7 == -1 )
  {
    v16 = 623LL;
    goto LABEL_15;
  }
  v8 = LoadImageW(Library, (LPCWSTR)0x13ED, 1u, v3, v3, 0);
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
    cy,
    v8,
    v9);
  v10 = ImageList_ReplaceIcon(v4, -1, *(HICON *)cy);
  *((_DWORD *)this + 146) = v10;
  if ( v10 == -1 )
  {
    v16 = 627LL;
    goto LABEL_15;
  }
  v19 = 0LL;
  v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  v12 = **v11;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
  v13 = v12(v11, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, &v19);
  v14 = v13;
  if ( v13 < 0 )
  {
    v17 = 630LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_8;
  }
  v13 = (*(__int64 (__fastcall **)(__int64, struct _IMAGELIST *))(*(_QWORD *)v19 + 56LL))(v19, v4);
  v14 = v13;
  if ( v13 < 0 )
  {
    v17 = 633LL;
    goto LABEL_18;
  }
  v20 = 0LL;
  v14 = 0;
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v19);
LABEL_9:
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(cy);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v21);
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>(&v20);
  return v14;
}
