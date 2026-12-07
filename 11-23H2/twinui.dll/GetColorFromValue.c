/*
 * XREFs of ?GetColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?StartRearrange@CAppListTileRearrangeBehavior@@MEAAXAEBUCPoint@Geometry@@IW4RearrangeFlags@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall GetColorFromValue(struct DirectUI::Value *a1)
{
  unsigned int v2; // ebx
  int v3; // ebx
  unsigned int Int; // eax

  v2 = -1;
  if ( DirectUI::Value::GetType(a1) == 9 )
  {
    v3 = *(_DWORD *)(DirectUI::Value::GetFill((__int64)a1) + 8);
    return v3 & 0xFFFFFF;
  }
  if ( DirectUI::Value::GetType(a1) == 1 )
  {
    Int = DirectUI::Value::GetInt((__int64)a1);
    v3 = ARGBColorFromEnumI(Int);
    return v3 & 0xFFFFFF;
  }
  return v2;
}
