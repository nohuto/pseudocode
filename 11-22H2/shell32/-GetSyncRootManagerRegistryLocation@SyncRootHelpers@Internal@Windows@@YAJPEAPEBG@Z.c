/*
 * XREFs of ?GetSyncRootManagerRegistryLocation@SyncRootHelpers@Internal@Windows@@YAJPEAPEBG@Z @ 0x1800C74D8
 * Callers:
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x18002F634 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ.c)
 *     ??R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ @ 0x1800C73C8 (--R_lambda_ea9c6a719f4a9bb818bf1c421ccbcdfc_@@QEBA@XZ.c)
 * Callees:
 *     ??$AdaptFixedSizeToAllocatedResult@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@$0BAA@@wil@@YAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z @ 0x18007DAC0 (--$AdaptFixedSizeToAllocatedResult@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AX.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall Windows::Internal::SyncRootHelpers::GetSyncRootManagerRegistryLocation(
        Windows::Internal::SyncRootHelpers *this,
        const unsigned __int16 **a2)
{
  LPCWSTR v3; // rax
  int v4; // eax
  unsigned int v5; // edi
  int v7[4]; // [rsp+20h] [rbp-A8h]
  int v8; // [rsp+20h] [rbp-A8h]
  _BYTE v9[8]; // [rsp+30h] [rbp-98h] BYREF
  void **v10; // [rsp+38h] [rbp-90h] BYREF
  __int128 v11; // [rsp+40h] [rbp-88h]
  void ***v12; // [rsp+A0h] [rbp-28h]
  int v13[2]; // [rsp+A8h] [rbp-20h] BYREF
  const unsigned __int16 *v14; // [rsp+B0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  *(_QWORD *)this = 0LL;
  v3 = lpSubKey;
  if ( lpSubKey )
    goto LABEL_5;
  AcquireSRWLockExclusive(&stru_180827140);
  if ( lpSubKey )
    goto LABEL_4;
  v14 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager";
  *(_QWORD *)v13 = L"FESyncRootManager";
  *(_QWORD *)v7 = v13;
  *(_QWORD *)&v7[2] = &v14;
  v10 = &wistd::__function::__func<_lambda_0e39b4e02d07fc3330b16054b36d48cc_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v12 = &v10;
  v11 = *(_OWORD *)v7;
  v4 = wil::AdaptFixedSizeToAllocatedResult<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>,256>(
         (LPVOID *)&lpSubKey,
         (__int64)v9);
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
    (void *)0x17,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
    (const char *)(unsigned int)v4,
    (int)v13);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2B,
    (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\StateSepUtil.h",
    (const char *)v5,
    v8);
  ReleaseSRWLockExclusive(&stru_180827140);
  return v5;
}
