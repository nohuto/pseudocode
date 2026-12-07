/*
 * XREFs of AuthzBasepEvaluateExpression
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 * Callees:
 *     AuthzBasepCompareFQBNOperands
 *     AuthzBasepCompareIntegerOperands
 *     AuthzBasepCompareOctetStringOperands
 *     AuthzBasepCompareUnicodeStringOperands
 *     AuthzBasepEvaluateSetRelationship
 *     AuthzBasepOperandValueTypesCompatible
 */

__int64 __fastcall AuthzBasepEvaluateExpression(unsigned __int8 a1, __int64 a2, BOOL *a3)
{
  BOOL v3; // ebp
  unsigned int v4; // r14d
  bool v5; // zf
  unsigned __int16 *v6; // r9
  unsigned int v9; // ebx
  int v10; // r15d
  int v11; // eax
  int v13; // eax

  v3 = 0;
  v4 = a1;
  v5 = *(_DWORD *)(a2 + 12) == 1;
  v6 = (unsigned __int16 *)(a2 + 40);
  *a3 = 0;
  if ( !v5 )
  {
    v6 = (unsigned __int16 *)a2;
  }
  v9 = 0;
  v10 = *v6;
  if ( !AuthzBasepOperandValueTypesCompatible((__int16 *)a2) )
  {
    goto LABEL_9;
  }
  if ( v4 > 0x85 )
  {
    if ( v4 == 134 )
    {
LABEL_6:
      v11 = AuthzBasepEvaluateSetRelationship(1, a2, a3);
      goto LABEL_7;
    }
    if ( v4 != 136 )
    {
      if ( v4 == 142 )
      {
        goto LABEL_6;
      }
      if ( v4 != 143 )
      {
        return v9;
      }
    }
    v9 = AuthzBasepEvaluateSetRelationship(2, a2, a3);
    if ( (v9 & 0x80000000) == 0 )
    {
      return v9;
    }
    goto LABEL_10;
  }
  if ( v4 == 133 )
  {
LABEL_16:
    switch ( v10 )
    {
      case 1:
      case 2:
        v13 = AuthzBasepCompareIntegerOperands(v4, a2);
        goto LABEL_28;
      case 3:
        v11 = AuthzBasepCompareUnicodeStringOperands(v4, a2, a3);
        break;
      case 4:
        v11 = AuthzBasepCompareFQBNOperands(v4, a2, a3);
        break;
      case 5:
      case 16:
        v13 = AuthzBasepCompareOctetStringOperands(v4, a2);
LABEL_28:
        *a3 = v13;
        return v9;
      default:
LABEL_9:
        v9 = -1073741406;
        goto LABEL_10;
    }
LABEL_7:
    v9 = v11;
    if ( v11 >= 0 )
    {
      return v9;
    }
LABEL_10:
    *a3 = -1;
    return v9;
  }
  if ( v4 == 128 || v4 == 129 )
  {
    v9 = AuthzBasepEvaluateSetRelationship(0, a2, a3);
    if ( (v9 & 0x80000000) != 0 )
    {
      goto LABEL_10;
    }
    if ( (_BYTE)v4 == 0x81 && *a3 != -1 )
    {
      LOBYTE(v3) = !*a3;
      *a3 = v3;
    }
  }
  else if ( v4 == 130 || v4 - 131 <= 1 )
  {
    goto LABEL_16;
  }
  return v9;
}
