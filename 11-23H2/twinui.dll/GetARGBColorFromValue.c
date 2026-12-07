/*
 * XREFs of ?GetARGBColorFromValue@@YAKPEAVValue@DirectUI@@@Z
 * Callers:
 *     ?_SetThemedIcon@AnimatedTouchButton@@AEAAJXZ
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall GetARGBColorFromValue(struct DirectUI::Value *a1)
{
  unsigned int v2; // edi
  unsigned int Int; // eax

  v2 = 0;
  if ( DirectUI::Value::GetType(a1) == 9 )
  {
    return *(unsigned int *)(DirectUI::Value::GetFill((__int64)a1) + 8);
  }
  else if ( DirectUI::Value::GetType(a1) == 1 )
  {
    Int = DirectUI::Value::GetInt((__int64)a1);
    return (unsigned int)ARGBColorFromEnumI(Int);
  }
  return v2;
}
