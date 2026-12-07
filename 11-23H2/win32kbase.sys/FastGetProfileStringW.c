/*
 * XREFs of FastGetProfileStringW
 * Callers:
 *     FastGetProfileIntW
 *     FastGetProfileStringFromIDW
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64_&_
 *     OpenCacheKeyEx
 */

__int64 __fastcall FastGetProfileStringW(
        const UNICODE_STRING *a1,
        __int64 a2,
        const WCHAR *a3,
        size_t *a4,
        unsigned __int16 *a5,
        unsigned int a6,
        int a7)
{
  char v8; // r14
  HANDLE v9; // rsi
  ULONG v10; // eax
  unsigned __int64 v11; // r13
  NSInstrumentation::CLeakTrackingAllocator *v12; // rdi
  int v13; // eax
  __int64 Pool2; // rbx
  NTSTATUS v15; // eax
  unsigned int v17; // edi
  __int64 v18; // r11
  __int64 v19; // rax
  _QWORD *v20; // rax
  ULONG v21; // edx
  SIZE_T v22; // r10
  ULONG Length; // [rsp+38h] [rbp-D0h] BYREF
  int v24; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONG Tag[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v26; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+50h] [rbp-B8h] BYREF
  SIZE_T v28; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v29[2]; // [rsp+68h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString_8; // [rsp+78h] [rbp-90h] BYREF
  __m128i BackTrace[13]; // [rsp+88h] [rbp-80h] BYREF
  unsigned int v33; // [rsp+170h] [rbp+68h]

  v33 = a2;
  v24 = gdwPolicyFlags | a7;
  v8 = 0;
  Length = 0;
  DestinationString_8 = 0LL;
  v9 = OpenCacheKeyEx(a1, a2, 131097LL, &v24);
  if ( !v9 )
  {
LABEL_15:
    if ( (a7 & 0x10) == 0 )
    {
LABEL_11:
      if ( v9 )
      {
        ZwClose(v9);
      }
      if ( a4 && RtlStringCchCopyW(a5, a6, a4) >= 0 )
      {
        v19 = -1LL;
        do
        {
          ++v19;
        }
        while ( *(_WORD *)(v18 + 2 * v19) );
        return (unsigned int)(v19 + 1);
      }
    }
    return 0LL;
  }
  v10 = 2 * a6 + 12;
  v11 = v10;
  while ( 1 )
  {
    v12 = gpLeakTrackingAllocator;
    Length = v10;
    Tag[0] = 1919972181;
    v27 = 260LL;
    v13 = *(_DWORD *)gpLeakTrackingAllocator;
    v28 = 2 * a6 + 12;
    if ( !v13 )
    {
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, 2 * a6 + 12, 'rpsU');
      if ( Pool2 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v12 + 14);
      }
LABEL_6:
      if ( !Pool2 )
      {
        goto LABEL_11;
      }
      goto LABEL_7;
    }
    if ( v13 == 1 )
    {
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x72707355u)
        || v11 + 16 < v11 )
      {
        goto LABEL_11;
      }
      v20 = ExAllocatePool2((POOL_FLAGS)(v27 & 0xFFFFFFFFFFFFFFFCuLL | 1), v11 + 16, Tag[0]);
      Pool2 = (__int64)v20;
      if ( !v20
        || (_InterlockedIncrement64((volatile signed __int64 *)v12 + 14),
            *v20 = 1919972181LL,
            Pool2 = (__int64)(v20 + 2),
            v20 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v12 + 1),
          0x72707355uLL);
      }
      goto LABEL_6;
    }
    if ( v13 != 2 )
    {
      goto LABEL_11;
    }
    v26 = 0LL;
    if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1919972181, &v26) )
    {
      v29[0] = &v27;
      v29[1] = Tag;
      Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64___(
                         (__int64)v12,
                         (__int64)v29,
                         &v28);
      goto LABEL_6;
    }
    if ( v11 < 0x1000 || (v11 & 0xFFF) != 0 )
    {
      v22 += 16LL;
      v8 = 1;
      v28 = v22;
    }
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v22, v21);
    if ( !Pool2 )
    {
      goto LABEL_11;
    }
    _InterlockedIncrement64((volatile signed __int64 *)v12 + 16);
    NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
    if ( v8 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
    {
      v8 = 0;
      if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
              (__int64)v12,
              (unsigned __int64 *)Pool2,
              v26,
              BackTrace) )
      {
        goto LABEL_45;
      }
      Pool2 += 16LL;
      goto LABEL_6;
    }
    v8 = 0;
    if ( !NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
            (__int64)v12,
            Pool2,
            v26,
            BackTrace) )
    {
LABEL_45:
      _InterlockedIncrement64((volatile signed __int64 *)v12 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
      goto LABEL_11;
    }
LABEL_7:
    RtlInitUnicodeString(&DestinationString_8, a3);
    v15 = ZwQueryValueKey(v9, &DestinationString_8, KeyValuePartialInformation, (PVOID)Pool2, Length, &Length);
    if ( v15 == STATUS_BUFFER_OVERFLOW || v15 >= 0 )
    {
      break;
    }
    if ( !v24 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
      goto LABEL_11;
    }
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
    ZwClose(v9);
    v9 = OpenCacheKeyEx(a1, v33, 131097LL, &v24);
    if ( !v9 )
    {
      goto LABEL_15;
    }
    v10 = 2 * a6 + 12;
  }
  v17 = a6;
  if ( *(_DWORD *)(Pool2 + 8) >> 1 < a6 )
  {
    v17 = *(_DWORD *)(Pool2 + 8) >> 1;
  }
  if ( *(_DWORD *)(Pool2 + 8) < 2u )
  {
    *a5 = 0;
  }
  else
  {
    *(_WORD *)(Pool2 + 2LL * (v17 - 1) + 12) = 0;
    RtlStringCchCopyW(a5, a6, (size_t *)(Pool2 + 12));
  }
  NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Pool2);
  ZwClose(v9);
  return v17;
}
