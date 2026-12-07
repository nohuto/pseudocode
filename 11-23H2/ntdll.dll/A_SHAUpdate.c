/*
 * XREFs of A_SHAUpdate
 * Callers:
 *     A_SHAFinal
 *     RtlCreateServiceSid
 *     RtlCreateVirtualAccountSid
 * Callees:
 *     memmove
 *     SHATransform
 */

__int64 __fastcall A_SHAUpdate(_DWORD *a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned int *v4; // rbp
  __int64 result; // rax
  unsigned int v6; // esi
  unsigned int v8; // r14d
  unsigned __int64 v9; // r14

  v3 = a3;
  v4 = a2;
  result = a3 + a1[22];
  v6 = a1[22] & 0x3F;
  a1[22] = result;
  if ( (unsigned int)result < a3 )
  {
    ++a1[21];
  }
  if ( v6 )
  {
    v8 = v6 + a3;
    if ( v6 + a3 >= 0x40 )
    {
      memmove((char *)a1 + v6, a2, 64 - v6);
      v4 = (unsigned int *)((char *)v4 + 64 - v6);
      v3 = v8 - 64;
      result = SHATransform(a1 + 16, a1);
      v6 = 0;
    }
  }
  if ( v3 >= 0x40 )
  {
    v9 = (unsigned __int64)v3 >> 6;
    do
    {
      result = SHATransform(a1 + 16, v4);
      v4 += 16;
      v3 -= 64;
      --v9;
    }
    while ( v9 );
  }
  if ( v3 )
  {
    return (__int64)memmove((char *)a1 + v6, v4, v3);
  }
  return result;
}
