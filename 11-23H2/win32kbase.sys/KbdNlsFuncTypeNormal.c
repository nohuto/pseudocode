/*
 * XREFs of ?KbdNlsFuncTypeNormal@@YAHPEAU_VK_TO_FUNCTION_TABLE@@PEAUtagKE@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     GetModifierBits
 */

__int64 __fastcall KbdNlsFuncTypeNormal(struct _VK_TO_FUNCTION_TABLE *a1, struct tagKE *a2, __int64 a3)
{
  __int64 v6; // rax
  unsigned __int16 ModifierBits; // ax
  int v8; // edx

  if ( !a2 )
  {
    return 0LL;
  }
  v6 = SGDGetUserSessionState(a1);
  ModifierBits = GetModifierBits((unsigned __int8 **)&off_1C023D990, v6 + 14056);
  if ( ModifierBits > 7u )
  {
    return 0LL;
  }
  v8 = *((unsigned __int8 *)&off_1C023D990 + ModifierBits + 10);
  if ( v8 == 15 )
  {
    return 0LL;
  }
  else
  {
    return GenerateNlsVkKey(a1, v8, a2, a3);
  }
}
