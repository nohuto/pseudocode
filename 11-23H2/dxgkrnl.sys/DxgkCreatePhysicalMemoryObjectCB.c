/*
 * XREFs of DxgkCreatePhysicalMemoryObjectCB
 * Callers:
 *     <none>
 * Callees:
 *     ?SysMmCreateContiguousMemoryPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAX@Z
 *     ?SysMmCreateIoSpacePhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@W4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     ?SysMmCreateMdlPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@IQEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAU_MDL@@@Z
 *     ?SysMmCreateSectionPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KKPEAU_OBJECT_ATTRIBUTES@@KPEAXW4_MEMORY_CACHING_TYPE@@QEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     DpiGetSysMmAdapterFromDevice
 */

__int64 __fastcall DxgkCreatePhysicalMemoryObjectCB(PHYSICAL_ADDRESS *a1)
{
  LONG HighPart; // edi
  unsigned __int64 v3; // rdx
  LONGLONG QuadPart; // rcx
  struct SYSMM_ADAPTER *SysMmAdapterFromDevice; // r10
  unsigned __int64 LowPart; // r8
  __int64 v8; // r9
  _MDL *v9; // [rsp+70h] [rbp+8h] BYREF

  HighPart = a1[3].HighPart;
  if ( HighPart > 2 )
  {
    v3 = a1[3].HighPart;
LABEL_3:
    WdLogSingleEntry1(3LL, v3);
    return 3221225485LL;
  }
  QuadPart = a1->QuadPart;
  SysMmAdapterFromDevice = 0LL;
  if ( QuadPart )
  {
    SysMmAdapterFromDevice = (struct SYSMM_ADAPTER *)DpiGetSysMmAdapterFromDevice(QuadPart);
  }
  LowPart = (int)a1[3].LowPart;
  v8 = a1[2].QuadPart;
  if ( !(_DWORD)LowPart )
  {
    return SysMmCreateMdlPhysicalObject(
             SysMmAdapterFromDevice,
             a1[1].QuadPart,
             a1[4],
             a1[5],
             a1[6],
             (MEMORY_CACHING_TYPE)HighPart,
             a1[7].LowPart,
             v8,
             0,
             (__int64)&a1[8],
             (__int64)&a1[9],
             &v9);
  }
  if ( (_DWORD)LowPart == 1 )
  {
    return SysMmCreateContiguousMemoryPhysicalObject(
             SysMmAdapterFromDevice,
             a1[1].QuadPart,
             a1[4],
             a1[5],
             a1[6],
             (MEMORY_CACHING_TYPE)HighPart,
             v8,
             0,
             (__int64)&a1[8],
             (__int64)&a1[9],
             &v9);
  }
  if ( (_DWORD)LowPart != 2 )
  {
    if ( (_DWORD)LowPart == 3 )
    {
      return SysMmCreateIoSpacePhysicalObject(
               SysMmAdapterFromDevice,
               a1[1].QuadPart,
               a1[4].QuadPart,
               HighPart,
               v8,
               0,
               (__int64)&a1[8],
               (__int64)&a1[9]);
    }
LABEL_13:
    v3 = LowPart;
    goto LABEL_3;
  }
  v3 = a1[1].QuadPart;
  if ( v3 > 0xFFFFF000 )
  {
    goto LABEL_3;
  }
  LowPart = a1[6].LowPart;
  if ( (LowPart & 0xFFFFFFE1) != 0 )
  {
    goto LABEL_13;
  }
  return SysMmCreateSectionPhysicalObject(
           SysMmAdapterFromDevice,
           v3,
           a1[4].LowPart,
           a1[5].QuadPart,
           LowPart,
           0LL,
           HighPart,
           v8,
           0,
           (__int64)&a1[8],
           (__int64)&a1[9]);
}
