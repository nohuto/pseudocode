/*
 * XREFs of GenStartSessionParams
 * Callers:
 *     <none>
 * Callees:
 *     GenDataBytes
 *     GenShortInteger
 *     GenTinyInteger
 *     TcglibReverseBytes
 */

__int64 __fastcall GenStartSessionParams(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rdx
  __int64 result; // rax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(unsigned int *)(a2 + 4);
  if ( v5 >= 0x40 )
  {
    result = GenShortInteger(a3, v5);
  }
  else
  {
    result = GenTinyInteger(a3, v5);
  }
  if ( (int)result >= 0 )
  {
    v7 = *(_QWORD *)(a2 + 16);
    TcglibReverseBytes((char *)&v7, 8u);
    result = GenDataBytes(a3, (char *)&v7, 8u);
    if ( (int)result >= 0 )
    {
      return GenTinyInteger(a3, 1);
    }
  }
  return result;
}
