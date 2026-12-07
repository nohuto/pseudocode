/*
 * XREFs of SHA256Update
 * Callers:
 *     RtlDeriveCapabilitySidsFromName
 *     SHA256Final
 * Callees:
 *     memmove
 *     SHA256Transform
 */

void *__fastcall SHA256Update(__int64 a1, const void *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rsi
  unsigned int v5; // eax
  unsigned int v6; // r14d
  unsigned int v8; // ebp
  void *result; // rax
  unsigned __int64 v10; // rbp

  v3 = a3;
  v4 = (__int64)a2;
  v5 = a3 + *(_DWORD *)(a1 + 36);
  v6 = *(_DWORD *)(a1 + 36) & 0x3F;
  *(_DWORD *)(a1 + 36) = v5;
  if ( v5 < a3 )
  {
    ++*(_DWORD *)(a1 + 32);
  }
  if ( v6 )
  {
    v8 = v6 + a3;
    if ( v6 + a3 >= 0x40 )
    {
      memmove((void *)(v6 + a1 + 40), a2, 64 - v6);
      v4 += 64 - v6;
      v3 = v8 - 64;
      SHA256Transform((_DWORD *)a1, a1 + 40);
      v6 = 0;
    }
  }
  result = (void *)(v4 & 7);
  if ( v3 >= 0x40 )
  {
    v10 = (unsigned __int64)v3 >> 6;
    if ( (v4 & 7) != 0 )
    {
      do
      {
        *(_OWORD *)(a1 + 40) = *(_OWORD *)v4;
        *(_OWORD *)(a1 + 56) = *(_OWORD *)(v4 + 16);
        *(_OWORD *)(a1 + 72) = *(_OWORD *)(v4 + 32);
        *(_OWORD *)(a1 + 88) = *(_OWORD *)(v4 + 48);
        result = (void *)SHA256Transform((_DWORD *)a1, a1 + 40);
        v4 += 64LL;
        v3 -= 64;
        --v10;
      }
      while ( v10 );
    }
    else
    {
      do
      {
        result = (void *)SHA256Transform((_DWORD *)a1, v4);
        v4 += 64LL;
        v3 -= 64;
        --v10;
      }
      while ( v10 );
    }
  }
  if ( v3 )
  {
    return memmove((void *)(v6 + a1 + 40), (const void *)v4, v3);
  }
  return result;
}
