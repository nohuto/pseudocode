/*
 * XREFs of ?GetCount@CMultipleValues@@UEAAJPEAH@Z @ 0x18026BF40
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ @ 0x18026FAEC (-_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ.c)
 */

__int64 __fastcall CMultipleValues::GetCount(int **this, int *a2)
{
  int v2; // ebx
  __int64 result; // rax
  int *v6; // rcx

  v2 = 0;
  *a2 = 0;
  result = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  if ( (int)result >= 0 )
  {
    v6 = this[7];
    if ( v6 )
      v2 = *v6;
    *a2 = v2;
  }
  return result;
}
