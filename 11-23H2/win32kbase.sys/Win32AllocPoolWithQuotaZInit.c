/*
 * XREFs of Win32AllocPoolWithQuotaZInit
 * Callers:
 *     HMAllocObjectEx
 *     NtUserSetAdditionalForegroundBoostProcesses
 *     NtUserSystemParametersInfo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64_&_
 */

PVOID __fastcall Win32AllocPoolWithQuotaZInit(SIZE_T NumberOfBytes, ULONG a2)
{
  NSInstrumentation::CLeakTrackingAllocator *v2; // rbx
  unsigned __int64 v3; // rdi
  unsigned __int64 v4; // rsi
  int v5; // eax
  PVOID v6; // r14
  _QWORD *Pool2; // rax
  char v9; // bp
  unsigned __int64 *v10; // rdi
  _QWORD v11[2]; // [rsp+20h] [rbp-D8h] BYREF
  __m128i BackTrace[10]; // [rsp+30h] [rbp-C8h] BYREF
  unsigned __int64 v13; // [rsp+100h] [rbp+8h] BYREF
  ULONG Tag; // [rsp+108h] [rbp+10h] BYREF
  __int64 v15; // [rsp+110h] [rbp+18h] BYREF
  SIZE_T v16; // [rsp+118h] [rbp+20h] BYREF

  v2 = gpLeakTrackingAllocator;
  v3 = NumberOfBytes;
  v4 = a2;
  Tag = a2;
  v15 = 260LL;
  v16 = NumberOfBytes;
  v5 = *(_DWORD *)gpLeakTrackingAllocator;
  if ( *(_DWORD *)gpLeakTrackingAllocator )
  {
    if ( v5 == 1 )
    {
      if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, a2)
        && v3 + 16 >= v3 )
      {
        Pool2 = ExAllocatePool2((POOL_FLAGS)(v15 & 0xFFFFFFFFFFFFFFFCuLL | 1), v3 + 16, Tag);
        v6 = Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)v2 + 14),
              *Pool2 = v4,
              v6 = Pool2 + 2,
              Pool2 == (_QWORD *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v2 + 1),
            v4);
        }
      }
      else
      {
        return 0LL;
      }
    }
    else
    {
      v6 = 0LL;
      if ( v5 != 2 )
      {
        return v6;
      }
      v13 = 0LL;
      if ( NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, a2, &v13) )
      {
        v9 = 0;
        if ( v3 < 0x1000 || (v3 & 0xFFF) != 0 )
        {
          v3 += 16LL;
          v9 = 1;
          v16 = v3;
        }
        v10 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v3, v4);
        if ( v10 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v2 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v9 && (unsigned __int64)((unsigned __int16)v10 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v2,
                   v10,
                   v13,
                   BackTrace) )
            {
              return v10 + 2;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v2,
                      (__int64)v10,
                      v13,
                      BackTrace) )
          {
            return v10;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v2 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v10);
        }
      }
      else
      {
        v11[0] = &v15;
        v11[1] = &Tag;
        return NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_a6c9ad8a3ccccec93018e691c2ba1200__unsigned___int64___(
                 (__int64)v2,
                 (__int64)v11,
                 &v16);
      }
    }
  }
  else
  {
    v6 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_SESSION|POOL_FLAG_PAGED, NumberOfBytes, a2);
    if ( v6 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v2 + 14);
    }
  }
  return v6;
}
