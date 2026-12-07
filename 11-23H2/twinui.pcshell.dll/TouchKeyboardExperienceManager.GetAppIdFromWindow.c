/*
 * XREFs of ?GetAppIdFromWindow@TouchKeyboardExperienceManager@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAUHWND__@@@Z
 * Callers:
 *     ?HandleForegroundChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJ_KPEAW4ShellRequestType@Text@Shell@Internal@Windows@@@Z
 *     ?RuntimeClassInitialize@TabTipAdapterPolicy@KeyboardHosting@@QEAAJAEBUITapInvokeTelemetryDataProvider@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?GetImmersiveAppIdFromWindow@CallerIdentity@@YAJPEAUHWND__@@PEAPEAG@Z
 *     ?GetProcessAppIdWithAppResolverFallback@CallerIdentity@@YAJPEAXPEAPEAG@Z
 *     ?make_cotaskmem_string_nothrow@wil@@YA@PEBG_K@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 */

// Hidden C++ exception states: #wind=3
void **__fastcall TouchKeyboardExperienceManager::GetAppIdFromWindow(
        void **a1,
        CallerIdentity *a2,
        __int64 a3,
        const char *a4)
{
  char *v6; // rbx
  void **v7; // rdx
  unsigned __int16 **v8; // r8
  void **v9; // rax
  unsigned __int16 **v10; // r8
  WCHAR *v11; // rcx
  char *FileNameW; // rax
  void *v13; // rcx
  void **cotaskmem_string_nothrow; // rax
  void **v16; // rbx
  LPVOID pv; // [rsp+50h] [rbp+8h] BYREF
  DWORD dwProcessId; // [rsp+58h] [rbp+10h] BYREF
  LPCWSTR pszPath; // [rsp+60h] [rbp+18h] BYREF
  HANDLE v20; // [rsp+68h] [rbp+20h] BYREF

  pv = a1;
  *a1 = 0LL;
  if ( !a2 )
  {
    goto LABEL_18;
  }
  dwProcessId = 0;
  GetWindowThreadProcessId((HWND)a2, &dwProcessId);
  v6 = (char *)OpenProcess(0x1000u, 0, dwProcessId);
  v20 = v6;
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v7 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(a1);
    if ( (int)CallerIdentity::GetImmersiveAppIdFromWindow(a2, (unsigned int **)v7, v8) < 0 )
    {
      pszPath = 0LL;
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)&pszPath);
      if ( (int)CallerIdentity::GetProcessAppIdWithAppResolverFallback(v6, (unsigned int **)v9, v10) >= 0 )
      {
        v11 = (WCHAR *)pszPath;
        if ( !pszPath )
        {
          goto LABEL_14;
        }
        FileNameW = (char *)PathFindFileNameW(pszPath);
        if ( FileNameW )
        {
          wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
            &v20,
            FileNameW,
            0xFFFFFFFFFFFFFFFFuLL,
            a4);
          if ( a1 == &v20 )
          {
            v13 = v20;
          }
          else
          {
            if ( *a1 )
            {
              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*a1);
            }
            *a1 = v20;
            v13 = 0LL;
          }
          if ( v13 )
          {
            CoTaskMemFree(v13);
          }
        }
      }
      v11 = (WCHAR *)pszPath;
LABEL_14:
      if ( v11 )
      {
        CoTaskMemFree(v11);
      }
    }
  }
  if ( (unsigned __int64)(v6 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v6);
  }
LABEL_18:
  if ( !*a1 )
  {
    cotaskmem_string_nothrow = (void **)wil::make_cotaskmem_string_nothrow(
                                          (wil *)&pv,
                                          (char *)&Buffer,
                                          0xFFFFFFFFFFFFFFFFuLL,
                                          a4);
    v16 = cotaskmem_string_nothrow;
    if ( a1 != cotaskmem_string_nothrow )
    {
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        a1,
        *cotaskmem_string_nothrow);
      *v16 = 0LL;
    }
    if ( pv )
    {
      CoTaskMemFree(pv);
    }
  }
  return a1;
}
