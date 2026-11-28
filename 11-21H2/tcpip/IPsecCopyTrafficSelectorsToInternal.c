/*
 * XREFs of IPsecCopyTrafficSelectorsToInternal @ 0x1C0198B00
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C0198738 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C0250F4C (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C0060B6C (WfpPoolAllocNonPaged.c)
 *     WfpNamedPoolFree @ 0x1C007E37C (WfpNamedPoolFree.c)
 *     WfpReportErrorIPSec @ 0x1C016EC18 (WfpReportErrorIPSec.c)
 *     IPsecIsTSPolicyIPRangeOnly @ 0x1C019BAE8 (IPsecIsTSPolicyIPRangeOnly.c)
 */

__int64 __fastcall IPsecCopyTrafficSelectorsToInternal(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rax
  __int64 v8; // rbp
  unsigned int i; // r9d
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rax

  *a3 = 1;
  *(_OWORD *)a2 = 0LL;
  v3 = 0;
  *(_OWORD *)(a2 + 16) = 0LL;
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 4);
  v7 = *(unsigned int *)(a1 + 4);
  v8 = 0LL;
  if ( (_DWORD)v7 )
  {
    v8 = WfpPoolAllocNonPaged(44 * v7, 0x73547049u, (__int64 *)(a2 + 8));
    if ( v8 )
      goto LABEL_11;
    for ( i = 0; i < *(_DWORD *)(a1 + 4); *(_DWORD *)(v10 + v12 + 40) = *(_DWORD *)(v12 + v13 + 40) )
    {
      v10 = *(_QWORD *)(a2 + 8);
      v11 = i++;
      v12 = 44 * v11;
      v13 = *(_QWORD *)(a1 + 8);
      *(_OWORD *)(v10 + v12) = *(_OWORD *)(v12 + v13);
      *(_OWORD *)(v10 + v12 + 16) = *(_OWORD *)(v12 + v13 + 16);
      *(_QWORD *)(v10 + v12 + 32) = *(_QWORD *)(v12 + v13 + 32);
    }
    *a3 = IPsecIsTSPolicyIPRangeOnly(a1);
  }
  *(_DWORD *)(a2 + 16) = *(_DWORD *)(a1 + 16);
  v14 = *(unsigned int *)(a1 + 16);
  if ( !(_DWORD)v14 )
    return v8;
  v8 = WfpPoolAllocNonPaged(44 * v14, 0x73547049u, (__int64 *)(a2 + 24));
  if ( !v8 )
  {
    if ( *(_DWORD *)(a1 + 16) )
    {
      do
      {
        v15 = *(_QWORD *)(a2 + 24);
        v16 = v3++;
        v17 = 44 * v16;
        v18 = *(_QWORD *)(a1 + 24);
        *(_OWORD *)(v15 + v17) = *(_OWORD *)(v17 + v18);
        *(_OWORD *)(v15 + v17 + 16) = *(_OWORD *)(v17 + v18 + 16);
        *(_QWORD *)(v15 + v17 + 32) = *(_QWORD *)(v17 + v18 + 32);
        *(_DWORD *)(v15 + v17 + 40) = *(_DWORD *)(v17 + v18 + 40);
      }
      while ( v3 < *(_DWORD *)(a1 + 16) );
    }
    *a3 = IPsecIsTSPolicyIPRangeOnly(a1);
    return v8;
  }
LABEL_11:
  if ( *(_QWORD *)(a2 + 8) )
    WfpNamedPoolFree(0x73547049u, (PVOID *)(a2 + 8));
  if ( *(_QWORD *)(a2 + 24) )
    WfpNamedPoolFree(0x73547049u, (PVOID *)(a2 + 24));
  WfpReportErrorIPSec(v8, "IPsecCopyTrafficSelectorsToInternal");
  return v8;
}
