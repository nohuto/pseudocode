/*
 * XREFs of ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z @ 0x180166B5C
 * Callers:
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ @ 0x180045AFC (-GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ.c)
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z @ 0x180045EC8 (-GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellF.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002CED4 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ @ 0x18002F634 (-Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ.c)
 *     ?ResetEvent@details@wil@@YAXPEAX@Z @ 0x1800BEC88 (-ResetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180251268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(
        HANDLE *this,
        DWORD dwMilliseconds)
{
  int v4; // eax
  unsigned int v5; // edi
  void *v7; // rdx
  wil::details *v8; // rcx
  HANDLE Thread; // rax
  const char *v10; // r9
  unsigned int LastError; // ebx
  void *v12; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v4 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x388,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( *((_DWORD *)this + 19) != SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE|GLOBALCOUNTER_OVERLAYMANAGER) )
  {
    if ( *((_BYTE *)this + 73) )
      return WaitForSingleObject(this[7], dwMilliseconds) != 0 ? 0x8000000A : 0;
    v8 = (wil::details *)this[7];
    *((_BYTE *)this + 73) = 1;
    wil::details::ResetEvent(v8, v7);
    Thread = CreateThread(
               0LL,
               0LL,
               (LPTHREAD_START_ROUTINE)lambda_3393f412dd4c7450b0846aefe693de9d_::_lambda_invoker_cdecl_,
               this,
               0,
               0LL);
    v12 = Thread;
    *((_BYTE *)this + 73) = Thread != 0LL;
    if ( !Thread )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3A6,
                    (unsigned int)"shell\\shell32\\banners\\datamodel.cpp",
                    v10);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
      return LastError;
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
  }
  if ( *((_BYTE *)this + 73) )
    return WaitForSingleObject(this[7], dwMilliseconds) != 0 ? 0x8000000A : 0;
  return 0LL;
}
