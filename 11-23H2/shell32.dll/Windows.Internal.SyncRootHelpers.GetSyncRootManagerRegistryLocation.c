/*
 * XREFs of ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z
 * Callers:
 *     ??R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(
        Windows::Internal::SyncRootHelpers *this,
        const unsigned __int16 **a2)
{
  LPCWSTR v3; // rax
  int v4; // eax
  unsigned int v5; // edi
  int v7[4]; // [rsp+20h] [rbp-A8h]
  _BYTE v8[8]; // [rsp+30h] [rbp-98h] BYREF
  void **v9; // [rsp+38h] [rbp-90h] BYREF
  __int128 v10; // [rsp+40h] [rbp-88h]
  void ***v11; // [rsp+A0h] [rbp-28h]
  int v12[2]; // [rsp+A8h] [rbp-20h] BYREF
  const unsigned __int16 *v13; // [rsp+B0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  v3 = lpSubKey;
  if ( lpSubKey )
  {
    goto LABEL_5;
  }
  AcquireSRWLockExclusive(&stru_180827140);
  if ( lpSubKey )
  {
    goto LABEL_4;
  }
  v13 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager";
  *(_QWORD *)v12 = L"FESyncRootManager";
  *(_QWORD *)v7 = v12;
  *(_QWORD *)&v7[2] = &v13;
  v9 = &wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v11 = &v9;
  v10 = *(_OWORD *)v7;
  v4 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (LPVOID *)&lpSubKey,
         (__int64)v8);
  v5 = v4;
  if ( v4 >= 0 )
  {
LABEL_4:
    ReleaseSRWLockExclusive(&stru_180827140);
    v3 = lpSubKey;
LABEL_5:
    *(_QWORD *)this = v3;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    23LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
    (const char *)(unsigned int)v4);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    43LL,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
    (const char *)v5);
  ReleaseSRWLockExclusive(&stru_180827140);
  return v5;
}
