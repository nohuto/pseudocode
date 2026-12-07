/*
 * XREFs of ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 */

__int64 __fastcall QuietHoursService::GetProcessPathOrAppIdFromHwnd(
        QuietHoursService *this,
        HWND a2,
        unsigned __int16 *a3)
{
  const char *v5; // r9
  __int64 v7; // rdx
  wil::details *v8; // rcx
  char *v9; // rsi
  __int64 v10; // r8
  const char *v11; // r9
  unsigned int LastErrorFailHr; // ebx
  __int64 v13; // rdx
  wil::details *v14; // rcx
  __int64 v15; // r8
  const char *v16; // r9
  const wchar_t *FileNameW; // rax
  char *v18; // rdi
  const char *v19; // r9
  PWSTR v20; // rbx
  LONG v21; // eax
  bool v22; // sf
  unsigned __int64 v23; // rax
  int v24; // r14d
  DWORD dwSize; // [rsp+20h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-18h] BYREF
  PWSTR applicationUserModelId[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  QuietHoursService *applicationUserModelIdLength; // [rsp+70h] [rbp+30h] BYREF
  DWORD dwProcessId; // [rsp+88h] [rbp+48h] BYREF

  applicationUserModelIdLength = this;
  dwProcessId = 0;
  if ( !GetWindowThreadProcessId(a2, &dwProcessId) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xAD,
             (__int64)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
             v5);
  }
  v9 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  if ( ((unsigned __int64)(v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    dwSize = 260;
    if ( !QueryFullProcessImageNameW(v9, 0, a3, &dwSize) )
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v14, v13, v15, v16);
LABEL_27:
      CloseHandle(v9);
      return LastErrorFailHr;
    }
    FileNameW = PathFindFileNameW(a3);
    if ( !_wcsicmp(L"ApplicationFrameHost.exe", FileNameW) )
    {
      lParam = dwProcessId;
      EnumChildWindows(a2, EnumChildWindowsCallback, (LPARAM)&lParam);
      if ( HIDWORD(lParam) )
      {
        if ( HIDWORD(lParam) != (_DWORD)lParam )
        {
          v18 = (char *)OpenProcess(0x1000u, 0, HIDWORD(lParam));
          if ( (unsigned __int64)(v18 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            LODWORD(applicationUserModelIdLength) = 0;
            if ( GetApplicationUserModelId(v18, (UINT32 *)&applicationUserModelIdLength, 0LL) == 122 )
            {
              if ( (_DWORD)applicationUserModelIdLength )
              {
                wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  applicationUserModelId,
                  0LL,
                  (unsigned int)applicationUserModelIdLength,
                  v19);
                v20 = applicationUserModelId[0];
                if ( applicationUserModelId[0] )
                {
                  v21 = GetApplicationUserModelId(
                          v18,
                          (UINT32 *)&applicationUserModelIdLength,
                          applicationUserModelId[0]);
                  v22 = v21 < 0;
                  if ( v21 > 0 )
                  {
                    v22 = 1;
                  }
                  if ( !v22 )
                  {
                    v23 = -1LL;
                    do
                    {
                      ++v23;
                    }
                    while ( v20[v23] );
                    if ( v23 >= 0x104 )
                    {
                      CoTaskMemFree(v20);
                      CloseHandle(v18);
                      LastErrorFailHr = -2147024774;
                      goto LABEL_27;
                    }
                    v24 = StringCchCopyW((char *)a3, 260LL, (char *)v20);
                    if ( v24 < 0 )
                    {
                      CoTaskMemFree(v20);
                      CloseHandle(v18);
                      LastErrorFailHr = v24;
                      goto LABEL_27;
                    }
                  }
                  CoTaskMemFree(v20);
                }
              }
            }
            CloseHandle(v18);
          }
        }
      }
    }
    LastErrorFailHr = 0;
    goto LABEL_27;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v8, v7, v10, v11);
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    goto LABEL_27;
  }
  return LastErrorFailHr;
}
