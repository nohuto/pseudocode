/*
 * XREFs of wil::details::lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___::_lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___
 * Callers:
 *     _SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors_::_1_::dtor$2
 * Callees:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 */

int __fastcall wil::details::lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___::_lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___(
        __int64 a1)
{
  _BYTE *v1; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v1 = *(_BYTE **)a1;
    if ( **(_BYTE **)a1 )
    {
      LODWORD(v1) = ClearAdapterInfo(*(struct _DSA ***)(a1 + 8), 1);
    }
  }
  return (int)v1;
}
