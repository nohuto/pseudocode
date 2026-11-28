/*
 * XREFs of ?SetupPinnedImageList@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18002E514
 * Callers:
 *     ?CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z @ 0x18002DCE4 (-CreateHWNDInternal@CProperTreeHost@@AEAAJPEAUHWND__@@@Z.c)
 *     ?OnDPIChanged@CProperTreeHost@@UEAAJXZ @ 0x180525D90 (-OnDPIChanged@CProperTreeHost@@UEAAJXZ.c)
 * Callees:
 *     ImageList_Create @ 0x180018EA4 (ImageList_Create.c)
 *     ImageList_ReplaceIcon @ 0x180018F90 (ImageList_ReplaceIcon.c)
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z @ 0x1800196AC (-SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180031504 (--1-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$integra.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18003152C (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800DD400 (--1-$unique_storage@U-$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1-FreeLibrary@@YAH0@ZU-$int.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1803E2C1C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1-ImageList_.c)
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
  int v9; // eax
  __int64 (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64 *); // rdi
  int v12; // eax
  unsigned int v13; // edi
  __int64 v15; // rdx
  __int64 v16; // rdx
  int cGrow; // [rsp+20h] [rbp-40h]
  int cGrowa; // [rsp+20h] [rbp-40h]
  int cy[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+38h] [rbp-28h] BYREF
  struct _IMAGELIST *v21; // [rsp+40h] [rbp-20h] BYREF
  HMODULE v22; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  SHLogicalToPhysicalDPIMetric(a2, 0x31u, cy);
  v3 = cy[0];
  v4 = ImageList_Create(cy[0], cy[0], 0x21u, 2, 2);
  v21 = v4;
  if ( v4 )
  {
    Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
    v22 = Library;
    ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v3, v3, 0);
    *(_QWORD *)cy = ImageW;
    if ( ImageList_ReplaceIcon(v4, -1, ImageW) == -1 )
    {
      v15 = 632LL;
    }
    else
    {
      v7 = ImageList_ReplaceIcon(v4, -1, ImageW);
      *((_DWORD *)this + 147) = v7;
      if ( v7 == -1 )
      {
        v15 = 635LL;
      }
      else
      {
        v8 = LoadImageW(Library, (LPCWSTR)0x13ED, 1u, v3, v3, 0);
        wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
          cy,
          v8);
        v9 = ImageList_ReplaceIcon(v4, -1, *(HICON *)cy);
        *((_DWORD *)this + 146) = v9;
        if ( v9 != -1 )
        {
          v20 = 0LL;
          v10 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
          v11 = **v10;
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
          v12 = v11(v10, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, &v20);
          v13 = v12;
          if ( v12 < 0 )
          {
            v16 = 642LL;
          }
          else
          {
            v12 = (*(__int64 (__fastcall **)(__int64, struct _IMAGELIST *))(*(_QWORD *)v20 + 56LL))(v20, v4);
            v13 = v12;
            if ( v12 >= 0 )
            {
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
              wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(cy);
              wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v22);
              return 0LL;
            }
            v16 = 645LL;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)v16,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
            (const char *)(unsigned int)v12,
            cGrowa);
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v20);
          goto LABEL_11;
        }
        v15 = 639LL;
      }
    }
    v13 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
      (const char *)0x8007000ELL,
      cGrowa);
LABEL_11:
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(cy);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>(&v22);
    goto LABEL_12;
  }
  v13 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x26E,
    (unsigned int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
    (const char *)0x8007000ELL,
    cGrow);
LABEL_12:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>>(&v21);
  return v13;
}
