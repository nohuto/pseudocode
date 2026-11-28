/*
 * XREFs of ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z @ 0x1800A38D8
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1800A3250 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18005D35C (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18005FD64 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800619B4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180063020 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall QuietHoursService::GetProcessPathOrAppIdFromHwnd(QuietHoursService *this, HWND a2, WCHAR *a3)
{
  const char *v5; // r9
  char *v6; // rax
  wil::details *v7; // rcx
  int LastErrorFailHr; // ebx
  const wchar_t *FileNameW; // rax
  char *v11; // rdi
  const char *v12; // r9
  char *v13; // rbx
  LONG v14; // eax
  bool v15; // sf
  unsigned __int64 v16; // rax
  DWORD dwSize; // [rsp+20h] [rbp-30h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-28h] BYREF
  PWSTR applicationUserModelId; // [rsp+30h] [rbp-20h] BYREF
  void *v20; // [rsp+38h] [rbp-18h] BYREF
  void *v21; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  QuietHoursService *applicationUserModelIdLength; // [rsp+70h] [rbp+20h] BYREF
  DWORD dwProcessId; // [rsp+88h] [rbp+38h] BYREF

  applicationUserModelIdLength = this;
  dwProcessId = 0;
  if ( GetWindowThreadProcessId(a2, &dwProcessId) )
  {
    v6 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
    v21 = v6;
    v7 = (wil::details *)(v6 + 1);
    if ( ((unsigned __int64)(v6 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      dwSize = 260;
      if ( QueryFullProcessImageNameW(v6, 0, a3, &dwSize) )
      {
        FileNameW = (const wchar_t *)PathFindFileNameW(a3);
        if ( !_wcsicmp(L"ApplicationFrameHost.exe", FileNameW) )
        {
          lParam = dwProcessId;
          EnumChildWindows(a2, EnumChildWindowsCallback, (LPARAM)&lParam);
          if ( HIDWORD(lParam) )
          {
            if ( HIDWORD(lParam) != (_DWORD)lParam )
            {
              v11 = (char *)OpenProcess(0x1000u, 0, HIDWORD(lParam));
              v20 = v11;
              if ( (unsigned __int64)(v11 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
              {
                LODWORD(applicationUserModelIdLength) = 0;
                if ( GetApplicationUserModelId(v11, (UINT32 *)&applicationUserModelIdLength, 0LL) == 122 )
                {
                  if ( (_DWORD)applicationUserModelIdLength )
                  {
                    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                      &applicationUserModelId,
                      0LL,
                      (unsigned int)applicationUserModelIdLength,
                      v12);
                    v13 = (char *)applicationUserModelId;
                    if ( applicationUserModelId )
                    {
                      v14 = GetApplicationUserModelId(
                              v11,
                              (UINT32 *)&applicationUserModelIdLength,
                              applicationUserModelId);
                      v15 = v14 < 0;
                      if ( v14 > 0 )
                        v15 = 1;
                      if ( !v15 )
                      {
                        v16 = -1LL;
                        do
                          ++v16;
                        while ( *(_WORD *)&v13[2 * v16] );
                        if ( v16 >= 0x104 )
                        {
                          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&applicationUserModelId);
                          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
                          LastErrorFailHr = -2147024774;
                          goto LABEL_4;
                        }
                        LastErrorFailHr = StringCchCopyW((char *)a3, 260LL, v13);
                        if ( LastErrorFailHr < 0 )
                        {
                          wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&applicationUserModelId);
                          wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
                          goto LABEL_4;
                        }
                      }
                    }
                    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&applicationUserModelId);
                  }
                }
              }
              wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v20);
            }
          }
        }
        LastErrorFailHr = 0;
        goto LABEL_4;
      }
    }
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v7);
LABEL_4:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v21);
    return (unsigned int)LastErrorFailHr;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0xA5,
           (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
           v5);
}
