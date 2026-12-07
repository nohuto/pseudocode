/*
 * XREFs of AllocThreadBufferWithTag
 * Callers:
 *     ?CaptureDEVMODEW@@YAPEAU_devicemodeW@@REAU1@@Z
 *     ?CaptureDriverInfo2W@@YAPEAU_DRIVER_INFO_2W@@PEAU1@@Z
 *     AllocFreeTmpBuffer
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64_&_
 */

unsigned __int64 *__fastcall AllocThreadBufferWithTag(unsigned int a1, ULONG a2, char a3)
{
  __int64 v3; // rdi
  unsigned __int64 v4; // rbp
  unsigned __int64 *v5; // rsi
  unsigned int v6; // eax
  SIZE_T v7; // rbx
  NSInstrumentation::CLeakTrackingAllocator *v8; // r14
  int v9; // eax
  unsigned __int64 *Pool2; // rbx
  __int64 *ThreadWin32Thread; // rax
  unsigned __int64 v12; // rcx
  _QWORD *v13; // rax
  unsigned int v15; // ecx
  unsigned __int64 *v16; // rax
  char v17; // r15
  __int64 v18; // [rsp+20h] [rbp-E8h] BYREF
  SIZE_T v19; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-D8h] BYREF
  __m128i BackTrace[10]; // [rsp+40h] [rbp-C8h] BYREF
  ULONG Tag; // [rsp+110h] [rbp+8h] BYREF
  unsigned __int64 v23; // [rsp+128h] [rbp+20h] BYREF

  v3 = 0LL;
  v4 = a2;
  v5 = 0LL;
  if ( a1 < 0xFFFFEFDF )
  {
    if ( (a3 & 0x20) != 0 )
    {
      v15 = a1 + 32;
      if ( v15 > 0x400 && v15 + 4096 >= v15 )
      {
        v15 = (v15 + 4095) & 0xFFFFF000;
      }
      a1 = v15 - 32;
    }
    v6 = a1 + 32;
    if ( a1 != -32 )
    {
      v7 = v6;
      v8 = gpLeakTrackingAllocator;
      Tag = a2;
      v18 = 260LL;
      v19 = v6;
      v9 = *(_DWORD *)gpLeakTrackingAllocator;
      if ( !*(_DWORD *)gpLeakTrackingAllocator )
      {
        Pool2 = (unsigned __int64 *)ExAllocatePool2(
                                      POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED,
                                      (unsigned int)v7,
                                      a2);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v8 + 14);
        }
        goto LABEL_7;
      }
      if ( v9 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, a2) )
        {
          if ( v7 + 16 >= v7 )
          {
            v16 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v18 | 2), v7 + 16, Tag);
            Pool2 = v16;
            if ( !v16
              || (_InterlockedIncrement64((volatile signed __int64 *)v8 + 14),
                  *v16 = v4,
                  Pool2 = v16 + 2,
                  v16 == (unsigned __int64 *)-16LL) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *((NSInstrumentation::CPointerHashTable **)v8 + 1),
                v4);
            }
          }
          else
          {
            Pool2 = 0LL;
          }
        }
        else
        {
          Pool2 = 0LL;
        }
        goto LABEL_7;
      }
      if ( v9 == 2 )
      {
        v23 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, a2, &v23) )
        {
          v20[0] = &v18;
          v20[1] = &Tag;
          Pool2 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_4d7361c25cefbba13618e79d09554cff__unsigned___int64___(
                                        (__int64)v8,
                                        (__int64)v20,
                                        &v19);
          goto LABEL_7;
        }
        v17 = 0;
        if ( v7 < 0x1000 || (v7 & 0xFFF) != 0 )
        {
          v7 += 16LL;
          v17 = 1;
          v19 = v7;
        }
        Pool2 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_SESSION|POOL_FLAG_PAGED, v7, v4);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v8 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v17 && (unsigned __int64)((unsigned __int16)Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v8,
                   Pool2,
                   v23,
                   BackTrace) )
            {
              Pool2 += 2;
              goto LABEL_7;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v8,
                      (__int64)Pool2,
                      v23,
                      BackTrace) )
          {
            goto LABEL_7;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v8 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(Pool2);
        }
      }
      Pool2 = 0LL;
LABEL_7:
      if ( Pool2 )
      {
        v5 = Pool2 + 4;
        KeEnterCriticalRegion();
        ThreadWin32Thread = (__int64 *)PsGetThreadWin32Thread((__int64)KeGetCurrentThread());
        if ( ThreadWin32Thread )
        {
          v3 = *ThreadWin32Thread;
        }
        Pool2[2] = (unsigned __int64)v5;
        Pool2[3] = (unsigned __int64)FreeThreadBufferWithTag;
        if ( v3 )
        {
          v12 = *(_QWORD *)(v3 + 88);
          v13 = (_QWORD *)(v3 + 88);
          if ( *(_QWORD *)(v12 + 8) != v3 + 88 )
          {
            __fastfail(3u);
          }
          *Pool2 = v12;
          Pool2[1] = (unsigned __int64)v13;
          *(_QWORD *)(v12 + 8) = Pool2;
          *v13 = Pool2;
        }
        else
        {
          Pool2[1] = (unsigned __int64)Pool2;
          *Pool2 = (unsigned __int64)Pool2;
        }
        KeLeaveCriticalRegion();
      }
    }
  }
  return v5;
}
