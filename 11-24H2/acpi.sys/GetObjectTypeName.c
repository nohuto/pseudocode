/*
 * XREFs of GetObjectTypeName
 * Callers:
 *     AccFieldUnit
 *     Acquire
 *     AMLIEvalPackageElement
 *     AMLIEvalPkgDataElement
 *     Concat
 *     CopyObjBuffer
 *     DumpObject
 *     DupObjData
 *     ExprOp2_64
 *     FreeObjData
 *     Index
 *     NewObjData
 *     ObjTypeSizeOf
 *     PrintObject
 *     ProcessIncDec
 *     ReadField
 *     Release
 *     ResetSignal
 *     Store
 *     ValidateArgTypes
 *     ValidateTarget
 *     Wait
 *     WriteField
 *     WriteObject
 * Callees:
 *     <none>
 */

__int64 __fastcall GetObjectTypeName(int a1)
{
  __int64 v1; // rdx
  _QWORD *i; // rax

  v1 = 0LL;
  for ( i = &unk_140086F10; i[1]; i += 2 )
  {
    if ( a1 == *(_DWORD *)i )
    {
      return i[1];
    }
  }
  return v1;
}
