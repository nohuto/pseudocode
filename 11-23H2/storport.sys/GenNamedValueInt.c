/*
 * XREFs of GenNamedValueInt
 * Callers:
 *     GenActivateParams
 *     GenAssignNamespaceParams
 *     GenDeassignNamespaceParams
 *     GenGetBandMetadataParams
 *     GenGetTableColumnParams
 *     GenSetBandMetadataParams
 * Callees:
 *     GenNamedValueBegin
 *     GenShortInteger
 *     GenTinyInteger
 */

__int64 __fastcall GenNamedValueInt(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v6; // rcx

  result = GenNamedValueBegin(a1, a2);
  if ( (int)result >= 0 )
  {
    if ( a3 >= 0x40 )
    {
      result = GenShortInteger(a1, a3);
    }
    else
    {
      result = GenTinyInteger(a1, a3);
    }
    if ( (int)result >= 0 )
    {
      v6 = *(unsigned int *)(a1 + 12);
      if ( (unsigned int)(v6 + 1) <= *(_DWORD *)(a1 + 8) )
      {
        *(_BYTE *)(v6 + *(_QWORD *)a1) = -13;
        ++*(_DWORD *)(a1 + 12);
        return 0LL;
      }
      else
      {
        return 3221225507LL;
      }
    }
  }
  return result;
}
