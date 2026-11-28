/*
 * XREFs of wil::details::lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___::_lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___ @ 0x1800C5890
 * Callers:
 *     _SystemSettings::DataModel::MagnifierDisplayTech::EnumerateMonitors_::_1_::dtor$2 @ 0x1802BAAF2 (_SystemSettings--DataModel--MagnifierDisplayTech--EnumerateMonitors_--_1_--dtor$2.c)
 * Callees:
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x18025E2A0 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 */

_BYTE *__fastcall wil::details::lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___::_lambda_call__lambda_42d085717062d8eb3cb958e35ed3e530___(
        __int64 a1)
{
  __int64 v1; // rdx
  _BYTE *result; // rax

  v1 = 0LL;
  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    result = *(_BYTE **)a1;
    if ( **(_BYTE **)a1 )
    {
      LOBYTE(v1) = 1;
      return (_BYTE *)ClearAdapterInfo(*(_QWORD *)(a1 + 8), v1);
    }
  }
  return result;
}
