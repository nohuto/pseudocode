/*
 * XREFs of CmpKeyEnumStackBeginEnumerationForKeyNodeStack
 * Callers:
 *     CmpKeyEnumStackStartFromKeyNodeStack
 *     CmpSubtreeEnumeratorAdvance
 * Callees:
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpKeyEnumStackEntryBegin
 *     CmpKeyEnumStackGetEntryAtLayerHeight
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 */

__int64 __fastcall CmpKeyEnumStackBeginEnumerationForKeyNodeStack(unsigned __int16 *a1, __int64 a2)
{
  __int64 result; // rax
  unsigned __int16 v3; // bx
  __int16 v6; // dx
  __int64 *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // r10
  int v12; // edi
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v3 = *a1;
  if ( (*a1 & 0x8000u) == 0 )
  {
    do
    {
      CmpKeyNodeStackGetEntryAtLayerHeight(a2, v3);
      CmpKeyEnumStackGetEntryAtLayerHeight((__int64)a1, v6);
      v8 = v7[2];
      if ( v8 )
      {
        result = CmpGetEffectiveKeyNodeSemantics(*v7, v8);
        v12 = result;
        if ( (_DWORD)result == 1 )
        {
          return result;
        }
        result = CmpKeyEnumStackEntryBegin(v11, v10, v9);
        if ( (v12 & 0xFFFFFFFD) != 0 )
        {
          return result;
        }
        result = v3;
      }
      else
      {
        result = v3;
      }
      v3 = result - 1;
    }
    while ( (__int16)(result - 1) >= 0 );
  }
  return result;
}
