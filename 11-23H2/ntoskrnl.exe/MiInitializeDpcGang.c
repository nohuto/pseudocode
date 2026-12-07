/*
 * XREFs of MiInitializeDpcGang
 * Callers:
 *     MiAllocateFastLargePagesForMdl
 *     MiInitializeDynamicPfns
 * Callees:
 *     memset
 *     MiAllocatePool
 *     MiComputeIdealDpcGang
 */

__int64 __fastcall MiInitializeDpcGang(__int64 *a1, int a2, __int64 a3, unsigned int a4)
{
  __int64 result; // rax
  unsigned int v8; // ebx
  __int64 *v9; // r14

  memset(a1, 0, 0x168uLL);
  result = MiComputeIdealDpcGang((__int64)a1, a2, a4);
  v8 = result;
  if ( (a4 & 1) != 0 )
  {
    *((_DWORD *)a1 + 46) |= 1u;
    v9 = a1 + 2;
    if ( (unsigned int)result > 8 )
    {
      result = (__int64)MiAllocatePool(64LL, 16LL * (unsigned int)result, 0x6544694Du);
      *v9 = result;
    }
    if ( !*v9 )
    {
      result = (__int64)(a1 + 3);
LABEL_6:
      *v9 = result;
      if ( v8 > 8 )
      {
        v8 = 8;
      }
    }
  }
  else
  {
    v9 = a1 + 1;
    if ( (unsigned int)result > 8 )
    {
      result = (__int64)MiAllocatePool(64LL, 8LL * (unsigned int)result, 0x6544694Du);
      *v9 = result;
    }
    if ( !*v9 )
    {
      result = (__int64)(a1 + 2);
      goto LABEL_6;
    }
  }
  *((_DWORD *)a1 + 47) = v8;
  return result;
}
