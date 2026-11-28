/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_d04f220ffd83276046a97a711c8bcb6f_@@@details@wil@@QEAA@XZ @ 0x1806B8D78
 * Callers:
 *     ?Alloc@?$SimpleList@VDesktopData@@@@QEAAJ_K@Z @ 0x1800D11E8 (-Alloc@-$SimpleList@VDesktopData@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VDesktopData@@@@QEAAXXZ @ 0x1800D13B8 (-Clear@-$SimpleList@VDesktopData@@@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_d04f220ffd83276046a97a711c8bcb6f_>::~ScopeExitFn<_lambda_d04f220ffd83276046a97a711c8bcb6f_>(
        __int64 a1,
        unsigned int a2)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SimpleList<DesktopData>::Clear(*(_QWORD *)a1, a2);
  }
}
