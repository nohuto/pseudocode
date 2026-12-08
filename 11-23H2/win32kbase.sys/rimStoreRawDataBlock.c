/*
 * XREFs of rimStoreRawDataBlock
 * Callers:
 *     RIMStoreRawDataInPointerDeviceFrame
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memmove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

void __fastcall rimStoreRawDataBlock(__int64 a1, __int64 a2, void *a3, unsigned int a4, __int64 a5, _DWORD *a6)
{
  SIZE_T v6; // r12
  _DWORD *v8; // rcx
  __int64 v9; // r15
  int v10; // eax
  NSInstrumentation::CLeakTrackingAllocator *v11; // rdi
  int v12; // eax
  unsigned __int64 *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  unsigned __int64 *Pool2; // rax
  POOL_FLAGS v15; // r10
  unsigned __int64 *v16; // rsi
  NSInstrumentation::CLeakTrackingAllocator *v17; // r14
  SIZE_T v18; // r10
  size_t v19; // r13
  char v20; // r12
  int v21; // eax
  __int64 v22; // rdi
  _QWORD *v23; // rax
  ULONG v24; // edx
  SIZE_T v25; // r10
  POOL_FLAGS v26; // r11
  _DWORD *v27; // rbx
  void *v28; // rdx
  void *v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v31; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v32; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v33; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v34; // [rsp+40h] [rbp-C8h] BYREF
  SIZE_T v35; // [rsp+48h] [rbp-C0h] BYREF
  __int64 *v36; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *p_Tag; // [rsp+60h] [rbp-A8h]
  SIZE_T v38; // [rsp+68h] [rbp-A0h] BYREF
  __m128i BackTrace[10]; // [rsp+78h] [rbp-90h] BYREF
  __m128i v40[14]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v41; // [rsp+208h] [rbp+100h] BYREF
  __int64 Tag; // [rsp+210h] [rbp+108h] BYREF
  void *Src; // [rsp+218h] [rbp+110h]
  unsigned int v44; // [rsp+220h] [rbp+118h]

  v44 = a4;
  Src = a3;
  Tag = a2;
  v41 = a1;
  v6 = a4;
  if ( !a4 )
  {
    LODWORD(Tag) = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 346);
  }
  v8 = a6;
  *a6 = 0;
  if ( a3 )
  {
    v9 = a5;
    v10 = *(_DWORD *)(a5 + 48);
    *v8 = v10 + 1;
    if ( v10 != -1 )
    {
      v11 = gpLeakTrackingAllocator;
      LODWORD(Tag) = 1685222226;
      v33 = 260LL;
      v38 = 24LL;
      v12 = *(_DWORD *)gpLeakTrackingAllocator;
      if ( *(_DWORD *)gpLeakTrackingAllocator )
      {
        if ( v12 != 1 )
        {
          if ( v12 != 2 )
          {
            return;
          }
          v31 = 0LL;
          if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1685222226, &v31) )
          {
            v36 = &v33;
            p_Tag = &Tag;
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v11, (__int64)&v36, &v38);
            goto LABEL_20;
          }
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)ExAllocatePool2(v15, 0x28uLL, 'drsR');
          if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
          {
            return;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v11 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( (unsigned __int64)((unsigned __int16)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
             + 16 >= 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                   (__int64)v11,
                   (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                   v31,
                   BackTrace) )
            {
              v16 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
              goto LABEL_24;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                      (__int64)v11,
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                      v31,
                      BackTrace) )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 2;
            goto LABEL_20;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v11 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
          return;
        }
        if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x64727352u) )
        {
          return;
        }
        Pool2 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v33 & 0xFFFFFFFFFFFFFFFDuLL), 0x28uLL, Tag);
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = Pool2;
        if ( !Pool2
          || (_InterlockedIncrement64((volatile signed __int64 *)v11 + 14),
              *Pool2 = 1685222226LL,
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = Pool2 + 2,
              Pool2 == (unsigned __int64 *)-16LL) )
        {
          NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
            *((NSInstrumentation::CPointerHashTable **)v11 + 1),
            0x64727352uLL);
        }
      }
      else
      {
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x18uLL, 'drsR');
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v11 + 14);
        }
      }
LABEL_20:
      v16 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
      if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        return;
      }
LABEL_24:
      v17 = gpLeakTrackingAllocator;
      v18 = v6;
      LODWORD(v41) = 1685222226;
      v19 = v6;
      v35 = v6;
      v20 = 0;
      v34 = 260LL;
      v21 = *(_DWORD *)gpLeakTrackingAllocator;
      if ( !*(_DWORD *)gpLeakTrackingAllocator )
      {
        v22 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, v18, 'drsR');
        if ( v22 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v17 + 14);
        }
        goto LABEL_47;
      }
      if ( v21 == 1 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x64727352u)
          && v19 + 16 >= v19 )
        {
          v23 = ExAllocatePool2((POOL_FLAGS)(v34 & 0xFFFFFFFFFFFFFFFDuLL), v19 + 16, v41);
          v22 = (__int64)v23;
          if ( !v23
            || (_InterlockedIncrement64((volatile signed __int64 *)v17 + 14),
                *v23 = 1685222226LL,
                v22 = (__int64)(v23 + 2),
                v23 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v17 + 1),
              0x64727352uLL);
          }
          goto LABEL_47;
        }
      }
      else if ( v21 == 2 )
      {
        v32 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1685222226, &v32) )
        {
          v36 = &v34;
          p_Tag = &v41;
          v22 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                           (__int64)v17,
                           (__int64)&v36,
                           &v35);
          goto LABEL_47;
        }
        if ( v19 < 0x1000 || (v19 & 0xFFF) != 0 )
        {
          v25 += 16LL;
          v20 = 1;
          v35 = v25;
        }
        v22 = (__int64)ExAllocatePool2(v26, v25, v24);
        if ( v22 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v17 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v40);
          if ( v20 && (unsigned __int64)(v22 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v17,
                   (unsigned __int64 *)v22,
                   v32,
                   v40) )
            {
              v22 += 16LL;
              goto LABEL_47;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v17,
                      v22,
                      v32,
                      v40) )
          {
            goto LABEL_47;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v17 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v22);
        }
      }
      v22 = 0LL;
LABEL_47:
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64[1] = v22;
      if ( v22 )
      {
        v27 = a6;
        v28 = Src;
        v29 = (void *)v16[1];
        *(_DWORD *)v16 = *a6;
        *((_DWORD *)v16 + 1) = v44;
        memmove(v29, v28, v19);
        v16[2] = 0LL;
        v30 = *(_QWORD *)(v9 + 64);
        if ( v30 )
        {
          *(_QWORD *)(v30 + 16) = v16;
        }
        else
        {
          if ( *(_DWORD *)(v9 + 48) )
          {
            v44 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 389);
          }
          if ( *(_QWORD *)(v9 + 56) )
          {
            v44 = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 390);
          }
          *(_QWORD *)(v9 + 56) = v16;
        }
        *(_QWORD *)(v9 + 64) = v16;
        *(_DWORD *)(v9 + 48) = *v27;
      }
      else
      {
        NSInstrumentation::CLeakTrackingAllocator::Free(
          gpLeakTrackingAllocator,
          (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
      }
    }
  }
}
