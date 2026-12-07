/*
 * XREFs of ?AppendValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureIndividualValuesArray@CMultipleValues@@AEAAJXZ
 *     ?InsertValue@CMultipleValues@@UEAAJHAEBUtagPROPVARIANT@@@Z
 */

__int64 __fastcall CMultipleValues::AppendValue(int **this, const struct tagPROPVARIANT *a2)
{
  __int64 result; // rax
  int v5; // edx
  int *v6; // rax

  result = CMultipleValues::_EnsureIndividualValuesArray((CMultipleValues *)this);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    v6 = this[7];
    if ( v6 )
    {
      v5 = *v6;
    }
    return CMultipleValues::InsertValue((struct _DSA **)this, v5, a2);
  }
  return result;
}
