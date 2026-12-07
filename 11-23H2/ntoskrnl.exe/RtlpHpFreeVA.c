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

__int64 __fastcall RtlpHpFreeVA(unsigned __int64 *a1, ULONG_PTR *a2, __int64 a3, _OWORD *a4)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  ULONG_PTR v12; // rdx

  v4 = 0;
  v5 = a3 & 0x1000000;
  LODWORD(a3) = a3 & 0xFEFFFFFF;
  if ( (_DWORD)a3 != 0x8000 || v5 )
  {
    if ( BYTE1(*a4) != 4 )
    {
      return (unsigned int)RtlpHpEnvFreeVA(a1, a2, a3);
    }
  }
  else
  {
    v9 = *a1;
    v10 = v9 + *a2;
    v11 = (v9 + 0xFFFFF) & 0xFFFFFFFFFFF00000uLL;
    v12 = v10 - v11;
    *a1 = v11;
    *a2 = v12;
    if ( v12 )
    {
      RtlpHpVaMgrCtxFree((__int64)&unk_140C71218, a1, a2);
    }
  }
  return v4;
}
