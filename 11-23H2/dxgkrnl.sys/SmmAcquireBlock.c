/*
 * XREFs of SmmAcquireBlock
 * Callers:
 *     ?SmmAllocateLogicalAddress@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_KPEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     ?SmmAllocateLogicalAddressAt@@YAJPEAUSYSMM_LOGICAL_ALLOCATOR@@_K1PEBXPEAPEAUSYSMM_LOGICAL_BLOCK@@@Z
 *     SmmAcquireBlock
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     SmmAcquireBlock
 *     SmmGetAnyFreeBlockFromPool
 *     SmmGetFreeBlockFromPool
 *     SmmReleaseBlock
 */

_QWORD *__fastcall SmmAcquireBlock(__int64 a1, unsigned __int8 a2, __int64 a3, unsigned __int64 a4)
{
  int v4; // r15d
  char v7; // bp
  _QWORD *result; // rax
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // r13
  _QWORD *v14; // rax
  _QWORD *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // r12
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // r8

  v4 = a2;
  v7 = a3;
  if ( a2 > *(_BYTE *)(a1 + 1324) )
  {
    WdLogSingleEntry4(3LL, a1, a2, (unsigned __int8)a3, a4);
    return 0LL;
  }
  v10 = a1 + 24LL * a2;
  if ( !(_BYTE)a3 || (result = SmmGetFreeBlockFromPool((_QWORD *)(a1 + 24LL * a2), a2, a4)) == 0LL )
  {
    if ( *(_QWORD *)v10 != v10 && !v7 )
    {
      return SmmGetAnyFreeBlockFromPool((_QWORD *)v10);
    }
    LOBYTE(a3) = v7;
    v11 = SmmAcquireBlock(a1, (unsigned int)(v4 + 1), a3, a4);
    v12 = (_QWORD *)v11;
    if ( !v11 )
    {
      return 0LL;
    }
    v13 = (_QWORD *)v11;
    v14 = operator new[](0x28uLL, 0x36737844u, POOL_FLAG_NON_PAGED);
    v15 = v14;
    if ( !v14 )
    {
      _InterlockedIncrement(&dword_1C0140D3C);
      WdLogSingleEntry1(6LL, 1110LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            0LL,
            v16,
            v17,
            0LL,
            1,
            -1,
            L"Failed to allocate logical block",
            86,
            0,
            0,
            0,
            0);
        }
      }
      SmmReleaseBlock(a1, v12);
      return 0LL;
    }
    v18 = (unsigned __int64)(a2 & 0x3F) << 53;
    v19 = v18 & 0xFFEFFFFFFFFFFFFFuLL | v12[4] & 0xF80FFFFFFFFFFFFFuLL;
    v12[4] = v19;
    v14[4] = v14[4] & 0xF800000000000000uLL | v18 & 0xFFEFFFFFFFFFFFFFuLL | (v19 + (1LL << v4)) & 0xFFFFFFFFFFFFFLL;
    v20 = *v12;
    if ( *(_QWORD **)(*v12 + 8LL) != v12 )
    {
LABEL_25:
      __fastfail(3u);
    }
    *v15 = v20;
    v15[1] = v12;
    *(_QWORD *)(v20 + 8) = v15;
    *v12 = v15;
    if ( v7 )
    {
      v21 = v15[4] & 0xFFFFFFFFFFFFFLL;
      if ( a4 < v21 || a4 >= (1LL << v4) + v21 )
      {
LABEL_23:
        v22 = *(_QWORD *)v10;
        v23 = v15 + 2;
        if ( *(_QWORD *)(*(_QWORD *)v10 + 8LL) == v10 )
        {
          *v23 = v22;
          result = v13;
          v23[1] = v10;
          *(_QWORD *)(v22 + 8) = v23;
          *(_QWORD *)v10 = v23;
          ++*(_DWORD *)(v10 + 16);
          return result;
        }
        goto LABEL_25;
      }
    }
    else if ( (*(_DWORD *)(a1 + 1320) & 1) == 0 )
    {
      goto LABEL_23;
    }
    v13 = v15;
    v15 = v12;
    goto LABEL_23;
  }
  return result;
}
