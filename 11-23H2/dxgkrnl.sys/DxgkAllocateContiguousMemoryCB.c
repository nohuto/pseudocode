/*
 * XREFs of DxgkAllocateContiguousMemoryCB
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmCreateContiguousMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAX@Z
 *     DpiGetSysMmAdapterFromDevice
 */

__int64 __fastcall DxgkAllocateContiguousMemoryCB(__int64 a1, PHYSICAL_ADDRESS *a2)
{
  __int64 LowPart; // rdi
  SIZE_T v5; // rbx
  struct SYSMM_ADAPTER *SysMmAdapterFromDevice; // rax
  char v7; // [rsp+78h] [rbp+10h] BYREF

  LowPart = (int)a2[4].LowPart;
  if ( (int)LowPart <= 2 )
  {
    v5 = (a2->QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
    SysMmAdapterFromDevice = (struct SYSMM_ADAPTER *)DpiGetSysMmAdapterFromDevice(a1);
    return SysMmCreateContiguousMemoryPhysicalObject(
             SysMmAdapterFromDevice,
             v5,
             a2[1],
             a2[2],
             a2[3],
             (MEMORY_CACHING_TYPE)LowPart,
             0LL,
             0,
             (__int64)&a2[5],
             (__int64)&v7,
             (PHYSICAL_ADDRESS *)&a2[6].QuadPart);
  }
  else
  {
    WdLogSingleEntry1(3LL, LowPart);
    return 3221225485LL;
  }
}
