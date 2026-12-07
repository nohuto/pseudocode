/*
 * XREFs of AuthzBasepCompareFQBNOperands
 * Callers:
 *     AuthzBasepEvaluateExpression
 *     AuthzBasepValueInSet
 * Callees:
 *     AuthzBasepCompareUnsigned
 *     AuthzBasepGetConstantOperand
 *     AuthzBasepGetOperandStringCaseForEvaluation
 *     AuthzBasepUnicodeStringFromOperandValue
 *     ExFreePoolWithTag
 *     RtlIsNameInExpression
 */

__int64 __fastcall AuthzBasepCompareFQBNOperands(unsigned __int8 a1, __int64 a2, BOOL *a3)
{
  wchar_t **p_Buffer; // rax
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // r9
  int OperandStringCaseForEvaluation; // r14d
  unsigned int v9; // r13d
  UNICODE_STRING *p_Expression; // rdx
  unsigned __int64 *v11; // r12
  __int64 v12; // rsi
  _QWORD *v13; // rcx
  __int64 v14; // rcx
  UNICODE_STRING *v15; // rdx
  UNICODE_STRING *p_Name; // rcx
  BOOLEAN IsNameInExpression; // al
  BOOLEAN v18; // cl
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r8
  BOOL v21; // eax
  int v22; // eax
  _BYTE *v23; // rdi
  wchar_t **v24; // rsi
  _WORD v26[2]; // [rsp+24h] [rbp-A4h] BYREF
  unsigned int v27; // [rsp+28h] [rbp-A0h] BYREF
  UNICODE_STRING *v28; // [rsp+30h] [rbp-98h]
  unsigned __int64 v29; // [rsp+38h] [rbp-90h] BYREF
  unsigned __int64 v30; // [rsp+40h] [rbp-88h]
  UNICODE_STRING Expression; // [rsp+48h] [rbp-80h] BYREF
  UNICODE_STRING Name; // [rsp+58h] [rbp-70h] BYREF
  _OWORD v33[2]; // [rsp+68h] [rbp-60h] BYREF
  _QWORD *v34; // [rsp+88h] [rbp-40h]
  char v37; // [rsp+E8h] [rbp+20h] BYREF

  v27 = 0;
  memset(v33, 0, sizeof(v33));
  LODWORD(v34) = 0;
  WORD2(v34) = 0;
  v29 = 0LL;
  v30 = 0LL;
  v26[0] = 0;
  v37 = 0;
  *a3 = 0;
  p_Buffer = &Expression.Buffer;
  v5 = 2LL;
  v6 = 2LL;
  do
  {
    *p_Buffer = 0LL;
    p_Buffer += 2;
    --v6;
  }
  while ( v6 );
  OperandStringCaseForEvaluation = AuthzBasepGetOperandStringCaseForEvaluation(a2, &v37);
  if ( OperandStringCaseForEvaluation >= 0 )
  {
    v9 = 0;
    p_Expression = &Expression;
    v28 = &Expression;
    v11 = &v29;
    v12 = v7 + 24;
    do
    {
      if ( *(_DWORD *)(v12 - 12) == 1 )
      {
        if ( !*(_BYTE *)(v12 - 20) )
        {
          OperandStringCaseForEvaluation = -1073741406;
          goto LABEL_4;
        }
        OperandStringCaseForEvaluation = AuthzBasepGetConstantOperand(
                                           *(unsigned __int8 **)(v12 + 8),
                                           *(_DWORD *)v12,
                                           (__int64)v33,
                                           (int *)&v27);
        if ( OperandStringCaseForEvaluation < 0 )
        {
          goto LABEL_4;
        }
        if ( LOWORD(v33[0]) != 3 )
        {
          goto LABEL_4;
        }
        OperandStringCaseForEvaluation = AuthzBasepUnicodeStringFromOperandValue(
                                           (__int64)v33,
                                           v37 == 0,
                                           &Expression.Length + 8 * v9,
                                           (_BYTE *)v26 + v9);
        if ( OperandStringCaseForEvaluation < 0 )
        {
          goto LABEL_4;
        }
        OperandStringCaseForEvaluation = AuthzBasepGetConstantOperand(
                                           (unsigned __int8 *)(*(_QWORD *)(v12 + 8) + v27),
                                           *(_DWORD *)v12 - v27,
                                           (__int64)v33,
                                           (int *)&v27);
        if ( OperandStringCaseForEvaluation < 0 )
        {
          goto LABEL_4;
        }
        if ( LOWORD(v33[0]) != 2 )
        {
          goto LABEL_4;
        }
        v13 = v34;
        *v11 = *v34;
        if ( *((_BYTE *)v13 + 8) == 2 )
        {
          goto LABEL_4;
        }
        p_Expression = v28;
      }
      else
      {
        v14 = *(_QWORD *)(*(_QWORD *)(v12 - 8) + 48LL);
        *v11 = *(_QWORD *)v14;
        *p_Expression = *(UNICODE_STRING *)(v14 + 8);
      }
      ++v9;
      v12 += 40LL;
      ++v11;
      v28 = ++p_Expression;
    }
    while ( v9 < 2 );
    if ( *(_DWORD *)(a2 + 52) == 1 )
    {
      v15 = &Expression;
      p_Name = &Name;
    }
    else
    {
      v15 = &Name;
      p_Name = &Expression;
    }
    IsNameInExpression = RtlIsNameInExpression(p_Name, v15, v37 == 0, 0LL);
    v18 = IsNameInExpression;
    v19 = v29;
    v20 = v30;
    v21 = v29 == v30 && IsNameInExpression;
    *a3 = v21;
    if ( a1 == 0x81 )
    {
      v22 = !v21;
    }
    else
    {
      if ( a1 == 0x80 )
      {
        goto LABEL_32;
      }
      if ( !v18 )
      {
        *a3 = 0;
        goto LABEL_32;
      }
      LOBYTE(v22) = AuthzBasepCompareUnsigned(a1, v19, v20);
    }
    *a3 = v22;
  }
  else
  {
LABEL_4:
    *a3 = -1;
  }
LABEL_32:
  v23 = v26;
  v24 = &Expression.Buffer;
  do
  {
    if ( *v23 )
    {
      ExFreePoolWithTag(*v24, 0);
    }
    ++v23;
    v24 += 2;
    --v5;
  }
  while ( v5 );
  return (unsigned int)OperandStringCaseForEvaluation;
}
