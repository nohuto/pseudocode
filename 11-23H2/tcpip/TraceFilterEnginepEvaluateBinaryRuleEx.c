/*
 * XREFs of TraceFilterEnginepEvaluateBinaryRuleEx @ 0x1C013CFC8
 * Callers:
 *     TraceFilterEngineAllowedByRuleEx2Internal @ 0x1C013CB68 (TraceFilterEngineAllowedByRuleEx2Internal.c)
 * Callees:
 *     TraceFilterEnginepEvaluateListRule @ 0x1C013D17C (TraceFilterEnginepEvaluateListRule.c)
 *     TraceFilterEnginepEvaluateVariableListRule @ 0x1C013D214 (TraceFilterEnginepEvaluateVariableListRule.c)
 */

char __fastcall TraceFilterEnginepEvaluateBinaryRuleEx(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  unsigned int v4; // edx
  bool v5; // bl
  bool v7; // zf
  unsigned int v8; // ecx
  SIZE_T v9; // rax
  __int64 v10; // rcx
  unsigned int v11; // ecx
  unsigned int v12; // ecx
  char v13; // al
  bool v14; // zf
  unsigned int v15; // eax
  bool v16; // zf
  unsigned __int64 v17; // rdx
  unsigned int v18; // eax
  int v19; // r9d
  int v20; // r8d

  v4 = *(unsigned __int8 *)(a1 + 1);
  v5 = 0;
  if ( v4 > 0x83 )
  {
    v7 = v4 == 132;
    v8 = v4 - 132;
LABEL_9:
    if ( !v7 )
    {
      v11 = v8 - 1;
      if ( !v11 )
      {
        v17 = *(unsigned __int16 *)(a1 + 2);
        if ( v17 < (unsigned __int64)a3 + 2 )
          return v5;
        v13 = TraceFilterEnginepEvaluateListRule(*(unsigned __int16 *)(a1 + 4), a1 + 6, (unsigned int)(v17 - 2), a2, a3);
        v14 = *(_BYTE *)(a1 + 1) == 5;
LABEL_15:
        if ( v14 )
          return v13;
        else
          return v13 == 0;
      }
      v12 = v11 - 1;
      if ( v12 )
      {
        if ( v12 != 1 )
          return 1;
        v13 = TraceFilterEnginepEvaluateVariableListRule(a1 + 4, *(unsigned __int16 *)(a1 + 2), a2, a3);
        v14 = *(_BYTE *)(a1 + 1) == 7;
        goto LABEL_15;
      }
      if ( *(_WORD *)(a1 + 2) != 8 )
        return v5;
      if ( a3 > 4 )
        goto LABEL_27;
      switch ( a3 )
      {
        case 4u:
          v15 = *(_DWORD *)a2;
          break;
        case 2u:
          v15 = *a2;
          break;
        case 1u:
          v15 = *(unsigned __int8 *)a2;
          break;
        default:
LABEL_27:
          v16 = (_BYTE)v4 == 6;
          goto LABEL_42;
      }
      if ( *(_DWORD *)(a1 + 4) <= v15 )
        v5 = v15 <= *(_DWORD *)(a1 + 8);
      goto LABEL_27;
    }
    v18 = *(unsigned __int16 *)(a1 + 2);
    if ( v18 != a3 )
      return v5;
    if ( a3 <= 4 && v18 <= 4 )
    {
      switch ( a3 )
      {
        case 4u:
          v19 = *(_DWORD *)(a1 + 4);
          v20 = *(_DWORD *)a2;
LABEL_40:
          v5 = (v19 & v20) == v19;
          break;
        case 2u:
          v19 = *(unsigned __int16 *)(a1 + 4);
          v20 = *a2;
          goto LABEL_40;
        case 1u:
          v19 = *(unsigned __int8 *)(a1 + 4);
          v20 = *(unsigned __int8 *)a2;
          goto LABEL_40;
      }
    }
    v16 = (_BYTE)v4 == 4;
LABEL_42:
    if ( !v16 )
      return !v5;
    return v5;
  }
  if ( v4 != 131 && v4 != 3 )
  {
    v8 = v4 - 4;
    v7 = v4 == 4;
    goto LABEL_9;
  }
  if ( *(unsigned __int16 *)(a1 + 2) == a3 )
  {
    v9 = RtlCompareMemory((const void *)(a1 + 4), a2, *(unsigned __int16 *)(a1 + 2));
    v10 = *(unsigned __int16 *)(a1 + 2);
    v5 = v9 == v10;
    if ( *(_BYTE *)(a1 + 1) != 3 )
      return v9 != v10;
  }
  return v5;
}
