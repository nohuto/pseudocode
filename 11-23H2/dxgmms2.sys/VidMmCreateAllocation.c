/*
 * XREFs of ?VidMmCreateAllocation@@YAJPEAVVIDMM_DEVICE@@PEAXPEAVDXGADAPTERALLOCATION@@1PEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAPEAU_VIDMM_MULTI_GLOBAL_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateAllocation@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_DEVICE@@K_K1KKKKU_D3DDDI_SEGMENTPREFERENCE@@U_DXGK_SEGMENTBANKPREFERENCE@@U_DXGK_ALLOCATIONINFOFLAGS@@U_DXGK_ALLOCATIONINFOFLAGS2@@KPEAVDXGADAPTERALLOCATION@@PEAXPEAPEAU_VIDMM_CROSSADAPTER_ALLOC@@PEAPEAU_VIDMM_MULTI_GLOBAL_ALLOC@@@Z
 */

__int64 __fastcall VidMmCreateAllocation(
        struct VIDMM_DEVICE *a1,
        char *a2,
        struct DXGADAPTERALLOCATION *a3,
        __int64 a4,
        struct _VIDMM_CROSSADAPTER_ALLOC **a5,
        struct _VIDMM_MULTI_GLOBAL_ALLOC **a6)
{
  __int64 v7; // [rsp+30h] [rbp-88h]
  __int64 v8; // [rsp+50h] [rbp-68h]

  return VIDMM_GLOBAL::CreateAllocation(
           *(_QWORD *)a1,
           a1,
           *((_DWORD *)a2 + 13),
           *((_QWORD *)a2 + 2),
           *((_QWORD *)a2 + 3),
           *((_DWORD *)a2 + 3),
           v7,
           *((_DWORD *)a2 + 11),
           *((_DWORD *)a2 + 12),
           *((_DWORD *)a2 + 9),
           v8,
           *(struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0::$5068715F5D8591D41DA1228877FDA04B::$63766B29C143116E9EC685C38896947D *)(a2 + 64),
           *((_DWORD *)a2 + 21),
           *((_DWORD *)a2 + 20),
           (__int64)a3,
           a4,
           a5,
           a6);
}
