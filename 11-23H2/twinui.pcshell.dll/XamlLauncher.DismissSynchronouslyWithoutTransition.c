/*
 * XREFs of ?DismissSynchronouslyWithoutTransition@XamlLauncher@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XamlLauncher::DismissSynchronouslyWithoutTransition(XamlLauncher *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 46);
  if ( !v2 )
  {
    return 2147943568LL;
  }
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2) )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 46) + 72LL))(*((_QWORD *)this + 46), 7LL);
  }
  return 0LL;
}
