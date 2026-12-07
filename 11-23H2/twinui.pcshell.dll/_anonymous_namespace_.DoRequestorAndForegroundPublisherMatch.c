/*
 * XREFs of _anonymous_namespace_::DoRequestorAndForegroundPublisherMatch
 * Callers:
 *     _anonymous_namespace_::DoesRequestorMeetPinningForegroundRequirements
 * Callees:
 *     ??$_Traits_equal@U?$char_traits@G@std@@@std@@YA_NQEBG_K01@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?RequestorImagePath@PinRequestContext@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?reset@?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TryGetFilePublisher
 *     _anonymous_namespace_::TryGetProcessPublisher
 */

// Hidden C++ exception states: #wind=3
char __fastcall anonymous_namespace_::DoRequestorAndForegroundPublisherMatch(__int64 *a1)
{
  HWND ForegroundWindow; // rax
  HANDLE v3; // rax
  char *v4; // r8
  char *v5; // rcx
  std::_Ref_count_base *v6; // rcx
  std::_Ref_count_base *v8; // rcx
  __int128 v9; // [rsp+20h] [rbp-29h] BYREF
  __int128 v10; // [rsp+30h] [rbp-19h] BYREF
  DWORD dwProcessId; // [rsp+40h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+48h] [rbp-1h]
  HANDLE hObject; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v14[4]; // [rsp+58h] [rbp+Fh] BYREF
  _QWORD v15[2]; // [rsp+78h] [rbp+2Fh] BYREF
  __int64 v16; // [rsp+88h] [rbp+3Fh]
  unsigned __int64 v17; // [rsp+90h] [rbp+47h]

  v12 = a1;
  ForegroundWindow = GetForegroundWindow();
  GetWindowThreadProcessId(ForegroundWindow, &dwProcessId);
  hObject = 0LL;
  v3 = OpenProcess(0x1000u, 0, dwProcessId);
  wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hObject,
    v3);
  if ( hObject )
  {
    v9 = *PinRequestContext::RequestorImagePath(*a1, &v10);
    anonymous_namespace_::TryGetFilePublisher(v15, (LPCWSTR *)&v9);
    anonymous_namespace_::TryGetProcessPublisher(v14, (__int64)hObject);
    if ( v16 )
    {
      v4 = (char *)v14;
      if ( v14[3] >= 8uLL )
      {
        v4 = (char *)v14[0];
      }
      v5 = (char *)v15;
      if ( v17 >= 8 )
      {
        v5 = (char *)v15[0];
      }
      if ( std::_Traits_equal<std::char_traits<unsigned short>>(v5, v16, v4, v14[2]) )
      {
        std::wstring::_Tidy_deallocate((__int64)v14);
        std::wstring::_Tidy_deallocate((__int64)v15);
        CloseHandle(hObject);
        v6 = (std::_Ref_count_base *)a1[1];
        if ( v6 )
        {
          std::_Ref_count_base::_Decref(v6);
        }
        return 1;
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v14);
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
  if ( hObject )
  {
    CloseHandle(hObject);
  }
  v8 = (std::_Ref_count_base *)a1[1];
  if ( v8 )
  {
    std::_Ref_count_base::_Decref(v8);
  }
  return 0;
}
