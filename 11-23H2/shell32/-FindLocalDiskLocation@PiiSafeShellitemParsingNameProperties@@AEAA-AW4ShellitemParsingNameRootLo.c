/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800B2FA4
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B1880 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x1800B31B0 (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1800B3254 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 *     PathComparePaths @ 0x1800B3310 (PathComparePaths.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x1800B3428 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x18010E7B4 (details--safemake_cotaskmem_string_nothrow.c)
 */

char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
        __int64 a1,
        const unsigned __int16 *const *a2,
        unsigned __int8 *a3)
{
  PiiSafeKnownFolderList *v5; // rax
  const unsigned __int16 **v6; // rax
  PiiSafeShellitemParsingNameProperties *v7; // rcx
  const unsigned __int16 **v8; // rbx
  unsigned __int8 v9; // al
  char v10; // r14
  unsigned __int8 v11; // si
  __int64 v12; // rcx
  const WCHAR *v13; // rbx
  const wchar_t **v14; // rdi
  LPCWCH lpString1[2]; // [rsp+20h] [rbp-E0h] BYREF
  const wchar_t *v17; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v18; // [rsp+38h] [rbp-C8h]
  const wchar_t *v19; // [rsp+40h] [rbp-C0h]
  __int16 v20; // [rsp+48h] [rbp-B8h]
  const wchar_t *v21; // [rsp+50h] [rbp-B0h]
  __int16 v22; // [rsp+58h] [rbp-A8h]
  const wchar_t *v23; // [rsp+60h] [rbp-A0h]
  __int16 v24; // [rsp+68h] [rbp-98h]
  const wchar_t *v25; // [rsp+70h] [rbp-90h]
  __int16 v26; // [rsp+78h] [rbp-88h]
  const wchar_t *v27; // [rsp+80h] [rbp-80h]
  __int16 v28; // [rsp+88h] [rbp-78h]
  const wchar_t *v29; // [rsp+90h] [rbp-70h]
  __int16 v30; // [rsp+98h] [rbp-68h]
  const wchar_t *v31; // [rsp+A0h] [rbp-60h]
  __int16 v32; // [rsp+A8h] [rbp-58h]
  const wchar_t *v33; // [rsp+B0h] [rbp-50h]
  __int16 v34; // [rsp+B8h] [rbp-48h]
  const wchar_t *v35; // [rsp+C0h] [rbp-40h]
  __int16 v36; // [rsp+C8h] [rbp-38h]
  const wchar_t *v37; // [rsp+D0h] [rbp-30h]
  __int16 v38; // [rsp+D8h] [rbp-28h]
  const wchar_t *v39; // [rsp+E0h] [rbp-20h]
  __int16 v40; // [rsp+E8h] [rbp-18h]
  const wchar_t *v41; // [rsp+F0h] [rbp-10h]
  __int16 v42; // [rsp+F8h] [rbp-8h]
  __int64 v43; // [rsp+100h] [rbp+0h] BYREF

  *a3 = 0;
  v5 = (PiiSafeKnownFolderList *)wil::details::static_lazy<PiiSafeKnownFolderList>::get(
                                   a1,
                                   _lambda_00bcf63a94f1ac9597779aa45e75346d_::_lambda_invoker_cdecl_);
  if ( v5 )
  {
    v6 = (const unsigned __int16 **)PiiSafeKnownFolderList::ReturnMatchingKnownFolder(v5, *a2);
    v8 = v6;
    if ( v6 )
    {
      v9 = PiiSafeShellitemParsingNameProperties::CalculatePathDepth(v7, *v6, 0);
      v10 = 11;
      v11 = v9;
      if ( *((_BYTE *)v8 + 8) == 11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( (*v8)[v12] );
        details::safemake_cotaskmem_string_nothrow(lpString1, &(*a2)[v12]);
        v13 = lpString1[0];
        if ( lpString1[0] )
        {
          v18 = 3073;
          v17 = L"\\Desktop";
          v14 = &v17;
          v20 = 3585;
          v19 = L"\\Downloads";
          v21 = L"\\Documents";
          v23 = L"\\Pictures\\Camera Roll";
          v25 = L"\\Pictures\\Screenshots";
          v27 = L"\\Pictures";
          v29 = L"\\Videos";
          v31 = L"\\Music";
          v33 = L"\\3D Objects";
          v35 = L"\\Onedrive -";
          v37 = L"\\Google Drive";
          v39 = L"\\Dropbox";
          v41 = L"\\Sharepoint";
          v22 = 3329;
          v24 = 3842;
          v26 = 5122;
          v28 = 4097;
          v30 = 4609;
          v32 = 4353;
          v34 = 4865;
          v36 = 17921;
          v38 = 23041;
          v40 = 20481;
          v42 = 25601;
          while ( (unsigned int)PathComparePaths(*v14, v13) == 1 )
          {
            v14 += 2;
            if ( v14 == (const wchar_t **)&v43 )
              goto LABEL_10;
          }
          v11 += *((_BYTE *)v14 + 8);
          v10 = *((_BYTE *)v14 + 9);
        }
LABEL_10:
        *a3 = v11;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)lpString1);
        LOBYTE(v5) = v10;
      }
      else
      {
        *a3 = v9;
        LOBYTE(v5) = *((_BYTE *)v8 + 8);
      }
    }
    else
    {
      LOBYTE(v5) = 1;
    }
  }
  return (char)v5;
}
