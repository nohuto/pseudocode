/*
 * XREFs of SmmCreatePhysicalObjectInternal
 * Callers:
 *     SmmCreatePhysicalObject
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     McTemplateK0xxqqtpqp_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 *     SmmInitializePhysicalObject
 */

_QWORD *__fastcall SmmCreatePhysicalObjectInternal(
        int a1,
        __int64 a2,
        _QWORD *a3,
        int a4,
        unsigned __int8 a5,
        __int64 a6,
        int a7)
{
  PVOID v11; // rdi
  _QWORD *Pool2; // rbx
  __int64 v13; // r8
  volatile signed __int64 *v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]

  v11 = 0LL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, '1sxD');
  if ( !Pool2 )
  {
    _InterlockedIncrement(&dword_1C0140D1C);
    WdLogSingleEntry1(6LL, 327LL);
    if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateK0zqqzxxxxx_EtwWriteTransfer(
        v17,
        v16,
        v18,
        0LL,
        1,
        -1,
        L"Failed to allocate (NonPaged) SYSMM_PHYSICAL_OBJECT",
        71,
        0,
        0,
        0,
        0);
    }
    return 0LL;
  }
  if ( (dword_1C0140CD0 & 0x20) != 0 )
  {
    v11 = operator new[](0x90uLL, 0x31737844u, POOL_FLAG_NON_PAGED);
    if ( !v11 )
    {
      _InterlockedIncrement(&dword_1C0140D20);
      WdLogSingleEntry1(6LL, 336LL);
      if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateK0zqqzxxxxx_EtwWriteTransfer(
          v20,
          v19,
          v21,
          0LL,
          1,
          -1,
          L"Failed to allocate SYSMM_PHYSICAL_OBJECT_DEBUG",
          80,
          0,
          0,
          0,
          0);
      }
      ExFreePoolWithTag(Pool2, 0);
      return 0LL;
    }
  }
  Pool2[3] = v11;
  SmmInitializePhysicalObject((__int64)Pool2, a1, a2, a3, a4, a5, a6, a7);
  _InterlockedExchangeAdd64(&qword_1C0140CD8, *Pool2);
  v14 = (volatile signed __int64 *)&unk_1C0140CE8;
  if ( (*((_DWORD *)Pool2 + 11) & 1) == 0 )
  {
    v14 = (volatile signed __int64 *)&unk_1C0140CE0;
  }
  _InterlockedExchangeAdd64(v14, *Pool2);
  if ( (Microsoft_Windows_DxgKrnl_SysMmEnableBits & 1) != 0 )
  {
    LODWORD(v24) = a5;
    LODWORD(v23) = a4;
    LODWORD(v22) = a1;
    McTemplateK0xxqqtpqp_EtwWriteTransfer(
      (__int64)v14,
      &CreatePhysicalObject,
      v13,
      a2,
      Pool2[1],
      v22,
      v23,
      v24,
      a6,
      a7,
      Pool2);
  }
  return Pool2;
}
