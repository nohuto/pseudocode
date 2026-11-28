/*
 * XREFs of ?InitializeResources@CFSItemResources@@QEAAJPEBGPEAXPEAUIShellItem@@@Z @ 0x18054B828
 * Callers:
 *     ?CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GUID@@PEAPEAX@Z @ 0x180548600 (-CFSItemResources_CreateInstance@@YAJPEBGPEAXPEAUIShellItem@@KKW4FSITEMRESOURCEFLAGS@@_KKAEBU_GU.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18006C71C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E2FE8 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1801A4994 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPE.c)
 *     SHDuplicateHandle @ 0x180248F50 (SHDuplicateHandle.c)
 *     ??4?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z @ 0x180388570 (--4-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem@@@Z.c)
 *     ?GetVolumeFlagsFromHandle@@YAKPEAX@Z @ 0x18054B710 (-GetVolumeFlagsFromHandle@@YAKPEAX@Z.c)
 */

__int64 __fastcall CFSItemResources::InitializeResources(
        CFSItemResources *this,
        char *a2,
        void *a3,
        struct IShellItem *a4)
{
  const char *v7; // r9
  void **v8; // rax
  void **v9; // rsi
  int v10; // ebx
  __int64 v11; // rdx
  void **v13; // rsi
  int VolumeFlagsFromHandle; // eax
  void *v15; // rcx
  void *v16; // [rsp+20h] [rbp-68h] BYREF
  _DWORD FileInformation[10]; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  Microsoft::WRL::ComPtr<IShellItem>::operator=((__int64 *)this + 15, (__int64)a4);
  v8 = (void **)wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  &v16,
                  a2,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v7);
  v9 = v8;
  if ( (void **)((char *)this + 112) != v8 )
  {
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)this + 14,
      *v8);
    *v9 = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v16);
  if ( !*((_QWORD *)this + 14) )
  {
    v10 = -2147024882;
    v11 = 1708LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
      (const char *)(unsigned int)v10);
    return (unsigned int)v10;
  }
  v13 = (void **)((char *)this + 32);
  v10 = SHDuplicateHandle(a3, (LPHANDLE)this + 4);
  if ( v10 < 0 )
  {
    v11 = 1710LL;
    goto LABEL_5;
  }
  VolumeFlagsFromHandle = GetVolumeFlagsFromHandle(*v13);
  v15 = *v13;
  *((_DWORD *)this + 10) = VolumeFlagsFromHandle;
  if ( GetFileInformationByHandleEx(v15, FileBasicInfo, FileInformation, 0x28u) )
  {
    *((_DWORD *)this + 18) = FileInformation[0];
    *((_DWORD *)this + 19) = FileInformation[1];
    *((_DWORD *)this + 20) = FileInformation[4];
    *((_DWORD *)this + 21) = FileInformation[5];
    *((_DWORD *)this + 22) = FileInformation[2];
    *((_DWORD *)this + 23) = FileInformation[3];
  }
  return 0LL;
}
