/*
 * XREFs of ?BlockMemoryRanges@VIDMM_SEGMENT@@QEAAJW4_VIDMM_POOL_BLOCK_STATE@@W4_DXGK_QUERYADAPTERINFOTYPE@@IAEA_K@Z
 * Callers:
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX@ZPEAT_LARGE_INTEGER@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?MarkMemoryBlocks@VIDMM_LINEAR_POOL@@QEAAJW4_VIDMM_POOL_BLOCK_STATE@@IPEAU_DXGK_MEMORYRANGE@@@Z
 *     ?ValidateMemoryRanges@VIDMM_SEGMENT@@QEAAJIPEAU_DXGK_MEMORYRANGE@@AEA_K@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_SEGMENT::BlockMemoryRanges(
        __int64 a1,
        unsigned __int8 a2,
        int a3,
        unsigned int a4,
        unsigned __int64 *a5)
{
  unsigned int v5; // esi
  __int64 v7; // r12
  __int64 v9; // r15
  SIZE_T v10; // rax
  struct _DXGK_MEMORYRANGE *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v15; // rax
  int AdapterInfo; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  int v19; // eax
  int v20; // eax
  _WORD v21[2]; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v22; // [rsp+5Ch] [rbp+3h]
  struct _DXGK_MEMORYRANGE *v23; // [rsp+60h] [rbp+7h]
  struct _DXGKARG_QUERYADAPTERINFO v24; // [rsp+68h] [rbp+Fh] BYREF

  v5 = 0;
  v7 = a3;
  v9 = a2;
  if ( !a4 )
  {
    return v5;
  }
  v10 = 16LL * a4;
  if ( !is_mul_ok(a4, 0x10uLL) )
  {
    v10 = -1LL;
  }
  v11 = (struct _DXGK_MEMORYRANGE *)operator new[](v10, 0x30306956u, POOL_FLAG_PAGED);
  if ( !v11 )
  {
    _InterlockedIncrement(&dword_1C00767B4);
    WdLogSingleEntry2(6LL, (unsigned int)v9, -1073741801LL);
    DxgkLogInternalTriageEvent(v12, 262145LL, v13);
    return 3221225495LL;
  }
  v21[0] = *(_WORD *)(a1 + 16);
  v21[1] = *(_WORD *)(a1 + 380);
  *(_QWORD *)&v24.Type = 0LL;
  v24.pInputData = v21;
  v15 = *(_QWORD *)(a1 + 8);
  memset(&v24.InputDataSize, 0, 32);
  v22 = a4;
  v23 = v11;
  v24.InputDataSize = 16;
  v24.Type = v7;
  AdapterInfo = DXGADAPTER::DdiQueryAdapterInfo(
                  *(DXGADAPTER **)(v15 + 24),
                  (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v24);
  v5 = AdapterInfo;
  if ( AdapterInfo < 0 )
  {
    WdLogSingleEntry3(1LL, v7, AdapterInfo, 623LL);
LABEL_12:
    DxgkLogInternalTriageEvent(v17, 0x40000LL, v18);
    goto LABEL_13;
  }
  v19 = VIDMM_SEGMENT::ValidateMemoryRanges((VIDMM_SEGMENT *)a1, a4, v11, a5);
  v5 = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry3(1LL, v9, v19, 633LL);
    goto LABEL_12;
  }
  v20 = VIDMM_LINEAR_POOL::MarkMemoryBlocks(*(VIDMM_LINEAR_POOL **)(a1 + 152), v9, a4, (__int64)v11);
  v5 = v20;
  if ( v20 < 0 )
  {
    WdLogSingleEntry3(1LL, v9, v20, 643LL);
    goto LABEL_12;
  }
LABEL_13:
  operator delete(v11);
  return v5;
}
