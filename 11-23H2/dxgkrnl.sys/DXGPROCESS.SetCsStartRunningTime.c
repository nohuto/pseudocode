/*
 * XREFs of ?SetCsStartRunningTime@DXGPROCESS@@QEAAXI_K@Z
 * Callers:
 *     ?ApplyCsFunctionAdapterCallback@@YAJPEAVDXGADAPTER@@PEAX@Z
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

void __fastcall DXGPROCESS::SetCsStartRunningTime(DXGPROCESS *this, unsigned int a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8

  v3 = a2;
  if ( a2 >= 6 )
  {
    WdLogSingleEntry1(1LL, 1245LL);
    if ( bTracingEnabled )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          0LL,
          v6,
          v7,
          0LL,
          2,
          -1,
          L"adapterOrdinal < DripsBlockerMaxAdapters",
          221,
          0,
          0,
          0,
          0);
      }
    }
  }
  *(_QWORD *)(*((_QWORD *)this + 9) + 8 * v3) = a3;
}
