/*
 * XREFs of ?FindLocalDiskLocation@PiiSafeShellitemParsingNameProperties@@AEAA?AW4ShellitemParsingNameRootLoc@@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@AEAE@Z @ 0x1800B9548
 * Callers:
 *     ?PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z @ 0x1800B8ED8 (-PopulateBasicFields@PiiSafeShellitemParsingNameProperties@@AEAAXPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     details::safemake_cotaskmem_string_nothrow @ 0x1800B94AC (details--safemake_cotaskmem_string_nothrow.c)
 *     ?CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z @ 0x1800B94D8 (-CalculatePathDepth@PiiSafeShellitemParsingNameProperties@@AEAAEPEBG_N@Z.c)
 *     ?get@?$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ@Z @ 0x1800B9744 (-get@-$static_lazy@VPiiSafeKnownFolderList@@@details@wil@@QEAAPEAVPiiSafeKnownFolderList@@P6AXXZ.c)
 *     ?ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z @ 0x1800B97F8 (-ReturnMatchingKnownFolder@PiiSafeKnownFolderList@@QEAAPEBVPiiSafeKnownFolder@@QEBG@Z.c)
 *     PathComparePaths @ 0x1800B9900 (PathComparePaths.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char __fastcall PiiSafeShellitemParsingNameProperties::FindLocalDiskLocation(
        __int64 a1,
        const unsigned __int16 *const *a2,
        char *a3)
{
  PiiSafeKnownFolderList *v5; // rax
  const unsigned __int16 **v6; // rax
  PiiSafeShellitemParsingNameProperties *v7; // rcx
  const unsigned __int16 **v8; // rbx
  char v9; // al
  __int64 v10; // r8
  const char *v11; // r9
  char v12; // si
  char v13; // r14
  __int64 v14; // rcx
  const WCHAR *v15; // rbx
  const wchar_t **v16; // rdi
  LPCWCH lpString1[2]; // [rsp+20h] [rbp-E0h] BYREF
  const wchar_t *v19; // [rsp+30h] [rbp-D0h] BYREF
  __int16 v20; // [rsp+38h] [rbp-C8h]
  const wchar_t *v21; // [rsp+40h] [rbp-C0h]
  __int16 v22; // [rsp+48h] [rbp-B8h]
  const wchar_t *v23; // [rsp+50h] [rbp-B0h]
  __int16 v24; // [rsp+58h] [rbp-A8h]
  const wchar_t *v25; // [rsp+60h] [rbp-A0h]
  __int16 v26; // [rsp+68h] [rbp-98h]
  const wchar_t *v27; // [rsp+70h] [rbp-90h]
  __int16 v28; // [rsp+78h] [rbp-88h]
  const wchar_t *v29; // [rsp+80h] [rbp-80h]
  __int16 v30; // [rsp+88h] [rbp-78h]
  const wchar_t *v31; // [rsp+90h] [rbp-70h]
  __int16 v32; // [rsp+98h] [rbp-68h]
  const wchar_t *v33; // [rsp+A0h] [rbp-60h]
  __int16 v34; // [rsp+A8h] [rbp-58h]
  const wchar_t *v35; // [rsp+B0h] [rbp-50h]
  __int16 v36; // [rsp+B8h] [rbp-48h]
  const wchar_t *v37; // [rsp+C0h] [rbp-40h]
  __int16 v38; // [rsp+C8h] [rbp-38h]
  const wchar_t *v39; // [rsp+D0h] [rbp-30h]
  __int16 v40; // [rsp+D8h] [rbp-28h]
  const wchar_t *v41; // [rsp+E0h] [rbp-20h]
  __int16 v42; // [rsp+E8h] [rbp-18h]
  const wchar_t *v43; // [rsp+F0h] [rbp-10h]
  __int16 v44; // [rsp+F8h] [rbp-8h]
  __int64 v45; // [rsp+100h] [rbp+0h] BYREF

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
      v12 = 11;
      v13 = v9;
      if ( *((_BYTE *)v8 + 8) == 11 )
      {
        v14 = -1LL;
        do
          ++v14;
        while ( (*v8)[v14] );
        details::safemake_cotaskmem_string_nothrow(lpString1, (char *)&(*a2)[v14], v10, v11);
        v15 = lpString1[0];
        if ( lpString1[0] )
        {
          v20 = 3073;
          v19 = L"\\Desktop";
          v16 = &v19;
          v22 = 3585;
          v21 = L"\\Downloads";
          v23 = L"\\Documents";
          v25 = L"\\Pictures\\Camera Roll";
          v27 = L"\\Pictures\\Screenshots";
          v29 = L"\\Pictures";
          v31 = L"\\Videos";
          v33 = L"\\Music";
          v35 = L"\\3D Objects";
          v37 = L"\\Onedrive -";
          v39 = L"\\Google Drive";
          v41 = L"\\Dropbox";
          v43 = L"\\Sharepoint";
          v24 = 3329;
          v26 = 3842;
          v28 = 5122;
          v30 = 4097;
          v32 = 4609;
          v34 = 4353;
          v36 = 4865;
          v38 = 17921;
          v40 = 23041;
          v42 = 20481;
          v44 = 25601;
          while ( (unsigned int)PathComparePaths(*v16, v15) == 1 )
          {
            v16 += 2;
            if ( v16 == (const wchar_t **)&v45 )
              goto LABEL_10;
          }
          v13 += *((_BYTE *)v16 + 8);
          v12 = *((_BYTE *)v16 + 9);
        }
LABEL_10:
        *a3 = v13;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)lpString1);
        LOBYTE(v5) = v12;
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
