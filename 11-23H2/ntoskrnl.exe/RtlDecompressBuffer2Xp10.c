/*
 * XREFs of RtlDecompressBuffer2Xp10
 * Callers:
 *     RtlDecompressBufferXp10
 * Callees:
 *     Xp10ExecuteHuffmanDecode
 *     Xp10ReadAndValidateCrc
 *     Xp10ReadMtfHeader
 *     Xp10ScatteredCopyBits
 *     Xp10ScatteredReadBytes
 *     Xp10ValidateFrameHeaderAndFillParameters
 */

__int64 __fastcall RtlDecompressBuffer2Xp10(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 result; // rax
  unsigned __int16 **v8; // r14
  int *v9; // rsi
  int v10; // edx
  unsigned int v11; // eax
  int Bytes; // eax
  unsigned __int64 v13; // r8
  int v14; // ebx
  int v15; // eax
  unsigned int v16; // edi
  __int64 v17; // [rsp+28h] [rbp-69h] BYREF
  int v18; // [rsp+30h] [rbp-61h] BYREF
  __int16 v19; // [rsp+34h] [rbp-5Dh]
  __int64 v20; // [rsp+38h] [rbp-59h] BYREF
  unsigned __int64 v21; // [rsp+40h] [rbp-51h]
  unsigned int v22; // [rsp+48h] [rbp-49h]
  int v23; // [rsp+4Ch] [rbp-45h]
  _QWORD v24[7]; // [rsp+50h] [rbp-41h] BYREF
  __int64 v25[2]; // [rsp+88h] [rbp-9h] BYREF
  __int64 v26; // [rsp+98h] [rbp+7h]
  __int64 v27; // [rsp+A0h] [rbp+Fh]
  __int64 *v28; // [rsp+A8h] [rbp+17h]
  __int64 v29; // [rsp+B0h] [rbp+1Fh]
  unsigned int v30; // [rsp+F0h] [rbp+5Fh] BYREF

  v30 = a4;
  v24[4] = a3;
  v23 = 0;
  v24[3] = 0LL;
  v24[2] = 0LL;
  v21 = 0LL;
  v22 = 0;
  v27 = 0LL;
  v26 = 0LL;
  LODWORD(v17) = 0;
  WORD2(v17) = 0;
  v24[0] = *a3;
  v24[1] = a3[1] + v24[0];
  v25[0] = *a1;
  v25[1] = a1[1] + v25[0];
  v28 = a1;
  v18 = 0;
  v19 = 0;
  v24[5] = 1LL;
  v20 = -1LL;
  v29 = 1LL;
  if ( (unsigned int)Xp10ScatteredReadBytes((__int64)v24, (char *)&v18, 6) == 6 )
  {
    result = Xp10ValidateFrameHeaderAndFillParameters((__int64)&v18, &v17);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = (unsigned __int16 **)a7;
    v9 = (int *)(a7 + 1);
    *a7 = &v17;
    *(_OWORD *)v9 = 0LL;
    while ( 1 )
    {
      v30 = 0;
      v10 = 32;
      v11 = v22;
      v20 = -1LL;
      if ( v22 >= 0x20 )
      {
        v13 = v21;
      }
      else
      {
        Bytes = Xp10ScatteredReadBytes((__int64)v24, (char *)&v30, 4);
        v13 = ((unsigned __int64)v30 << v22) | v21;
        v11 = v22 + 8 * Bytes;
        v10 = 32;
        v21 = v13;
        if ( v11 < 0x20 )
        {
          v10 = v11;
        }
      }
      v22 = v11 - v10;
      v14 = v21 & ((1LL << v10) - 1);
      v21 = v13 >> v10;
      if ( v10 != 32 )
      {
        break;
      }
      v15 = v14 & 0xFFFFFFF;
      if ( (v14 & 0xFFFFFFFu) < 0x20 || (v14 & 0x10000000) != 0 )
      {
        break;
      }
      v16 = v15 - 32;
      v20 = (unsigned int)(v15 - 32);
      if ( (v14 & 0x20000000) != 0 )
      {
        if ( (v14 & 0x40000000) != 0 )
        {
          result = Xp10ReadMtfHeader(&v17, v9, (__int64)&v20);
          if ( (int)result < 0 )
          {
            return result;
          }
        }
        result = Xp10ExecuteHuffmanDecode(v8, (__int64)&v20, v25);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      else
      {
        if ( (v16 & 7) != 0 || (unsigned int)Xp10ScatteredCopyBits((__int64)v25, (int *)&v20, v16) != v16 )
        {
          return 3221226050LL;
        }
        *(_OWORD *)v9 = 0LL;
      }
      if ( v14 < 0 )
      {
        v20 = -1LL;
        result = Xp10ReadAndValidateCrc((unsigned __int16 *)&v17, v25, (__int64)&v20);
        *a6 = v25[0] + v26 - v28[2 * v27];
        return result;
      }
    }
  }
  return 3221226050LL;
}
