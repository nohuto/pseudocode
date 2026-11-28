/*
 * XREFs of ??1?$ScopeExitFn@V_lambda_fe4c477b74a134c39e12a17cfd840b96_@@@details@wil@@QEAA@XZ @ 0x1806B85AC
 * Callers:
 *     ?Alloc@?$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z @ 0x1800CF5E4 (-Alloc@-$SimpleList@VIconGridItemWorker@@@@QEAAJ_K@Z.c)
 * Callees:
 *     ?Clear@?$SimpleList@VIconGridItemWorker@@@@QEAAXXZ @ 0x18008389C (-Clear@-$SimpleList@VIconGridItemWorker@@@@QEAAXXZ.c)
 */

void __fastcall wil::details::ScopeExitFn<_lambda_fe4c477b74a134c39e12a17cfd840b96_>::~ScopeExitFn<_lambda_fe4c477b74a134c39e12a17cfd840b96_>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    SimpleList<IconGridItemWorker>::Clear(*(_QWORD *)a1);
  }
}
