/*
 * XREFs of ??0StartupFolderNotification@@QEAA@U_GUID@@W4StartupAppLocation@@PEAUHKEY__@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?StartMonitor@StartupAppMonitor@@QEAAXXZ
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0StartupNotification@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=4
void **__fastcall StartupFolderNotification::StartupFolderNotification(
        void **a1,
        const KNOWNFOLDERID *a2,
        int a3,
        void *a4,
        __int64 a5)
{
  _QWORD *v9; // rax
  void **v10; // rax
  HRESULT v11; // eax
  _WORD *v12; // rdx
  unsigned __int64 v13; // r8
  LPVOID pv[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v16[5]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  pv[1] = a1;
  v16[4] = a5;
  v9 = std::wstring::wstring(v16, a5);
  StartupNotification::StartupNotification((__int64)a1, v9);
  *a1 = &StartupFolderNotification::`vftable';
  a1[8] = 0LL;
  a1[10] = 0LL;
  a1[11] = (void *)7;
  *((_WORD *)a1 + 32) = 0;
  *((_DWORD *)a1 + 14) = a3;
  pv[0] = 0LL;
  v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(pv);
  v11 = SHGetKnownFolderPath(a2, 0, 0LL, (PWSTR *)v10);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      303LL,
      (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
      (const char *)(unsigned int)v11,
      (int)pv[0]);
  }
  v12 = pv[0];
  pv[0] = 0LL;
  v13 = -1LL;
  do
  {
    ++v13;
  }
  while ( v12[v13] );
  std::wstring::assign(a1 + 8, v12, v13);
  a1[12] = a4;
  if ( pv[0] )
  {
    CoTaskMemFree(pv[0]);
  }
  std::wstring::_Tidy_deallocate(a5);
  return a1;
}
