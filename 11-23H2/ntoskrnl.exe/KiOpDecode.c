/*
 * XREFs of KiOpDecode
 * Callers:
 *     KiPreprocessFault
 * Callees:
 *     KiOpDecodeModRM
 *     KiOpFetchBytes
 *     KiOpFetchNextByte
 *     KiOpIsPrefix
 *     KiOpLocateDecodeEntry
 *     memset
 */

__int64 __fastcall KiOpDecode(__int64 a1, __int64 a2, char a3, int a4, _QWORD *a5)
{
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 result; // rax
  unsigned int v12; // edx
  __int64 v13; // rdi
  __int64 v14; // rax
  _DWORD v15[14]; // [rsp+20h] [rbp-38h] BYREF
  __int16 v16; // [rsp+68h] [rbp+10h] BYREF
  char v17; // [rsp+70h] [rbp+18h] BYREF
  char v18; // [rsp+78h] [rbp+20h] BYREF

  v9 = a5;
  LOBYTE(a5) = 0;
  v18 = 0;
  v15[0] = 0;
  v17 = 0;
  v16 = 0;
  memset(v9, 0, 0x70uLL);
  *((_DWORD *)v9 + 15) = a4;
  v10 = *(_QWORD *)(a2 + 248);
  *v9 = v10;
  v9[2] = v10;
  v9[1] = v10 + 16;
  v9[4] = a1;
  v9[3] = a2;
  *((_BYTE *)v9 + 81) = a3;
  *((_BYTE *)v9 + 97) = 0;
  if ( *(_WORD *)(a2 + 56) == 35 )
  {
    *((_BYTE *)v9 + 58) = 1;
  }
  do
  {
    result = KiOpFetchNextByte((__int64)v9, &v17);
    if ( (int)result >= 0 )
    {
      result = KiOpIsPrefix((__int64)v9, v17, &v18);
      v12 = result;
      if ( (int)result >= 0 )
      {
        continue;
      }
    }
    return result;
  }
  while ( v18 );
  if ( v17 != 15
    || (*((_BYTE *)v9 + 57) = 1, result = KiOpFetchNextByte((__int64)v9, &v17), v12 = result, (int)result >= 0) )
  {
    v9[5] = v9[2] - 1LL;
    *((_BYTE *)v9 + 56) = v17;
    if ( (a4 & 0x8000000) != 0 )
    {
      v9[11] = 0LL;
    }
    else
    {
      result = KiOpLocateDecodeEntry((__int64)v9);
      v12 = result;
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    v13 = v9[11];
    if ( !v13 )
    {
      return 0LL;
    }
    if ( (*(_DWORD *)(v13 + 12) & 4) == 0 || (result = KiOpDecodeModRM(v9), v12 = result, (int)result >= 0) )
    {
      if ( (*(_DWORD *)(v13 + 12) & 1) != 0 )
      {
        result = KiOpFetchBytes((__int64)v9, 1, &a5);
        v12 = result;
        if ( (int)result >= 0 )
        {
          v14 = (char)a5;
LABEL_27:
          v9[9] = v14;
          return v12;
        }
      }
      else
      {
        if ( (*(_DWORD *)(v9[11] + 12LL) & 2) == 0 )
        {
          return v12;
        }
        if ( (v9[6] & 0x40) != 0 )
        {
          result = KiOpFetchBytes((__int64)v9, 2, &v16);
          v12 = result;
          if ( (int)result >= 0 )
          {
            v14 = v16;
            goto LABEL_27;
          }
        }
        else
        {
          result = KiOpFetchBytes((__int64)v9, 4, v15);
          v12 = result;
          if ( (int)result >= 0 )
          {
            v14 = v15[0];
            goto LABEL_27;
          }
        }
      }
    }
  }
  return result;
}
