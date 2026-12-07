/*
 * XREFs of ?SysMmCreateMdlPhysicalObject@@YAJPEAUSYSMM_ADAPTER@@_KT_LARGE_INTEGER@@22W4_MEMORY_CACHING_TYPE@@IQEAXW4SYSMM_PHYSICAL_OBJECT_OWNER@@PEAPEAUSYSMM_PHYSICAL_OBJECT@@PEAPEAUSYSMM_ADAPTER_OBJECT@@PEAPEAU_MDL@@@Z
 * Callers:
 *     DxgkAllocatePagesForMdlCB
 *     DxgkCreatePhysicalMemoryObjectCB
 *     SysMmTestCreateMdlPhysicalObject
 * Callees:
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     SmmCreatePhysicalObject
 */

__int64 __fastcall SysMmCreateMdlPhysicalObject(
        struct SYSMM_ADAPTER *a1,
        SIZE_T a2,
        PHYSICAL_ADDRESS a3,
        PHYSICAL_ADDRESS a4,
        PHYSICAL_ADDRESS SkipBytes,
        MEMORY_CACHING_TYPE CacheType,
        int a7,
        __int64 a8,
        int a9,
        __int64 a10,
        __int64 a11,
        _MDL **a12)
{
  __int64 v14; // rsi
  PMDL PagesForMdl; // rax
  _QWORD *v16; // r14
  _MDL *v17; // rdi
  _QWORD *v18; // r15
  __int64 ByteCount; // r8
  int v20; // ebx
  __int64 result; // rax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  _MDL **v25; // rcx
  PMDL v26; // [rsp+88h] [rbp+10h] BYREF

  if ( (a2 & 0xFFF) != 0 )
  {
    WdLogSingleEntry1(3LL, a2);
    return 3221225485LL;
  }
  else
  {
    v14 = CacheType;
    PagesForMdl = MmAllocatePagesForMdlEx(a3, a4, SkipBytes, a2, CacheType, a7 | 4u);
    v16 = (_QWORD *)a11;
    v17 = PagesForMdl;
    v18 = (_QWORD *)a10;
    if ( PagesForMdl )
    {
      ByteCount = PagesForMdl->ByteCount;
      v26 = PagesForMdl;
      v20 = SmmCreatePhysicalObject(a1, 2, ByteCount, &v26, v14, 0, a8, a9, (ULONG_PTR **)a10, (ULONG_PTR **)a11);
      if ( v20 >= 0 )
      {
        *a12 = v17;
        return 0LL;
      }
      MmFreePagesFromMdl(v17);
    }
    else
    {
      _InterlockedIncrement(&dword_1C0140D14);
      WdLogSingleEntry2(6LL, a2, v14);
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v23,
            v22,
            v24,
            0LL,
            1,
            -1,
            L"Failed to allocate MDL from MmAllocatePagesForMdlEx, Size=%I64u, CacheType=%u",
            a2,
            v14,
            0,
            0,
            0);
        }
      }
      v20 = -1073741801;
    }
    *v18 = 0LL;
    result = (unsigned int)v20;
    v25 = a12;
    *v16 = 0LL;
    *v25 = 0LL;
  }
  return result;
}
