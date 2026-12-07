/*
 * XREFs of ?TrimOfferList@VIDMM_SEGMENT@@QEAAJPEAU_LIST_ENTRY@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 * Callers:
 *     ?TrimOfferLists@VIDMM_SEGMENT@@QEAAJU_VIDMM_TRIM_PROCESS_FLAGS@@_K1@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?TrimAllocation@VIDMM_SEGMENT@@QEAAJPEAU_VIDMM_GLOBAL_ALLOC@@U_VIDMM_TRIM_PROCESS_FLAGS@@_K2@Z
 */

__int64 __fastcall VIDMM_SEGMENT::TrimOfferList(
        VIDMM_SEGMENT *a1,
        _QWORD *a2,
        char a3,
        unsigned __int64 a4,
        unsigned __int64 a5)
{
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  __int64 v12; // rax
  _QWORD *v13; // rax
  unsigned __int64 *v14; // rcx

  DXGPUSHLOCK::AcquireExclusive((unsigned __int64 *)(*((_QWORD *)a1 + 1) + 39976LL));
  v9 = (_QWORD *)*a2;
  while ( v9 != a2 )
  {
    v10 = (__int64)(v9 - 55);
    v11 = v9;
    v12 = v9[14];
    v9 = (_QWORD *)*v9;
    if ( *(_WORD *)(v12 + 4) != 1 )
    {
      if ( (_QWORD *)v9[1] != v11 || (v13 = (_QWORD *)v11[1], (_QWORD *)*v13 != v11) )
      {
        __fastfail(3u);
      }
      *v13 = v9;
      v9[1] = v13;
      *v11 = 0LL;
      if ( *(_DWORD *)(v10 + 112) == 2
        && *(VIDMM_SEGMENT **)(v10 + 120) == a1
        && *(_WORD *)(*(_QWORD *)(v10 + 552) + 4LL) == 2
        && (int)VIDMM_SEGMENT::TrimAllocation(a1, v10, a3, a4, a5) >= 0 )
      {
        break;
      }
    }
  }
  v14 = (unsigned __int64 *)(*((_QWORD *)a1 + 1) + 39976LL);
  v14[1] = 0LL;
  ExReleasePushLockExclusiveEx(v14, 0);
  KeLeaveCriticalRegion();
  return 3221225473LL;
}
