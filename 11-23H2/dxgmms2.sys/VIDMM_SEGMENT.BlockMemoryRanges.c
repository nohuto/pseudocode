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
  __int64 v5; // rsi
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
  __int64 v20; // rdi
  __int64 v21; // r15
  __int64 v22; // rcx
  __int64 v23; // r8
  const wchar_t *v24; // r9
  int v25; // eax
  _WORD v26[2]; // [rsp+58h] [rbp-1h] BYREF
  unsigned int v27; // [rsp+5Ch] [rbp+3h]
  struct _DXGK_MEMORYRANGE *v28; // [rsp+60h] [rbp+7h]
  struct _DXGKARG_QUERYADAPTERINFO v29; // [rsp+68h] [rbp+Fh] BYREF

  LODWORD(v5) = 0;
  v7 = a3;
  v9 = a2;
  if ( !a4 )
  {
    return (unsigned int)v5;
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
    DxgkLogInternalTriageEvent(
      v12,
      262145LL,
      v13,
      (__int64)L"Failed to allocate memory ranges, State=0x%08X, NtStatus=0x%08X.\n",
      v9,
      -1073741801LL,
      0LL,
      0LL);
    return 3221225495LL;
  }
  v26[0] = *(_WORD *)(a1 + 16);
  v26[1] = *(_WORD *)(a1 + 380);
  *(_QWORD *)&v29.Type = 0LL;
  v29.pInputData = v26;
  v15 = *(_QWORD *)(a1 + 8);
  memset(&v29.InputDataSize, 0, 32);
  v27 = a4;
  v28 = v11;
  v29.InputDataSize = 16;
  v29.Type = v7;
  AdapterInfo = DXGADAPTER::DdiQueryAdapterInfo(
                  *(DXGADAPTER **)(v15 + 24),
                  (struct _DXGKARG_SETVIDPNSOURCEADDRESSWITHMULTIPLANEOVERLAY3 *)&v29);
  v5 = AdapterInfo;
  if ( AdapterInfo >= 0 )
  {
    v19 = VIDMM_SEGMENT::ValidateMemoryRanges((VIDMM_SEGMENT *)a1, a4, v11, a5);
    v5 = v19;
    if ( v19 >= 0 )
    {
      v25 = VIDMM_LINEAR_POOL::MarkMemoryBlocks(*(VIDMM_LINEAR_POOL **)(a1 + 152), v9, a4, (__int64)v11);
      v5 = v25;
      if ( v25 >= 0 )
      {
        goto LABEL_13;
      }
      v20 = v9;
      v21 = 643LL;
      WdLogSingleEntry3(1LL, v20, v25, 643LL);
      v24 = L"Failed to mark invalid memory ranges. State=0x%08X, NtStatus=0x%08X";
    }
    else
    {
      v20 = v9;
      v21 = 633LL;
      WdLogSingleEntry3(1LL, v20, v19, 633LL);
      v24 = L"Failed to validate memory ranges. State=0x%08X, NtStatus=0x%08X";
    }
    DxgkLogInternalTriageEvent(v22, 0x40000LL, v23, (__int64)v24, v20, v5, v21, 0LL);
    goto LABEL_13;
  }
  WdLogSingleEntry3(1LL, v7, AdapterInfo, 623LL);
  DxgkLogInternalTriageEvent(
    v17,
    0x40000LL,
    v18,
    (__int64)L"Failed to query 0x%08X. NtStatus=0x%08X",
    v7,
    v5,
    623LL,
    0LL);
LABEL_13:
  operator delete(v11);
  return (unsigned int)v5;
}
