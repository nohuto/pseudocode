/*
 * XREFs of ?SysMmMapPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@D_K1IPEAPEAXPEA_K3@Z
 * Callers:
 *     ?SmmLockPagedObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@PEAUSYSMM_ADAPTER_OBJECT@@@Z
 *     DxgkMapPhysicalMemoryCB
 *     SysMmTestMapPhysicalObject
 * Callees:
 *     McTemplateK0pqxxpxx_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     SmmMapContiguousMemory
 *     SmmMapIoSpace
 *     SmmMapMdl
 *     SmmMapSection
 *     SmmMapVirtualMemory
 *     SmmValidateParameters_0
 */

__int64 __fastcall SysMmMapPhysicalObject(
        struct SYSMM_PHYSICAL_OBJECT *a1,
        __int64 a2,
        unsigned __int64 a3,
        SIZE_T a4,
        char a5,
        void **a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8)
{
  int v8; // r13d
  unsigned int v13; // r8d
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  unsigned int v17; // edi
  unsigned __int64 *v18; // rsi
  void **v19; // r15
  unsigned __int64 *v20; // r14
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // [rsp+20h] [rbp-68h]

  v8 = (char)a2;
  if ( (a5 & 1) != 0 && !SmmValidateParameters_0((__int64)a1, a2, a3, a4) )
  {
    return 3221225485LL;
  }
  v13 = *((_DWORD *)a1 + 11);
  if ( ((v13 >> 1) & 0xF) == 1 )
  {
    v18 = a8;
    v20 = a7;
    LOBYTE(a2) = v8;
    v19 = a6;
    v21 = SmmMapSection(*((void **)a1 + 1), a2, a3, a4, (v13 >> 10) & 3, a6, (__int64 *)a7, a8);
    goto LABEL_18;
  }
  switch ( (*((_DWORD *)a1 + 11) >> 1) & 0xF )
  {
    case 2:
      v18 = a8;
      v20 = a7;
      v19 = a6;
      v21 = SmmMapMdl(
              (__int64)a1,
              *((_QWORD *)a1 + 1),
              v8,
              a3,
              a4,
              (MEMORY_CACHING_TYPE)((v13 >> 10) & 3),
              a6,
              (__int64 *)a7,
              (__int64 *)a8);
      goto LABEL_18;
    case 3:
      v18 = a8;
      v20 = a7;
      v19 = a6;
      v21 = SmmMapIoSpace(*((_QWORD *)a1 + 1), a3, a4, (v13 >> 10) & 3, a6, a7, a8);
      goto LABEL_18;
    case 4:
      v18 = a8;
      v19 = a6;
      v20 = a7;
      v21 = SmmMapVirtualMemory(*((_QWORD *)a1 + 1), a3, a4, a6, a7, a8);
      goto LABEL_18;
    case 5:
      v18 = a8;
      v19 = a6;
      v20 = a7;
      v21 = SmmMapContiguousMemory(*((_QWORD *)a1 + 1), a3, a4, a6, a7, a8);
LABEL_18:
      v17 = v21;
      if ( v21 >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)a1 + 10);
        if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
        {
          LODWORD(v25) = v8;
          McTemplateK0pqxxpxx_EtwWriteTransfer(v23, v22, v24, a1, v25, a3, a4, *v19, *v20, *v18);
        }
      }
      return v17;
  }
  WdLogSingleEntry1(1LL, 755LL);
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(v15, v14, v16, 0LL, 2, -1, L"0", 243, 0, 0, 0, 0);
    }
  }
  return (unsigned int)-1073741822;
}
