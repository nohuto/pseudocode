/*
 * XREFs of ValidateTarget
 * Callers:
 *     Concat
 *     ConcatenateResTemplate
 *     CondRefOf
 *     CopyObject
 *     Divide
 *     ExprOp1_32
 *     ExprOp1_64
 *     ExprOp2_32
 *     ExprOp2_64
 *     Index
 *     Load
 *     MidString
 *     Store
 *     ToBuffer
 *     ToDecStr
 *     ToHexStr
 *     ToInteger
 *     ToString
 * Callees:
 *     AcpiDiagTraceAmlError
 *     FreeDataBuffs
 *     GetObjectTypeName
 *     LogError
 *     MatchObjType
 *     PrintDebugMessage
 */

__int64 __fastcall ValidateTarget(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _WORD *v4; // r14
  unsigned int v5; // ebx
  unsigned int v6; // eax
  __int64 v9; // r10
  int v11; // ecx
  __int16 v12; // r11
  const void *ObjectTypeName; // rax
  const void *v14; // r11
  const void *v15; // r8
  int v16; // ecx
  void *v17; // r8
  __int64 v18; // r10

  v4 = (_WORD *)(a2 + 2);
  v5 = 0;
  v6 = *(unsigned __int16 *)(a2 + 2);
  v9 = a2;
  if ( (_WORD)v6 == 128 )
  {
    v9 = *(_QWORD *)(a2 + 16) + 64LL;
  }
  else if ( (_WORD)v6 == 129 )
  {
    v9 = *(_QWORD *)(a2 + 16);
  }
  else if ( v6 > 0x10 || (v11 = 81921, !_bittest(&v11, v6)) )
  {
    LogError(-1072431094);
    AcpiDiagTraceAmlError(a1, -1072431094);
    ObjectTypeName = (const void *)GetObjectTypeName((unsigned __int16)*v4);
    v15 = 0LL;
    v16 = 208;
    goto LABEL_14;
  }
  *(_QWORD *)a4 = v9;
  if ( *v4 != 128 )
  {
    goto LABEL_18;
  }
  if ( !MatchObjType(*(unsigned __int16 *)(v9 + 2), a3) )
  {
    LogError(-1072431094);
    AcpiDiagTraceAmlError(a1, -1072431094);
    GetObjectTypeName(a3);
    ObjectTypeName = (const void *)GetObjectTypeName(*(unsigned __int16 *)(*(_QWORD *)a4 + 2LL));
    v15 = v14;
    v16 = 207;
LABEL_14:
    PrintDebugMessage(v16, ObjectTypeName, v15, 0LL, 0LL);
    return (unsigned int)-1072431094;
  }
  if ( v12 != 128 )
  {
LABEL_18:
    if ( MatchObjType(*(unsigned __int16 *)(v9 + 2), 133) )
    {
      FreeDataBuffs(v18, 1LL, v17);
    }
  }
  return v5;
}
