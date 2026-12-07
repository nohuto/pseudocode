/*
 * XREFs of RtlpComputeMergedAcl
 * Callers:
 *     RtlpNewSecurityObject
 *     RtlpSetSecurityObject
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpComputeMergedAcl2
 */

__int64 __fastcall RtlpComputeMergedAcl(
        _BYTE *a1,
        __int16 a2,
        unsigned __int8 *a3,
        __int16 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        PVOID *a9,
        _DWORD *a10)
{
  ULONG v10; // eax
  int v15; // esi
  ACL *Pool2; // rax
  unsigned int v17; // edi
  ULONG v19[4]; // [rsp+60h] [rbp-38h] BYREF

  v10 = 1024;
  v19[0] = 1024;
  v15 = 0;
  while ( 1 )
  {
    Pool2 = (ACL *)ExAllocatePool2(POOL_FLAG_PAGED, v10, 'cAeS');
    *a9 = Pool2;
    if ( !Pool2 )
    {
      break;
    }
    v17 = RtlpComputeMergedAcl2(a1, a2, a3, a4, a5, a6, a7, a8, v19, Pool2, a10);
    if ( (v17 & 0x80000000) == 0 )
    {
      if ( !v19[0] )
      {
        ExFreePoolWithTag(*a9, 0);
        *a9 = 0LL;
      }
      return v17;
    }
    ExFreePoolWithTag(*a9, 0);
    *a9 = 0LL;
    if ( v17 != -1073741789 )
    {
      return v17;
    }
    if ( (unsigned int)++v15 >= 2 )
    {
      return v17;
    }
    v10 = v19[0];
  }
  return 3221225495LL;
}
