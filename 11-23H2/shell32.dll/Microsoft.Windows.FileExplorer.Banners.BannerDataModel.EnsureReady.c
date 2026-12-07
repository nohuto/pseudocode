/*
 * XREFs of ?EnsureReady@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJK@Z
 * Callers:
 *     ?GetBannerDataForFolder@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@QEAAJPEAUIShellFolder@@QEAPEAVBannerData@2345@@Z
 *     ?GetInstance@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@SAPEAV12345@XZ
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ?Initialize@BannerDataModel@Banners@FileExplorer@Windows@Microsoft@@AEAAJXZ
 *     ?ResetEvent@details@wil@@YAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall Microsoft::Windows::FileExplorer::Banners::BannerDataModel::EnsureReady(
        Microsoft::Windows::FileExplorer::Banners::BannerDataModel *this,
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

  v4 = Microsoft::Windows::FileExplorer::Banners::BannerDataModel::Initialize((char *)this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      904LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  if ( *((_DWORD *)this + 19) != SHGlobalCounterGetValue(GLOBALCOUNTER_BANNERS_DATAMODEL_CACHE_MACHINEWIDE) )
  {
    if ( *((_BYTE *)this + 73) )
    {
      return WaitForSingleObject(*((HANDLE *)this + 7), dwMilliseconds) != 0 ? 0x8000000A : 0;
    }
    v8 = (wil::details *)*((_QWORD *)this + 7);
    *((_BYTE *)this + 73) = 1;
    wil::details::ResetEvent(v8, v7);
    Thread = CreateThread(0LL, 0LL, lambda_3393f412dd4c7450b0846aefe693de9d_::_lambda_invoker_cdecl_, this, 0, 0LL);
    v12 = Thread;
    *((_BYTE *)this + 73) = Thread != 0LL;
    if ( !Thread )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x3A6,
                    (__int64)"shell\\shell32\\banners\\datamodel.cpp",
                    v10);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
      return LastError;
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v12);
  }
  if ( *((_BYTE *)this + 73) )
  {
    return WaitForSingleObject(*((HANDLE *)this + 7), dwMilliseconds) != 0 ? 0x8000000A : 0;
  }
  return 0LL;
}
