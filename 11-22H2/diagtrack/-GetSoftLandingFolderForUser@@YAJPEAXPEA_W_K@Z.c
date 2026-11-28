/*
 * XREFs of ?GetSoftLandingFolderForUser@@YAJPEAXPEA_W_K@Z @ 0x18010EDCC
 * Callers:
 *     ?GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z @ 0x18010ECD4 (-GetSoftLandingFolderForUser@@YAJKPEA_W_K@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800A513C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AHPEAX@Z$1?CloseState@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x18011E530 (--1-$unique_storage@U-$resource_policy@PEAXP6AHPEAX@Z$1-CloseState@@YAH0@ZU-$integral_constant@_.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801333B4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     IsOpenStateExplicitPresent @ 0x180171EE8 (IsOpenStateExplicitPresent.c)
 */

__int64 __fastcall GetSoftLandingFolderForUser(HANDLE hToken, WCHAR *lpPathName, __int64 a3)
{
  __int64 v5; // rax
  const char *v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rdx
  HRESULT v9; // eax
  HRESULT v10; // esi
  unsigned __int32 v11; // ebx
  DWORD v12; // edi
  unsigned __int32 LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v16; // [rsp+50h] [rbp+18h] BYREF
  __int64 v17; // [rsp+58h] [rbp+20h] BYREF

  v16 = a3;
  if ( !(unsigned __int8)IsOpenStateExplicitPresent() || !(unsigned __int8)IsOpenStateExplicitPresent() )
    return 2147942527LL;
  v5 = OpenStateExplicit(hToken, L"Microsoft.Windows.ContentDeliveryManager_cw5n1h2txyewy");
  v17 = v5;
  v7 = v5;
  if ( !v5 )
  {
    v8 = 23LL;
LABEL_20:
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)v8,
                  (unsigned int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                  v6);
    goto LABEL_21;
  }
  v16 = 260LL;
  if ( !(unsigned int)GetStateFolder(v5, 1LL, lpPathName, &v16) )
  {
    v8 = 26LL;
    goto LABEL_20;
  }
  v16 = 260LL;
  v9 = PathCchCombine(lpPathName, 0x104uLL, lpPathName, L"Tips");
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
      (const char *)(unsigned int)v9);
    v11 = v10;
    goto LABEL_22;
  }
  if ( !ImpersonateLoggedOnUser(hToken) )
  {
    v8 = 32LL;
    goto LABEL_20;
  }
  if ( !CreateDirectoryW(lpPathName, 0LL) )
  {
    v12 = GetLastError();
    if ( v12 != 183 )
    {
      if ( !RevertToSelf() )
      {
        v8 = 39LL;
        goto LABEL_20;
      }
      if ( v12 )
      {
        LastError = wil::details::in1diag3::Return_Win32(
                      retaddr,
                      (void *)0x28,
                      (int)"onecoreuap\\shell\\twinui\\softlanding\\published\\softlandingcampaign.cpp",
                      (const char *)v12);
LABEL_21:
        v11 = LastError;
        goto LABEL_22;
      }
      v11 = 0;
LABEL_22:
      wil::details::unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (*)(void *),&int CloseState(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v17);
      return v11;
    }
  }
  if ( !RevertToSelf() )
  {
    v8 = 44LL;
    goto LABEL_20;
  }
  CloseState(v7);
  return 0LL;
}
