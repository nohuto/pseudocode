/*
 * XREFs of ?IsSupportedMarshalContext@CMarshalByValue@@MEAA_NK@Z @ 0x1804E6AB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall CMarshalByValue::IsSupportedMarshalContext(CMarshalByValue *this, int a2)
{
  bool result; // al

  if ( a2 == 3 )
    return 1;
  result = 0;
  if ( !a2 )
    return 1;
  return result;
}
