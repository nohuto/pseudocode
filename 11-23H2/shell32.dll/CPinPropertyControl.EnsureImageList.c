/*
 * XREFs of ?EnsureImageList@CPinPropertyControl@@AEAAJXZ
 * Callers:
 *     ?v_DrawContent@CPinPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_IMAGELIST@@P6AHPEAU1@@Z$1?ImageList_Destroy@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_IMAGELIST@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHLogicalToPhysicalDPIMetric@@YAXPEAUHWND__@@HPEAH@Z
 *     __security_check_cookie
 *     ImageList_Create
 *     ImageList_Destroy
 *     ImageList_ReplaceIcon
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPinPropertyControl::EnsureImageList(CPinPropertyControl *this)
{
  struct _IMAGELIST **v2; // rsi
  int v4; // edi
  struct _IMAGELIST *v5; // rax
  struct _IMAGELIST *v6; // rbx
  HMODULE Library; // rax
  const char *v8; // r9
  HICON ImageW; // rdi
  int Mirrored; // eax
  unsigned int v11; // edi
  unsigned int LastError; // ebx
  __int64 v13; // rdx
  int cy[2]; // [rsp+30h] [rbp-20h] BYREF
  HICON v15; // [rsp+38h] [rbp-18h] BYREF
  struct _IMAGELIST *v16; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v2 = (struct _IMAGELIST **)((char *)this + 336);
  if ( *((_QWORD *)this + 42) )
  {
    return 0LL;
  }
  SHLogicalToPhysicalDPIMetric(*((HWND *)this + 13), 0x31u, cy);
  v4 = cy[0];
  v5 = ImageList_Create(cy[0], cy[0], 0x21u, 1, 1);
  wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>::reset(
    v2,
    v5);
  if ( !*v2 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      137LL,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)0x8007000ELL);
    return LastError;
  }
  v6 = ImageList_Create(v4, v4, 0x2021u, 1, 1);
  v16 = v6;
  if ( !v6 )
  {
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      140LL,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_14;
  }
  Library = LoadLibraryExW(L"imageres.dll", 0LL, 2u);
  *(_QWORD *)cy = Library;
  if ( !Library )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x8F,
                  (__int64)"shell\\shell32\\pincontrol.cpp",
                  v8);
    goto LABEL_13;
  }
  ImageW = (HICON)LoadImageW(Library, (LPCWSTR)0x13EC, 1u, v4, v4, 0);
  v15 = ImageW;
  if ( ImageList_ReplaceIcon(*v2, -1, ImageW) == -1 )
  {
    v13 = 148LL;
    goto LABEL_12;
  }
  if ( ImageList_ReplaceIcon(v6, -1, ImageW) == -1 )
  {
    v13 = 150LL;
LABEL_12:
    LastError = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      (__int64)"shell\\shell32\\pincontrol.cpp",
      (const char *)0x8007000ELL);
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(&v15);
LABEL_13:
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)cy);
LABEL_14:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_IMAGELIST *,int (*)(_IMAGELIST *),&int ImageList_Destroy(_IMAGELIST *),wistd::integral_constant<unsigned __int64,0>,_IMAGELIST *,_IMAGELIST *,0,std::nullptr_t>>>(&v16);
    return LastError;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 43);
  Mirrored = ImageList_GetMirrored(v6, (struct IImageList **)this + 43);
  v11 = Mirrored;
  if ( Mirrored >= 0 )
  {
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(&v15);
    wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)cy);
    ImageList_Destroy(v6);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    152LL,
    (__int64)"shell\\shell32\\pincontrol.cpp",
    (const char *)(unsigned int)Mirrored);
  wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(&v15);
  wil::details::unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HINSTANCE__ *,int (*)(HINSTANCE__ *),&int FreeLibrary(HINSTANCE__ *),wistd::integral_constant<unsigned __int64,0>,HINSTANCE__ *,HINSTANCE__ *,0,std::nullptr_t>>((HMODULE *)cy);
  ImageList_Destroy(v6);
  return v11;
}
