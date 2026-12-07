/*
 * XREFs of ?KbdNlsFuncTypeAlt@@YAHPEAU_VK_TO_FUNCTION_TABLE@@PEAUtagKE@@_K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GenerateNlsVkAltKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     ?GenerateNlsVkKey@@YAHPEAU_VK_TO_FUNCTION_TABLE@@GPEAUtagKE@@_K@Z
 *     GetModifierBits
 */

__int64 __fastcall KbdNlsFuncTypeAlt(struct _VK_TO_FUNCTION_TABLE *a1, struct tagKE *a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v7; // rax
  unsigned __int16 ModifierBits; // ax
  int v9; // ebp
  char v10; // al
  unsigned int NlsVkKey; // eax
  unsigned int NlsVkAltKey; // eax

  v3 = 0;
  if ( !a2 || !a1 )
  {
    return 0LL;
  }
  v7 = SGDGetUserSessionState(a1);
  ModifierBits = GetModifierBits((unsigned __int8 **)&off_1C023D990, v7 + 14056);
  if ( ModifierBits <= 7u )
  {
    v9 = *((unsigned __int8 *)&off_1C023D990 + ModifierBits + 10);
    if ( v9 != 15 )
    {
      v10 = *((_BYTE *)a1 + 2);
      if ( *((__int16 *)a2 + 1) < 0 )
      {
        if ( v10 == 2 )
        {
          NlsVkAltKey = GenerateNlsVkAltKey(a1, v9, a2, a3);
          *((_BYTE *)a1 + 2) = 1;
        }
        else
        {
          return (unsigned int)GenerateNlsVkKey(a1, v9, a2, a3);
        }
        return NlsVkAltKey;
      }
      else
      {
        if ( v10 == 2 )
        {
          NlsVkKey = GenerateNlsVkAltKey(a1, v9, a2, a3);
        }
        else
        {
          NlsVkKey = GenerateNlsVkKey(a1, v9, a2, a3);
        }
        v3 = NlsVkKey;
        if ( ((unsigned __int8)(1 << v9) & *((_BYTE *)a1 + 3)) != 0 )
        {
          *((_BYTE *)a1 + 2) = 2;
        }
      }
    }
  }
  return v3;
}
