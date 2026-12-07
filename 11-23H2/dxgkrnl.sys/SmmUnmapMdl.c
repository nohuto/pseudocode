/*
 * XREFs of SmmUnmapMdl
 * Callers:
 *     ?SysMmUnmapPhysicalObject@@YAXPEAUSYSMM_PHYSICAL_OBJECT@@PEAX_K@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall SmmUnmapMdl(__int64 a1, _MDL *a2, void *a3)
{
  void *v3; // rdi
  unsigned __int64 *v7; // r14
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8

  v3 = 0LL;
  if ( a3 > MmHighestUserAddress )
  {
    v7 = (unsigned __int64 *)(a1 + 32);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 32), 0);
    if ( (*(_DWORD *)(a1 + 48))-- == 1 )
    {
      v3 = a3;
    }
    else if ( a3 != a2->MappedSystemVa )
    {
      WdLogSingleEntry1(1LL, 420LL);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v10,
            v9,
            v11,
            0LL,
            2,
            -1,
            L"pMappedAddress == pMdl->MappedSystemVa",
            164,
            0,
            0,
            0,
            0);
        }
      }
    }
    ExReleasePushLockExclusiveEx(v7, 0);
  }
  else
  {
    v3 = a3;
  }
  if ( v3 )
  {
    MmUnmapLockedPages(a3, a2);
  }
}
