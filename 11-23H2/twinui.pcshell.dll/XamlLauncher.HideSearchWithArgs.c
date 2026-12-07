/*
 * XREFs of ?HideSearchWithArgs@XamlLauncher@@AEAAJPEAUHSTRING__@@@Z
 * Callers:
 *     XamlLauncher::SearchDismissRequested$_ResumeCoro$1
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall XamlLauncher::HideSearchWithArgs(XamlLauncher *this, HSTRING a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 49);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v2 + 88LL))(v2, a2);
  }
  else
  {
    return 2147943568LL;
  }
}
