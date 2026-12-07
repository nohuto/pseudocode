/*
 * XREFs of GenNamedValueBytes
 * Callers:
 *     GenActivateParams
 *     GenAuthenticateParams
 *     GenSetBandMetadataParams
 * Callees:
 *     GenDataBytes
 *     GenNamedValueBegin
 */

__int64 __fastcall GenNamedValueBytes(__int64 a1, unsigned __int64 a2, char *a3, unsigned int a4)
{
  __int64 result; // rax
  __int64 v8; // rcx

  result = GenNamedValueBegin(a1, a2);
  if ( (int)result >= 0 )
  {
    result = GenDataBytes(a1, a3, a4);
    if ( (int)result >= 0 )
    {
      v8 = *(unsigned int *)(a1 + 12);
      if ( (unsigned int)(v8 + 1) <= *(_DWORD *)(a1 + 8) )
      {
        *(_BYTE *)(v8 + *(_QWORD *)a1) = -13;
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
