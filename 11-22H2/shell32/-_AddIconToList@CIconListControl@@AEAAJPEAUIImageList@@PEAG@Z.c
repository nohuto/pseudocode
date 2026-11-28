/*
 * XREFs of ?_AddIconToList@CIconListControl@@AEAAJPEAUIImageList@@PEAG@Z @ 0x1801B627A
 * Callers:
 *     ?LoadImagelists@CIconListControl@@AEAAJXZ @ 0x1800158E0 (-LoadImagelists@CIconListControl@@AEAAJXZ.c)
 * Callees:
 *     ImageList_ReplaceIcon @ 0x18000C638 (ImageList_ReplaceIcon.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18000F924 (--1-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$integra.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1?DestroyIcon@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHICON__@@@Z @ 0x18000F94C (-reset@-$unique_storage@U-$resource_policy@PEAUHICON__@@P6AHPEAU1@@Z$1-DestroyIcon@@YAH0@ZU-$int.c)
 *     Shell_GetCachedImageIndexW @ 0x180010610 (Shell_GetCachedImageIndexW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800E2CF4 (--1-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_const.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x1801B5AFA (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AP.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CIconListControl::_AddIconToList(HIMAGELIST *this, struct IImageList *a2, unsigned __int16 *a3)
{
  int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int CachedImageIndexW; // edi
  HRESULT (__stdcall *GetIcon)(IImageList *, int, UINT, HICON *); // rbx
  int v11; // eax
  __int64 v12; // r9
  __int64 v13; // rdx
  _BYTE v15[8]; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v16[14]; // [rsp+38h] [rbp-61h] BYREF
  unsigned __int16 *v17; // [rsp+A8h] [rbp+Fh] BYREF
  HICON hicon; // [rsp+B0h] [rbp+17h] BYREF
  LPCWSTR pszIconPath; // [rsp+B8h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v6 = PathParseIconLocationW(a3);
  pszIconPath = 0LL;
  v17 = a3;
  v16[0] = &wistd::__function::__func<_lambda_dd33cb2ce0e27fbd8341c6978101f22a_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v16[1] = &v17;
  v16[13] = v16;
  v7 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (void **)&pszIconPath,
         (__int64)v15);
  v8 = v7;
  if ( v7 >= 0 )
  {
    CachedImageIndexW = Shell_GetCachedImageIndexW(pszIconPath, v6, 0);
    hicon = 0LL;
    GetIcon = a2->lpVtbl->GetIcon;
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::reset(
      &hicon,
      0LL);
    v11 = ((__int64 (__fastcall *)(struct IImageList *, _QWORD, __int64, HICON *))GetIcon)(
            a2,
            CachedImageIndexW,
            0x10000LL,
            &hicon);
    v8 = v11;
    if ( v11 >= 0 )
    {
      if ( !hicon || ImageList_ReplaceIcon(this[43], -1, hicon) != -1 )
      {
        wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(&hicon);
        v8 = 0;
        goto LABEL_10;
      }
      v8 = -2147023728;
      v12 = 2147943568LL;
      v13 = 3461LL;
    }
    else
    {
      v12 = (unsigned int)v11;
      v13 = 3457LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)v12);
    wil::details::unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HICON__ *,int (*)(HICON__ *),&int DestroyIcon(HICON__ *),wistd::integral_constant<unsigned __int64,0>,HICON__ *,HICON__ *,0,std::nullptr_t>>(&hicon);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD7D,
      (int)"shell\\shell32\\docpropcontrols.cpp",
      (const char *)(unsigned int)v7);
  }
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&pszIconPath);
  return v8;
}
