/*
 * XREFs of GenNamedValueBegin
 * Callers:
 *     GenNamedValueBytes
 *     GenNamedValueInt
 *     GenNamedValueListBegin
 * Callees:
 *     GenShortInteger
 *     GenTinyInteger
 */

__int64 __fastcall GenNamedValueBegin(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rcx

  v3 = *(unsigned int *)(a1 + 12);
  if ( (unsigned int)(v3 + 1) > *(_DWORD *)(a1 + 8) )
  {
    return 3221225507LL;
  }
  *(_BYTE *)(v3 + *(_QWORD *)a1) = -14;
  ++*(_DWORD *)(a1 + 12);
  if ( a2 >= 0x40 )
  {
    return GenShortInteger(a1, a2);
  }
  else
  {
    return GenTinyInteger(a1, a2);
  }
}
