/*
 * XREFs of SmmAllocateAdl
 * Callers:
 *     ?SysMmCreateAdl@@YAJPEAUSYSMM_ADAPTER_OBJECT@@_K1IPEAPEAU_DXGK_ADL@@@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

_QWORD *__fastcall SmmAllocateAdl(unsigned int a1, int a2)
{
  _QWORD *v4; // rdi
  SIZE_T v5; // rdx
  _QWORD *Pool2; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8

  v4 = 0LL;
  v5 = 24LL;
  if ( !a2 )
  {
    v5 = 8LL * a1 + 24;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, '2sxD');
  if ( !Pool2 )
  {
    _InterlockedIncrement(&dword_1C0140D24);
    WdLogSingleEntry1(6LL, 112LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(v8, v7, v9, 0LL, 1, -1, L"Failed to allocate SYSMM_ADL", 112, 0, 0, 0, 0);
      }
    }
    return 0LL;
  }
  if ( (dword_1C0140CD0 & 0x20) != 0 )
  {
    v10 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '2sxD');
    v4 = v10;
    if ( !v10 )
    {
      _InterlockedIncrement(&dword_1C0140D28);
      WdLogSingleEntry1(6LL, 121LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v12,
          v11,
          v13,
          0LL,
          1,
          -1,
          L"Failed to allocate SYSMM_ADL_DEBUG",
          121,
          0,
          0,
          0,
          0);
      }
      ExFreePoolWithTag(Pool2, 0);
      return 0LL;
    }
    *v10 = 0LL;
    v10[2] = 0LL;
    v10[3] = Pool2;
  }
  *Pool2 = v4;
  *((_DWORD *)Pool2 + 2) = a1;
  *((_DWORD *)Pool2 + 3) = a2 == 1;
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    Pool2[2] = Pool2 + 3;
  }
  else
  {
    Pool2[2] = 0LL;
  }
  return Pool2;
}
