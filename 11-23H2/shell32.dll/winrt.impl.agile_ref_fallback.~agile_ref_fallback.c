/*
 * XREFs of ??1agile_ref_fallback@impl@winrt@@QEAA@XZ
 * Callers:
 *     ?Release@agile_ref_fallback@impl@winrt@@UEAAIXZ
 * Callees:
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall winrt::impl::agile_ref_fallback::~agile_ref_fallback(winrt::impl::agile_ref_fallback *this)
{
  __int64 v1; // rdx
  __int64 *v2; // rbx

  v1 = *((unsigned int *)this + 4);
  *(_QWORD *)this = &winrt::impl::agile_ref_fallback::`vftable';
  v2 = (__int64 *)((char *)this + 8);
  (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1), v1);
  if ( *v2 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v2);
  }
  winrt::impl::atomic_ref_count::operator--(&`winrt::get_module_lock'::`2'::s_lock);
}
