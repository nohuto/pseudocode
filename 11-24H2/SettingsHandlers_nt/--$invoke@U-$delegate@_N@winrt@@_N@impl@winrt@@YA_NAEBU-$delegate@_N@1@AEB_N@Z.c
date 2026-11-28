/*
 * XREFs of ??$invoke@U?$delegate@_N@winrt@@_N@impl@winrt@@YA_NAEBU?$delegate@_N@1@AEB_N@Z @ 0x18018FA80
 * Callers:
 *     ??$?R_N@?$event@U?$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z @ 0x18018AEF8 (--$-R_N@-$event@U-$delegate@_N@winrt@@@winrt@@QEAAXAEB_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall winrt::impl::invoke<winrt::delegate<bool>,bool>(__int64 *a1)
{
  __int64 v1; // rcx
  winrt::impl *v2; // rcx
  bool result; // al

  v1 = *a1;
  try
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 24LL))(v1);
    result = 1;
  }
  catch ( ... )
  {
    return winrt::impl::report_failed_invoke(v2);
  }
  return result;
}
