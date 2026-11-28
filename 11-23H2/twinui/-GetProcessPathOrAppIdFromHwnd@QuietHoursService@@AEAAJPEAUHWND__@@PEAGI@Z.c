/*
 * XREFs of ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z @ 0x1801134D4
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1801139A0 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180016D48 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180058BF0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18014732C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall QuietHoursService::GetProcessPathOrAppIdFromHwnd(QuietHoursService *this, HWND a2, WCHAR *a3)
{
  const char *v5; // r9
  wil::details *v7; // rcx
  char *v8; // rsi
  unsigned int LastErrorFailHr; // ebx
  wil::details *v10; // rcx
  const wchar_t *FileNameW; // rax
  char *v12; // rdi
  const char *v13; // r9
  PWSTR v14; // rbx
  LONG v15; // eax
  bool v16; // sf
  unsigned __int64 v17; // rax
  int v18; // r14d
  DWORD dwSize; // [rsp+20h] [rbp-20h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-18h] BYREF
  PWSTR applicationUserModelId[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  QuietHoursService *applicationUserModelIdLength; // [rsp+70h] [rbp+30h] BYREF
  DWORD dwProcessId; // [rsp+88h] [rbp+48h] BYREF

  applicationUserModelIdLength = this;
  dwProcessId = 0;
  if ( !GetWindowThreadProcessId(a2, &dwProcessId) )
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xAD,
             (unsigned int)"shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp",
             v5);
  v8 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  if ( ((unsigned __int64)(v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    dwSize = 260;
    if ( !QueryFullProcessImageNameW(v8, 0, a3, &dwSize) )
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v10);
LABEL_27:
      CloseHandle(v8);
      return LastErrorFailHr;
    }
    FileNameW = (const wchar_t *)PathFindFileNameW(a3);
    if ( !_wcsicmp(L"ApplicationFrameHost.exe", FileNameW) )
    {
      lParam = dwProcessId;
      EnumChildWindows(a2, EnumChildWindowsCallback, (LPARAM)&lParam);
      if ( HIDWORD(lParam) )
      {
        if ( HIDWORD(lParam) != (_DWORD)lParam )
        {
          v12 = (char *)OpenProcess(0x1000u, 0, HIDWORD(lParam));
          if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          {
            LODWORD(applicationUserModelIdLength) = 0;
            if ( GetApplicationUserModelId(v12, (UINT32 *)&applicationUserModelIdLength, 0LL) == 122 )
            {
              if ( (_DWORD)applicationUserModelIdLength )
              {
                wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
                  applicationUserModelId,
                  0LL,
                  (unsigned int)applicationUserModelIdLength,
                  v13);
                v14 = applicationUserModelId[0];
                if ( applicationUserModelId[0] )
                {
                  v15 = GetApplicationUserModelId(
                          v12,
                          (UINT32 *)&applicationUserModelIdLength,
                          applicationUserModelId[0]);
                  v16 = v15 < 0;
                  if ( v15 > 0 )
                    v16 = 1;
                  if ( !v16 )
                  {
                    v17 = -1LL;
                    do
                      ++v17;
                    while ( v14[v17] );
                    if ( v17 >= 0x104 )
                    {
                      CoTaskMemFree(v14);
                      CloseHandle(v12);
                      LastErrorFailHr = -2147024774;
                      goto LABEL_27;
                    }
                    v18 = StringCchCopyW((char *)a3, 260LL, (char *)v14);
                    if ( v18 < 0 )
                    {
                      CoTaskMemFree(v14);
                      CloseHandle(v12);
                      LastErrorFailHr = v18;
                      goto LABEL_27;
                    }
                  }
                  CoTaskMemFree(v14);
                }
              }
            }
            CloseHandle(v12);
          }
        }
      }
    }
    LastErrorFailHr = 0;
    goto LABEL_27;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v7);
  if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    goto LABEL_27;
  return LastErrorFailHr;
}
