/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_d04f220ffd83276046a97a711c8bcb6f_@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ
 */

void __fastcall wil::details::ScopeExitFn<_lambda_d04f220ffd83276046a97a711c8bcb6f_>::~ScopeExitFn<_lambda_d04f220ffd83276046a97a711c8bcb6f_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SimpleList<DesktopData>::Clear(*(_QWORD *)a1);
  }
}
