/*
 * XREFs of ?SmmFreeLogicalAddress@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@PEAUSYSMM_LOGICAL_BLOCK@@@Z
 * Callers:
 *     ?SmmDestroyLogicalAllocator@@YAXPEAUSYSMM_LOGICAL_ALLOCATOR@@@Z
 *     ?SmmOpenPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmDestroyAdapter@@YAXPEAUSYSMM_ADAPTER@@@Z
 *     ?SysMmFreeAdl@@YAXPEAUSYSMM_ADAPTER_OBJECT@@PEAU_DXGK_ADL@@@Z
 *     ?SysMmFreeLogicalMemory@@YAXPEAUSYSMM_ADAPTER@@PEAX@Z
 *     SmmClosePhysicalObject
 * Callees:
 *     SmmReleaseBlock
 */

void __fastcall SmmFreeLogicalAddress(struct SYSMM_LOGICAL_ALLOCATOR *a1, struct SYSMM_LOGICAL_BLOCK *a2)
{
  unsigned __int64 *v2; // rbx
  __int64 v5; // r14
  __int64 v6; // rbp
  unsigned __int64 v7; // r9
  struct SYSMM_LOGICAL_BLOCK *v8; // r10
  struct SYSMM_LOGICAL_BLOCK *v9; // r11
  __int64 v10; // rdx
  __int64 v11; // rdx

  v2 = (unsigned __int64 *)((char *)a1 + 1312);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)a1 + 164, 0);
  v5 = 0LL;
  v6 = 0LL;
  while ( a2 )
  {
    v7 = *((_QWORD *)a2 + 4);
    v8 = a2;
    v9 = a2;
    if ( (v7 & 0x1000000000000000LL) != 0 )
    {
      a2 = (struct SYSMM_LOGICAL_BLOCK *)*((_QWORD *)a2 + 3);
    }
    else
    {
      a2 = 0LL;
    }
    v10 = 1LL << ((v7 >> 53) & 0x3F);
    v5 += v10 << 12;
    if ( (v7 & 0x10000000000000LL) == 0 || ((v7 >> 60) & 1) != 0 )
    {
      v11 = v10 << 12;
    }
    else
    {
      v11 = *((_QWORD *)v8 + 3);
    }
    v6 += v11;
    SmmReleaseBlock((__int64)a1, v9);
  }
  *((_QWORD *)a1 + 162) -= v6;
  *((_QWORD *)a1 + 160) -= v5;
  *((_QWORD *)a1 + 163) += v6 - v5;
  *((_QWORD *)a1 + 161) += v5;
  ExReleasePushLockExclusiveEx(v2, 0);
}
