/*
 * XREFs of Xp10CompressBuffer
 * Callers:
 *     RtlCompressBufferXp10
 * Callees:
 *     memset
 *     Xp10ComputeAndWriteCrc
 *     Xp10ExecuteHuffmanEncode
 *     Xp10ExecuteLz77PassMinMatchLen3
 *     Xp10ExecuteLz77PassMinMatchLen4
 *     Xp10ValidateParametersAndFillFrameHeader
 */

__int64 __fastcall Xp10CompressBuffer(
        __int16 *a1,
        __int64 a2,
        unsigned int a3,
        _WORD *a4,
        size_t Size,
        _DWORD *a6,
        __int64 a7)
{
  __int64 v7; // rdi
  unsigned int v8; // esi
  __int64 v12; // r12
  __int64 result; // rax
  unsigned int v14; // r11d
  int v15; // ebx
  __int64 v16; // r13
  unsigned int v17; // ebx
  unsigned int v18; // r10d
  unsigned int v19; // esi
  __int64 v20; // r14
  __int64 v21; // rax
  int v22; // r13d
  unsigned __int64 v23; // r8
  unsigned int v24; // r11d
  unsigned int v25; // r9d
  int v26; // ecx
  _BYTE *v27; // r8
  unsigned int v28; // ebx
  __int64 v29; // rdx
  __int64 v30; // rax
  unsigned int v31; // r9d
  _BYTE *v32; // r8
  unsigned __int64 v33; // rcx
  unsigned int v34; // edx
  unsigned int v35; // eax
  int v36; // ecx
  _BYTE *v37; // r9
  unsigned int v38; // r8d
  unsigned int v39; // r10d
  __int64 v40; // rax
  __int64 v41; // r8
  _BYTE *v42; // r9
  unsigned int v43; // edx
  unsigned __int64 v44; // rax
  int v45; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v46; // [rsp+44h] [rbp-3Ch]
  int v47; // [rsp+48h] [rbp-38h] BYREF
  __int16 v48; // [rsp+4Ch] [rbp-34h]
  __int128 v49; // [rsp+50h] [rbp-30h] BYREF
  __int128 v50; // [rsp+60h] [rbp-20h] BYREF
  __int128 v51; // [rsp+70h] [rbp-10h]

  v7 = a7;
  v8 = Size;
  v45 = 0;
  v47 = 0;
  v48 = 0;
  v50 = 0LL;
  memset((void *)(a7 + 24), 0, 0x12508uLL);
  LODWORD(Size) = 0;
  v12 = v7 + 75040;
  *(_QWORD *)v7 = a1;
  *(_OWORD *)(v7 + 8) = 0LL;
  v46 = 1 << (*a1 & 0x1F);
  LODWORD(a7) = 2 * v46;
  memset(a4, 0, v8);
  result = Xp10ValidateParametersAndFillFrameHeader(a1, (__int64)&v47);
  if ( (int)result >= 0 )
  {
    v14 = a3;
    *(_DWORD *)a4 = v47;
    a4[2] = v48;
    *(_QWORD *)&v49 = a4;
    v15 = 0x1FFFFFFF;
    DWORD2(v49) = 48;
    if ( v8 <= 0x1FFFFFFF )
    {
      v15 = v8;
    }
    v16 = 0LL;
    v17 = 8 * v15;
    v18 = 0;
    v19 = 0;
    HIDWORD(v49) = v17;
    v20 = 0LL;
    if ( a3 )
    {
      while ( 1 )
      {
        memset((void *)(v7 + 28), 0, 0xB00uLL);
        memset((void *)(v7 + 2844), 0, 0x400uLL);
        v21 = a3 - (unsigned int)v20;
        if ( (unsigned int)v21 >= v46 )
        {
          v21 = v46;
        }
        v22 = v21;
        v23 = a2 + v20 + v21;
        if ( (((unsigned __int16)*a1 >> 5) & 7) == 3 )
        {
          result = Xp10ExecuteLz77PassMinMatchLen3(
                     (_DWORD *)v7,
                     (unsigned __int8 *)(v20 + a2),
                     v23,
                     (_WORD *)(v7 + 75040),
                     v12 + (unsigned int)a7,
                     &Size);
        }
        else
        {
          if ( (((unsigned __int16)*a1 >> 5) & 7) != 4 )
          {
            goto LABEL_12;
          }
          result = Xp10ExecuteLz77PassMinMatchLen4(
                     (_DWORD *)v7,
                     (unsigned __int8 *)(v20 + a2),
                     v23,
                     (_WORD *)(v7 + 75040),
                     v12 + (unsigned int)a7,
                     &Size);
        }
        if ( (int)result < 0 )
        {
          return result;
        }
LABEL_12:
        v51 = v49;
        if ( DWORD2(v49) + 32 > v17 )
        {
          return 3221225507LL;
        }
        DWORD2(v49) += 32;
        result = Xp10ExecuteHuffmanEncode(
                   (__int16 **)v7,
                   (unsigned int *)(v20 + a2),
                   v22,
                   (unsigned __int16 *)(v7 + 75040),
                   Size,
                   (__int64)&v49,
                   &v45);
        if ( (int)result < 0 )
        {
          return result;
        }
        v18 = DWORD2(v51);
        v24 = 32;
        v16 = v51;
        v19 = HIDWORD(v51);
        v25 = ((v45 & 1) << 29) | (DWORD2(v49) - DWORD2(v51)) & 0xFFFFFFF;
        v26 = BYTE8(v51) & 7;
        v27 = (_BYTE *)(v51 + ((unsigned __int64)DWORD2(v51) >> 3));
        v28 = 8 - v26;
        if ( (unsigned int)(DWORD2(v51) + 32) <= HIDWORD(v51)
          || (v24 = HIDWORD(v51) - DWORD2(v51), HIDWORD(v51) != DWORD2(v51)) )
        {
          v29 = v28;
          if ( v28 >= v24 )
          {
            v29 = v24;
          }
          *v27 |= ((unsigned __int8)(BYTE8(v49) - BYTE8(v51)) & (unsigned __int8)byte_14001BEF0[4 * v29]) << v26;
          v30 = v24 - (unsigned int)v29;
          v31 = v25 >> v28;
          v32 = v27 + 1;
          if ( (unsigned int)v30 >= 8 )
          {
            v33 = (unsigned __int64)(unsigned int)v30 >> 3;
            do
            {
              *v32 = v31;
              v30 = (unsigned int)(v30 - 8);
              v31 >>= 8;
              ++v32;
              --v33;
            }
            while ( v33 );
          }
          if ( (_DWORD)v30 )
          {
            *v32 |= (unsigned __int8)v31 & byte_14001BEF0[4 * v30];
          }
          v18 += v24;
        }
        v20 = v46 + (unsigned int)v20;
        v14 = a3;
        if ( (unsigned int)v20 >= a3 )
        {
          break;
        }
        v17 = HIDWORD(v49);
      }
    }
    v34 = v18 - 1;
    v35 = v18;
    v36 = ((_BYTE)v18 - 1) & 7;
    v37 = (_BYTE *)(v16 + ((unsigned __int64)(v18 - 1) >> 3));
    v38 = 1;
    v39 = 8 - v36;
    if ( v35 <= v19 || (v38 = v19 - v34, v19 != v34) )
    {
      v40 = v39;
      if ( v39 >= v38 )
      {
        v40 = v38;
      }
      v41 = v38 - (unsigned int)v40;
      *v37 |= (byte_14001BEF0[4 * v40] & 1) << v36;
      v42 = v37 + 1;
      v43 = 1u >> v39;
      if ( (unsigned int)v41 >= 8 )
      {
        v44 = (unsigned __int64)(unsigned int)v41 >> 3;
        do
        {
          *v42 = v43;
          v41 = (unsigned int)(v41 - 8);
          v43 >>= 8;
          ++v42;
          --v44;
        }
        while ( v44 );
      }
      if ( (_DWORD)v41 )
      {
        *v42 |= (unsigned __int8)v43 & byte_14001BEF0[4 * v41];
      }
    }
    DWORD2(v50) = 0;
    *(_QWORD *)&v50 = a2;
    HIDWORD(v50) = v14;
    result = Xp10ComputeAndWriteCrc((unsigned __int16 *)a1, (unsigned __int8 **)&v50, (__int64)&v49);
    if ( (int)result >= 0 )
    {
      *a6 = DWORD2(v49) >> 3;
      return (unsigned int)result;
    }
  }
  return result;
}
