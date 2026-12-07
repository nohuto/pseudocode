/*
 * XREFs of RtlCSparseBitmapStart
 * Callers:
 *     RtlHpHeapManagerStart
 *     RtlpHpVaMgrCtxStart
 * Callees:
 *     MmManageFaultRange
 *     RtlpHpEnvAllocVA
 */

__int64 __fastcall RtlCSparseBitmapStart(__int64 a1, unsigned __int64 a2, char a3, int a4)
{
  ULONG_PTR v5; // rsi
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rax
  ULONG_PTR *v8; // r14
  __int64 result; // rax
  __int64 v10; // r8
  unsigned __int64 v11; // rax
  ULONG_PTR v12; // rcx
  __int64 v13; // [rsp+28h] [rbp-40h]
  __int64 v14; // [rsp+28h] [rbp-40h]
  unsigned __int64 v15; // [rsp+38h] [rbp-30h]
  unsigned __int64 v16; // [rsp+38h] [rbp-30h]
  unsigned __int64 v17; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int64 v18; // [rsp+78h] [rbp+10h] BYREF

  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_BYTE *)(a1 + 49) = a3;
  *(_BYTE *)(a1 + 50) = a4;
  *(_QWORD *)(a1 + 16) = a2;
  *(_BYTE *)(a1 + 48) = a4 != 0;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
  {
    return 2147483653LL;
  }
  v5 = (((a2 + 7) >> 3) + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v6 = ((((v5 >> 12) + 7) >> 3) + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v7 = *(unsigned int *)(a1 + 52);
  v18 = v6;
  if ( ((v6 >> 12) + 7) >> 3 > v7 )
  {
    return 2147483653LL;
  }
  v17 = v6 + v5;
  v8 = (ULONG_PTR *)(a1 + 8);
  result = RtlpHpEnvAllocVA((__int64 *)(a1 + 8), (__int64 *)&v17, 0LL, 1056768, 4u, v13, (unsigned __int8)a4, v15, 0);
  if ( (int)result >= 0 )
  {
    _BitScanForward64(&v11, v17);
    v12 = *v8;
    *(_BYTE *)(a1 + 51) = v11;
    if ( !(unsigned int)MmManageFaultRange(v12, v5, v10, 1) )
    {
      return 3221225626LL;
    }
    *(_QWORD *)a1 = v5 + *v8;
    if ( v6 <= 0x1000 )
    {
      result = RtlpHpEnvAllocVA(
                 (__int64 *)a1,
                 (__int64 *)&v18,
                 0LL,
                 1073745920,
                 4u,
                 v14,
                 *(unsigned __int8 *)(a1 + 50),
                 v16,
                 0);
      if ( (int)result < 0 )
      {
        return result;
      }
      *(_QWORD *)(a1 + 56) = 1LL;
    }
    return 0LL;
  }
  return result;
}
