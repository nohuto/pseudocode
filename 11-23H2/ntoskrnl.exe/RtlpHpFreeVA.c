/*
 * XREFs of RtlpHpFreeVA
 * Callers:
 *     RtlpHpHeapAllocate
 *     RtlpHpHeapDestroy
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocationDestroy
 *     RtlpHpLargeFree
 *     RtlpHpSegMgrCommit
 *     RtlpHpSegMgrRelease
 *     RtlpHpSegMgrReserve
 * Callees:
 *     RtlpHpEnvFreeVA
 *     RtlpHpVaMgrCtxFree
 */

__int64 __fastcall RtlpHpFreeVA(unsigned __int64 *a1, ULONG_PTR *a2, int a3, _OWORD *a4)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned int v6; // r8d
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rcx
  ULONG_PTR v13; // rdx

  v4 = 0;
  v5 = a3 & 0x1000000;
  v6 = a3 & 0xFEFFFFFF;
  if ( v6 != 0x8000 || v5 )
  {
    if ( BYTE1(*a4) != 4 )
    {
      return (unsigned int)RtlpHpEnvFreeVA(a1, a2, v6);
    }
  }
  else
  {
    v10 = *a1;
    v11 = v10 + *a2;
    v12 = (v10 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v13 = v11 - v12;
    *a1 = v12;
    *a2 = v13;
    if ( v13 )
    {
      RtlpHpVaMgrCtxFree((__int64)&unk_140C71218, a1, a2);
    }
  }
  return v4;
}
