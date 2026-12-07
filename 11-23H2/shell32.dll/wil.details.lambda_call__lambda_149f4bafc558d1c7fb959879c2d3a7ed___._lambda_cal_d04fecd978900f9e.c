/*
 * XREFs of wil::details::lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___::_lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___
 * Callers:
 *     _CDesktopBrowser::CreateSavedWindowsRestoreTabs_::_1_::dtor$1
 * Callees:
 *     ?complete@?$test_common_data@$0A@@details@tip@@QEAAXXZ
 */

void __fastcall wil::details::lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___::_lambda_call__lambda_149f4bafc558d1c7fb959879c2d3a7ed___(
        __int64 *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 8) = 0;
    tip::details::test_common_data<0>::complete(*(_QWORD *)(v1 + 48) + 8LL);
  }
}
