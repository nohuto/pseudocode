/*
 * XREFs of GenActivateParams
 * Callers:
 *     <none>
 * Callees:
 *     GenNamedValueBytes
 *     GenNamedValueInt
 *     GenNamedValueListBegin
 *     GenNamedValueListEnd
 *     GenShortInteger
 *     GenTinyInteger
 *     TcglibReverseBytes
 */

__int64 __fastcall GenActivateParams(__int64 a1, __int64 a2, __int64 a3, unsigned __int8 *a4)
{
  __int64 result; // rax
  unsigned int i; // edi
  unsigned __int64 v9; // rdx
  char v10[24]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)v10 = 0x80200000000LL;
  TcglibReverseBytes(v10, 8u);
  result = GenNamedValueBytes(a3, 0x60000uLL, v10, 8u);
  if ( (int)result >= 0 )
  {
    result = GenNamedValueInt(a3, 0x60001uLL, *a4);
    if ( (int)result >= 0 )
    {
      result = GenNamedValueListBegin(a3, 0x60002uLL);
      if ( (int)result >= 0 )
      {
        for ( i = 0; i < *(_DWORD *)(a1 + 36); ++i )
        {
          v9 = *(unsigned int *)(a1 + 40);
          if ( v9 >= 0x40 )
          {
            result = GenShortInteger(a3, v9);
          }
          else
          {
            result = GenTinyInteger(a3, v9);
          }
          if ( (int)result < 0 )
          {
            return result;
          }
        }
        return GenNamedValueListEnd(a3);
      }
    }
  }
  return result;
}
