/*
 * XREFs of TraceFilterEnginepEvaluateBinaryRuleEx @ 0x1C012877C
 * Callers:
 *     TraceFilterEngineAllowedByRuleEx2 @ 0x1C0128394 (TraceFilterEngineAllowedByRuleEx2.c)
 * Callees:
 *     TraceFilterEnginepEvaluateListRule @ 0x1C0128920 (TraceFilterEnginepEvaluateListRule.c)
 */

char __fastcall TraceFilterEnginepEvaluateBinaryRuleEx(__int64 a1, unsigned __int16 *a2, unsigned int a3)
{
  __int64 v3; // r10
  char v4; // bl
  char v5; // r8
  unsigned int v8; // edx
  unsigned int v9; // r9d
  char v10; // al
  unsigned int v11; // ecx
  bool v12; // zf
  unsigned __int64 v13; // rdx
  unsigned int v14; // ecx
  int v15; // edx
  unsigned int v16; // ecx

  v3 = a3;
  v4 = 0;
  v5 = *(_BYTE *)(a1 + 1);
  if ( v5 == 3 )
    goto LABEL_39;
  switch ( *(_BYTE *)(a1 + 1) )
  {
    case 4:
      goto LABEL_27;
    case 5:
LABEL_24:
      v13 = *(unsigned __int16 *)(a1 + 2);
      if ( v13 < v3 + 2 )
        return v4;
      v10 = TraceFilterEnginepEvaluateListRule(*(unsigned __int16 *)(a1 + 4), a1 + 6, (unsigned int)(v13 - 2), a2, v3);
      if ( *(_BYTE *)(a1 + 1) != 5 )
        return v10 == 0;
      return v10;
    case 6:
      goto LABEL_10;
  }
  switch ( *(unsigned __int8 *)(a1 + 1) )
  {
    case 0x83u:
LABEL_39:
      if ( *(unsigned __int16 *)(a1 + 2) != (_DWORD)v3 )
        return v4;
      v10 = RtlCompareMemory((const void *)(a1 + 4), a2, *(unsigned __int16 *)(a1 + 2)) == *(unsigned __int16 *)(a1 + 2);
      if ( *(_BYTE *)(a1 + 1) != 3 )
        return v10 ^ 1;
      return v10;
    case 0x84u:
LABEL_27:
      v14 = *(unsigned __int16 *)(a1 + 2);
      if ( v14 != (_DWORD)v3 )
        return v4;
      v10 = 0;
      if ( (unsigned int)v3 > 4 || v14 > 4 )
        goto LABEL_38;
      switch ( (_DWORD)v3 )
      {
        case 4:
          v15 = *(_DWORD *)(a1 + 4);
          v16 = *(_DWORD *)a2;
          break;
        case 2:
          v15 = *(unsigned __int16 *)(a1 + 4);
          v16 = *a2;
          break;
        case 1:
          v15 = *(unsigned __int8 *)(a1 + 4);
          v16 = *(unsigned __int8 *)a2;
          break;
        default:
LABEL_38:
          v12 = v5 == 4;
LABEL_22:
          if ( v12 )
            return v10;
          return v10 ^ 1;
      }
      if ( (v15 & v16) == v15 )
        v10 = 1;
      goto LABEL_38;
    case 0x85u:
      goto LABEL_24;
    case 0x86u:
LABEL_10:
      if ( *(_WORD *)(a1 + 2) != 8 )
        return v4;
      v8 = *(_DWORD *)(a1 + 4);
      v9 = *(_DWORD *)(a1 + 8);
      v10 = 0;
      if ( (unsigned int)v3 > 4 )
        goto LABEL_21;
      switch ( (_DWORD)v3 )
      {
        case 4:
          v11 = *(_DWORD *)a2;
          break;
        case 2:
          v11 = *a2;
          break;
        case 1:
          v11 = *(unsigned __int8 *)a2;
          break;
        default:
LABEL_21:
          v12 = v5 == 6;
          goto LABEL_22;
      }
      if ( v8 <= v11 && v11 <= v9 )
        v10 = 1;
      goto LABEL_21;
  }
  return 1;
}
