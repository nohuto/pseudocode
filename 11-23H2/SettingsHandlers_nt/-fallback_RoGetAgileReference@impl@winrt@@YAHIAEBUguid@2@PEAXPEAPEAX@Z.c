/*
 * XREFs of ?fallback_RoGetAgileReference@impl@winrt@@YAHIAEBUguid@2@PEAXPEAPEAX@Z @ 0x180156BA0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     CoCreateInstance_0 @ 0x18000DA2F (CoCreateInstance_0.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?put@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@QEAAPEAPEAUIGlobalInterfaceTable@impl@2@XZ @ 0x18015850C (-put@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@QEAAPEAPEAUIGlobalInterfaceTable@impl@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall winrt::impl::fallback_RoGetAgileReference(
        winrt::impl *this,
        __int64 a2,
        const struct winrt::guid *a3,
        _QWORD *a4)
{
  LPVOID *ppv; // rax
  HRESULT Instance_0; // ebx
  _QWORD *v10; // rax
  int v11; // edx
  __int64 v12[2]; // [rsp+30h] [rbp-10h] BYREF
  int v13; // [rsp+78h] [rbp+38h] BYREF

  *a4 = 0LL;
  v12[0] = 0LL;
  ppv = (LPVOID *)winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::put(v12);
  Instance_0 = CoCreateInstance_0(
                 &`winrt::impl::fallback_RoGetAgileReference'::`2'::git_clsid,
                 0LL,
                 1u,
                 &winrt::impl::guid_v<winrt::impl::IGlobalInterfaceTable>,
                 ppv);
  if ( Instance_0 < 0
    || (v13 = 0,
        Instance_0 = (*(__int64 (__fastcall **)(__int64, const struct winrt::guid *, __int64, int *))(*(_QWORD *)v12[0] + 24LL))(
                       v12[0],
                       a3,
                       a2,
                       &v13),
        Instance_0 < 0) )
  {
    if ( v12[0] )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v12);
    return (unsigned int)Instance_0;
  }
  else
  {
    v10 = operator new(0x18uLL);
    v11 = v13;
    _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
    *v10 = &winrt::impl::agile_ref_fallback::`vftable';
    v10[1] = v12[0];
    *((_DWORD *)v10 + 4) = v11;
    *((_DWORD *)v10 + 5) = 1;
    *a4 = v10;
    return 0LL;
  }
}
