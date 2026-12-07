/*
 * XREFs of ?BuildDestSpecs@CBitBucket@@IEAAPEAXPEAU_IDA@@@Z
 * Callers:
 *     ?GetData@CBitBucketData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTGlobalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_OriginalPath@CBitBucket@@CAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
HGLOBAL __fastcall CBitBucket::BuildDestSpecs(CBitBucket *this, struct _IDA *a2)
{
  int v3; // r13d
  HGLOBAL v4; // rdi
  signed int v5; // r8d
  WCHAR *v6; // rbx
  unsigned __int64 v7; // rsi
  UINT v8; // r15d
  const struct _ITEMID_CHILD *v9; // r12
  LPWSTR FileNameW; // rax
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // edx
  wchar_t *v15; // r15
  UINT v16; // eax
  const struct _ITEMID_CHILD *v17; // r12
  const unsigned __int16 *v18; // rax
  HGLOBAL hMem; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v21; // [rsp+38h] [rbp-18h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-10h] BYREF

  v3 = 0;
  v4 = 0LL;
  hMem = 0LL;
  v5 = 0;
  v6 = 0LL;
  pszPath = 0LL;
  v7 = 1LL;
  v8 = 0;
  if ( !a2 )
  {
    goto LABEL_30;
  }
  do
  {
    if ( v8 != -1 && v8 >= a2->cidl )
    {
      break;
    }
    v9 = (const struct _ITEMID_CHILD *)((char *)a2 + *(&a2[1].cidl + v8));
    if ( !v9 )
    {
      break;
    }
    if ( v6 )
    {
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v6);
    }
    pszPath = 0LL;
    v5 = CBitBucket::_OriginalPath(v9, (char **)&pszPath);
    v6 = (WCHAR *)pszPath;
    if ( v5 >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      v11 = v7;
      v12 = -1LL;
      do
      {
        ++v12;
      }
      while ( FileNameW[v12] );
      this = (CBitBucket *)(v7 + v12 + 1);
      v13 = -1LL;
      if ( (unsigned __int64)this >= v7 )
      {
        v13 = (__int64)this;
      }
      v7 = v13;
      v5 = (unsigned __int64)this < v11 ? 0x80070216 : 0;
    }
    ++v8;
  }
  while ( v5 >= 0 );
  if ( v5 >= 0 )
  {
LABEL_30:
    v14 = _AllocArray<unsigned short,CTGlobalAllocPolicy>(this, 64, v7, &hMem);
    v4 = hMem;
    if ( v14 >= 0 )
    {
      v15 = (wchar_t *)hMem;
      v21 = (unsigned __int16 *)hMem;
      hMem = (HGLOBAL)v7;
      v16 = 0;
      if ( a2 )
      {
        while ( v16 == -1 || v16 < a2->cidl )
        {
          v17 = (const struct _ITEMID_CHILD *)((char *)a2 + *(&a2[1].cidl + v16));
          if ( !v17 )
          {
            break;
          }
          if ( v6 )
          {
            wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v6);
          }
          pszPath = 0LL;
          if ( (int)CBitBucket::_OriginalPath(v17, (char **)&pszPath) < 0 )
          {
            goto LABEL_26;
          }
          v6 = (WCHAR *)pszPath;
          v18 = PathFindFileNameW(pszPath);
          v14 = StringCchCopyExW(v15, v7, v18, &v21, (unsigned __int64 *)&hMem, 0);
          if ( v14 < 0 )
          {
            goto LABEL_26;
          }
          v15 = ++v21;
          v7 = (unsigned __int64)hMem - 1;
          hMem = (char *)hMem - 1;
          v16 = ++v3;
        }
        if ( v14 >= 0 )
        {
          goto LABEL_27;
        }
LABEL_26:
        GlobalFree(v4);
        v4 = 0LL;
      }
    }
  }
LABEL_27:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&pszPath);
  return v4;
}
