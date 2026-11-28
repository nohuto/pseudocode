/*
 * XREFs of IPsecCopyTrafficSelectorsToInternal @ 0x1C01A6BB0
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C01A67E4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C025C5B0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0057104 (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1C00AD0D8 (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPsecIsTSPolicyIPRangeOnly @ 0x1C01A9C9C (IPsecIsTSPolicyIPRangeOnly.c)
 */

__int64 __fastcall IPsecCopyTrafficSelectorsToInternal(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  PVOID *v5; // rsi
  __int64 v7; // rax
  __int64 v9; // rbp
  unsigned int i; // r8d
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  char *v14; // rcx
  __int64 v15; // rax
  __int64 *v16; // r14
  __int64 v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax

  *a3 = 1;
  *(_OWORD *)a2 = 0LL;
  v3 = 0;
  *(_OWORD *)(a2 + 16) = 0LL;
  v5 = (PVOID *)(a2 + 8);
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 4);
  v7 = *(unsigned int *)(a1 + 4);
  v9 = 0LL;
  if ( (_DWORD)v7 )
  {
    v9 = WfpPoolAllocNonPaged(44 * v7, 0x73547049u, (__int64 *)(a2 + 8));
    if ( v9 )
    {
      v16 = (__int64 *)(a2 + 24);
      goto LABEL_12;
    }
    for ( i = 0; i < *(_DWORD *)(a1 + 4); *(_DWORD *)&v14[v13 + 40] = *(_DWORD *)(v13 + v11 + 40) )
    {
      v11 = *(_QWORD *)(a1 + 8);
      v12 = i++;
      v13 = 44 * v12;
      v14 = (char *)*v5;
      *(_OWORD *)&v14[v13] = *(_OWORD *)(v13 + v11);
      *(_OWORD *)&v14[v13 + 16] = *(_OWORD *)(v13 + v11 + 16);
      *(_QWORD *)&v14[v13 + 32] = *(_QWORD *)(v13 + v11 + 32);
    }
    *a3 = IPsecIsTSPolicyIPRangeOnly(a1);
  }
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  v15 = *(unsigned int *)(a1 + 16);
  if ( !(_DWORD)v15 )
    return v9;
  v16 = (__int64 *)(a2 + 24);
  v9 = WfpPoolAllocNonPaged(44 * v15, 0x73547049u, v16);
  if ( !v9 )
  {
    if ( *(_DWORD *)(a1 + 16) )
    {
      do
      {
        v17 = *v16;
        v18 = v3++;
        v19 = 44 * v18;
        v20 = *(_QWORD *)(a1 + 24);
        *(_OWORD *)(v17 + v19) = *(_OWORD *)(v19 + v20);
        *(_OWORD *)(v17 + v19 + 16) = *(_OWORD *)(v19 + v20 + 16);
        *(_QWORD *)(v17 + v19 + 32) = *(_QWORD *)(v19 + v20 + 32);
        *(_DWORD *)(v17 + v19 + 40) = *(_DWORD *)(v19 + v20 + 40);
      }
      while ( v3 < *(_DWORD *)(a1 + 16) );
    }
    *a3 = IPsecIsTSPolicyIPRangeOnly(a1);
    return v9;
  }
LABEL_12:
  if ( *v5 )
    WfpNamedPoolFree(0x73547049u, v5);
  if ( *v16 )
    WfpNamedPoolFree(0x73547049u, (PVOID *)v16);
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPsecCopyTrafficSelectorsToInternal", 5009LL);
  return v9;
}
