/*
 * XREFs of ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z @ 0x18038B04C
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18038BFF0 (-GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802338B0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180255450 (--$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18038FB94 (-_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=3
HGLOBAL __fastcall CBitBucket::BuildDestSpecs(CBitBucket *this, struct _IDA *a2)
{
  HGLOBAL v3; // r14
  unsigned __int64 v4; // rcx
  WCHAR *v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 v7; // r15
  const struct _ITEMID_CHILD *v8; // r13
  DWORD LastError; // edi
  int v10; // eax
  LPWSTR FileNameW; // rax
  unsigned __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  int v16; // ecx
  wchar_t *v17; // r15
  __int64 v18; // r13
  __int64 v19; // rax
  bool v20; // zf
  const struct _ITEMID_CHILD *v21; // rax
  DWORD v22; // edi
  const unsigned __int16 *v23; // rax
  HGLOBAL hMem; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v26; // [rsp+38h] [rbp-28h] BYREF
  const struct _ITEMID_CHILD *v27; // [rsp+40h] [rbp-20h]
  LPCWSTR pszPath; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0LL;
  hMem = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  pszPath = 0LL;
  v6 = 1LL;
  LODWORD(v7) = 0;
  while ( a2 )
  {
    if ( (_DWORD)v7 == -1 || (unsigned int)v7 < a2->cidl )
    {
      v7 = (unsigned int)(v7 + 1);
      v8 = (const struct _ITEMID_CHILD *)((char *)a2 + a2->aoffset[v7]);
      if ( v8 )
      {
        if ( v5 )
        {
          LastError = GetLastError();
          CoTaskMemFree(v5);
          SetLastError(LastError);
        }
        pszPath = 0LL;
        v10 = CBitBucket::_OriginalPath(v8, (unsigned __int16 **)&pszPath);
        v4 = (unsigned int)v10;
        v5 = (WCHAR *)pszPath;
        if ( v10 >= 0 )
        {
          FileNameW = PathFindFileNameW(pszPath);
          v12 = v6;
          v13 = -1LL;
          do
            ++v13;
          while ( FileNameW[v13] );
          v14 = v6 + v13 + 1;
          v15 = -1LL;
          if ( v14 >= v6 )
            v15 = v14;
          v6 = v15;
          v4 = v14 < v12 ? 0x80070216 : 0;
        }
        if ( (v4 & 0x80000000) == 0LL )
          continue;
      }
    }
    if ( (v4 & 0x80000000) != 0LL )
      goto LABEL_30;
    break;
  }
  v16 = _AllocArray<unsigned short,CTGlobalAllocPolicy>((void *)v4, 0x40u, v6, &hMem);
  v3 = hMem;
  if ( v16 >= 0 )
  {
    v17 = (wchar_t *)hMem;
    v26 = (unsigned __int16 *)hMem;
    hMem = (HGLOBAL)v6;
    LODWORD(v18) = 0;
    while ( a2 )
    {
      if ( (_DWORD)v18 == -1 || (unsigned int)v18 < a2->cidl )
      {
        v18 = (unsigned int)(v18 + 1);
        v19 = a2->aoffset[v18];
        v20 = (struct _IDA *)((char *)a2 + v19) == 0LL;
        v21 = (const struct _ITEMID_CHILD *)((char *)a2 + v19);
        v27 = v21;
        if ( !v20 )
        {
          if ( v5 )
          {
            v22 = GetLastError();
            CoTaskMemFree(v5);
            SetLastError(v22);
            v21 = v27;
          }
          pszPath = 0LL;
          v16 = CBitBucket::_OriginalPath(v21, (unsigned __int16 **)&pszPath);
          v5 = (WCHAR *)pszPath;
          if ( v16 >= 0 )
          {
            v23 = PathFindFileNameW(pszPath);
            v16 = StringCchCopyExW(v17, v6, v23, &v26, (unsigned __int64 *)&hMem, 0);
            v17 = v26;
            v6 = (unsigned __int64)hMem;
            if ( v16 >= 0 )
            {
              v17 = ++v26;
              v6 = (unsigned __int64)hMem - 1;
              hMem = (char *)hMem - 1;
            }
          }
          if ( v16 >= 0 )
            continue;
        }
      }
      if ( v16 < 0 )
      {
        GlobalFree(v3);
        v3 = 0LL;
      }
      break;
    }
  }
LABEL_30:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return v3;
}
