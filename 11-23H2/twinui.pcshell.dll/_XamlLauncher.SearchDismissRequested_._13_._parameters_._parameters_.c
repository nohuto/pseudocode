/*
 * XREFs of _XamlLauncher::SearchDismissRequested_::_13_::_parameters_::_parameters_
 * Callers:
 *     XamlLauncher::LauncherDismissRequested$_InitCoro$2
 *     XamlLauncher::SearchDismissRequested$_InitCoro$2
 * Callees:
 *     <none>
 */

_QWORD *__fastcall XamlLauncher::SearchDismissRequested_::_13_::_parameters_::_parameters_(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  __int64 v3; // rax

  *a1 = a2;
  v3 = *a3;
  *a3 = 0LL;
  a1[1] = v3;
  return a1;
}
