/*
 * XREFs of ?Invoke@TaskbarPinService@Actions@CreativeFramework@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_N_K@Z
 *     ?GetAppAUMID@Actions@CreativeFramework@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W0@Z
 *     ?PinApp@Actions@CreativeFramework@@YAXPEB_W_N01@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall CreativeFramework::Actions::TaskbarPinService::Invoke(
        CreativeFramework::Actions::TaskbarPinService *this,
        const wchar_t *a2,
        __int64 a3,
        const wchar_t *a4)
{
  char v4; // bl
  char *v5; // rcx
  const WCHAR *v6; // r8
  const WCHAR *v7; // rdx
  const wchar_t *v8; // rdx
  __int64 v9; // r8
  const wchar_t *v10; // r9
  CreativeFramework::Actions **v11; // rcx
  CreativeFramework::Actions *v12[4]; // [rsp+20h] [rbp-38h] BYREF

  v4 = *((_BYTE *)this + 104);
  if ( *((_QWORD *)this + 11) )
  {
    v5 = (char *)this + 72;
    if ( *((_QWORD *)v5 + 3) >= 8uLL )
    {
      v5 = *(char **)v5;
    }
    LOBYTE(a4) = v4;
    CreativeFramework::Actions::PinApp((const WCHAR *)v5, a2, a3, a4);
  }
  else
  {
    v6 = (const WCHAR *)((char *)this + 40);
    if ( *((_QWORD *)this + 8) >= 8uLL )
    {
      v6 = *(const WCHAR **)v6;
    }
    v7 = (const WCHAR *)((char *)this + 8);
    if ( *((_QWORD *)this + 4) >= 8uLL )
    {
      v7 = *(const WCHAR **)v7;
    }
    CreativeFramework::Actions::GetAppAUMID((__int64)v12, v7, v6);
    v11 = v12;
    if ( v12[3] >= (CreativeFramework::Actions *)8 )
    {
      v11 = (CreativeFramework::Actions **)v12[0];
    }
    LOBYTE(v10) = v4;
    CreativeFramework::Actions::PinApp((const WCHAR *)v11, v8, v9, v10);
    std::wstring::_Tidy((const void **)v12, 1, 0LL);
  }
}
