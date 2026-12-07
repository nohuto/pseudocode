/*
 * XREFs of CommitVirtualAddressRangesInList
 * Callers:
 *     ?PageInOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_ALLOC@@W4_VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAU2@I_K@Z
 * Callees:
 *     ?CommitVirtualAddressRange@CVirtualAddressAllocator@@QEAAJPEAUVIDMM_MAPPED_VA_RANGE@@II_KPEBU_DXGK_ADL@@W4VIDMM_FLUSH_TLB_MODE@@PEAPEAUVIDMM_ALLOC@@PEA_N@Z
 *     ?MustFlushTlbOnValidTransition@VIDMM_GLOBAL@@QEAA_NI@Z
 */

__int64 __fastcall CommitVirtualAddressRangesInList(_QWORD *a1, __int64 ***a2)
{
  __int64 **v2; // r12
  __int64 **v4; // r13
  int v5; // esi
  _QWORD *v6; // rdi
  bool v8; // zf
  VIDMM_GLOBAL *v9; // r15
  __int64 v10; // rdx
  int v11; // ecx
  bool MustFlushTlbOnValidTransition; // al
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx
  __int64 v16; // [rsp+80h] [rbp+8h]

  v2 = *a2;
  v4 = a2[1];
  v5 = 0;
  v6 = (_QWORD *)*a1;
  v8 = *a1 == (_QWORD)a1;
  v9 = (VIDMM_GLOBAL *)v4[11];
  v10 = ***a2;
  v16 = v10;
  while ( !v8 )
  {
    v11 = *((_DWORD *)v6 + 10);
    if ( (v11 & 0x400) == 0 && (*((_BYTE *)v9 + 40936) & 2) != 0
      || (v11 & 0x800) == 0 && (*((_BYTE *)v9 + 40936) & 8) != 0 )
    {
      v5 = CVirtualAddressAllocator::CommitVirtualAddressRange(
             v4,
             v6 - 3,
             *(_DWORD *)(v10 + 68) & 0x3F,
             *((unsigned int *)a2 + 6),
             v6[6],
             a2 + 4,
             0,
             a2 + 6,
             0LL);
      if ( v5 < 0 )
      {
        WdLogSingleEntry2(3LL, (__int64)v2, 18327LL);
        if ( v5 == -1073741267 )
        {
          *((_BYTE *)a2 + 56) = 1;
        }
        return (unsigned int)v5;
      }
      MustFlushTlbOnValidTransition = VIDMM_GLOBAL::MustFlushTlbOnValidTransition(
                                        v9,
                                        (*((_DWORD *)v6 + 10) >> 4) & 0x3F);
      v10 = v16;
      if ( MustFlushTlbOnValidTransition )
      {
        v13 = (unsigned __int64)a2[8];
        *((_DWORD *)a2 + 15) |= 1 << ((*((_DWORD *)v6 + 10) >> 4) & 0x3F);
        if ( v13 >= v6[9] )
        {
          v13 = v6[9];
        }
        a2[8] = (__int64 **)v13;
        v14 = (unsigned __int64)a2[9];
        if ( v14 <= v6[10] )
        {
          v14 = v6[10];
        }
        a2[9] = (__int64 **)v14;
      }
    }
    v6 = (_QWORD *)*v6;
    v8 = v6 == a1;
  }
  return (unsigned int)v5;
}
