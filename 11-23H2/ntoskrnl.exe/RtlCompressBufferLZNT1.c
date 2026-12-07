/*
 * XREFs of RtlCompressBufferLZNT1
 * Callers:
 *     <none>
 * Callees:
 *     LZNT1CompressChunk
 */

__int64 __fastcall RtlCompressBufferLZNT1(
        __int16 a1,
        char *a2,
        int a3,
        char *a4,
        int a5,
        int a6,
        _DWORD *a7,
        __int64 a8)
{
  char *v8; // rsi
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r14
  int v11; // r15d
  char v12; // di
  __int64 (__fastcall *v13)(char *, __int64); // r12
  char *v14; // rbx
  __int64 v15; // r13
  __int64 result; // rax
  unsigned int v17; // [rsp+70h] [rbp+8h] BYREF

  v8 = a2;
  v9 = (unsigned __int64)&a2[a3];
  v17 = 0;
  v10 = (unsigned __int64)&a4[a5];
  v11 = (int)a4;
  v12 = 1;
  if ( a1 )
  {
    if ( a1 != 256 )
    {
      return 3221225659LL;
    }
    v13 = LZNT1FindMatchMaximum;
  }
  else
  {
    v13 = (__int64 (__fastcall *)(char *, __int64))LZNT1FindMatchStandard;
  }
  v14 = a4;
  if ( (unsigned __int64)a2 >= v9 )
  {
LABEL_9:
    if ( (unsigned __int64)v14 <= v10 - 2 )
    {
      *(_WORD *)v14 = 0;
    }
    *a7 = (_DWORD)v14 - v11;
    return v12 != 0 ? 0x117 : 0;
  }
  else
  {
    v15 = a8;
    while ( 1 )
    {
      result = LZNT1CompressChunk(v13, v8, v9, v14, v10, (int *)&v17, v15);
      if ( (int)result < 0 )
      {
        break;
      }
      if ( !v12 || (v12 = 1, (_DWORD)result != 279) )
      {
        v12 = 0;
      }
      v8 += 4096;
      v14 += v17;
      if ( (unsigned __int64)v8 >= v9 )
      {
        goto LABEL_9;
      }
    }
  }
  return result;
}
