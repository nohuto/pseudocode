/*
 * XREFs of ?fallback_RoGetAgileReference@impl@winrt@@YAHIAEBUguid@2@PEAXPEAPEAX@Z @ 0x180133CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BE094 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     CoCreateInstance_0 @ 0x1800F0C0B (CoCreateInstance_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::fallback_RoGetAgileReference(
        winrt::impl *this,
        __int64 a2,
        const struct winrt::guid *a3,
        _QWORD *a4)
{
  HRESULT v7; // ebx
  _QWORD *v9; // rax
  int v10; // edx
  LPVOID v11; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-20h] BYREF
  int v13; // [rsp+38h] [rbp-18h] BYREF

  *a4 = 0LL;
  ppv = 0LL;
  v7 = CoCreateInstance_0(
         &`winrt::impl::fallback_RoGetAgileReference'::`2'::git_clsid,
         0LL,
         1u,
         &winrt::impl::guid_v<winrt::impl::IGlobalInterfaceTable>,
         &ppv);
  if ( v7 < 0
    || (v13 = 0,
        v7 = (*(__int64 (__fastcall **)(LPVOID, const struct winrt::guid *, __int64, int *))(*(_QWORD *)ppv + 24LL))(
               ppv,
               a3,
               a2,
               &v13),
        v7 < 0) )
  {
    if ( ppv )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&ppv);
    return (unsigned int)v7;
  }
  else
  {
    v9 = operator new(0x18uLL);
    if ( v9 )
    {
      v10 = v13;
      _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
      *v9 = &winrt::impl::agile_ref_fallback::`vftable';
      v11 = ppv;
      ppv = 0LL;
      v9[1] = v11;
      *((_DWORD *)v9 + 4) = v10;
      *((_DWORD *)v9 + 5) = 1;
    }
    *a4 = v9;
    if ( ppv )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&ppv);
    return 0LL;
  }
}
