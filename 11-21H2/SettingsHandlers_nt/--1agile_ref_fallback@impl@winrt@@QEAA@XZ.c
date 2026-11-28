/*
 * XREFs of ??1agile_ref_fallback@impl@winrt@@QEAA@XZ @ 0x18012AD9C
 * Callers:
 *     ?Release@agile_ref_fallback@impl@winrt@@UEAAIXZ @ 0x18012E100 (-Release@agile_ref_fallback@impl@winrt@@UEAAIXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall winrt::impl::agile_ref_fallback::~agile_ref_fallback(winrt::impl::agile_ref_fallback *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8

  v1 = *((unsigned int *)this + 4);
  *(_QWORD *)this = &winrt::impl::agile_ref_fallback::`vftable';
  v2 = (_QWORD *)((char *)this + 8);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1), v1);
  if ( *v2 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v2);
  if ( _InterlockedDecrement(&`winrt::get_module_lock'::`2'::s_lock) < 0 )
  {
    _o_terminate(v4, v3, v5);
    __debugbreak();
    JUMPOUT(0x18012AE03LL);
  }
}
