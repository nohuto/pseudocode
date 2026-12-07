/*
 * XREFs of InitializePowerRequestList
 * Callers:
 *     Win32kBaseUserInitialize
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?GetConfigUlong@@YAHPEBG0PEAK@Z
 *     ?InitializePowerWatchdogTimeoutDefaults@@YAXXZ
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     memset
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 */

NTSTATUS __fastcall InitializePowerRequestList(HANDLE Handle)
{
  char v2; // bl
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v6; // edi
  __int64 v7; // rsi
  __int64 v8; // rax
  __int64 v9; // rbx
  const unsigned __int16 *v10; // rcx
  __int64 v11; // rcx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rbx
  NTSTATUS result; // eax
  PVOID v16; // rcx
  NSInstrumentation::CLeakTrackingAllocator *v17; // rdi
  int v18; // eax
  __int64 Pool2; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  void *v24; // rbx
  __int64 v25; // rcx
  void *v26; // rbx
  _QWORD *v27; // rax
  POOL_FLAGS v28; // r10
  signed __int32 v29[8]; // [rsp+0h] [rbp-100h] BYREF
  unsigned __int64 v30; // [rsp+30h] [rbp-D0h] BYREF
  PVOID Object; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h] BYREF
  SIZE_T v33; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v34[2]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD InputBuffer[24]; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD v36[24]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i BackTrace[12]; // [rsp+120h] [rbp+20h] BYREF
  char OutputBuffer; // [rsp+1F8h] [rbp+F8h] BYREF
  unsigned int v39; // [rsp+200h] [rbp+100h] BYREF
  ULONG Tag; // [rsp+208h] [rbp+108h] BYREF

  OutputBuffer = 0;
  ZwPowerInformation(PlatformInformation, 0LL, 0, &OutputBuffer, 1u);
  v2 = OutputBuffer;
  *(_BYTE *)(SGDGetUserSessionState(v3) + 712) = v2;
  InitializePowerWatchdogTimeoutDefaults(v4);
  v6 = 0;
  v7 = 552LL;
  do
  {
    v8 = SGDGetUserSessionState(v5);
    v39 = 0;
    v9 = v8;
    if ( (unsigned int)GetConfigUlong(v10, *(const unsigned __int16 **)(v8 + v7 + 8), &v39) == 1 )
    {
      v5 = v39;
      *(_DWORD *)(v9 + v7 + 16) = v39;
    }
    else if ( *(_BYTE *)(SGDGetUserSessionState(v11) + 712) != 1 )
    {
      goto LABEL_4;
    }
    ++v6;
    v7 += 24LL;
  }
  while ( v6 < 5 );
  v24 = (void *)(SGDGetUserSessionState(v5) + 728);
  memset(&InputBuffer[1], 0, 0x5CuLL);
  InputBuffer[0] = 21;
  result = ZwPowerInformation(PowerInformationInternal, InputBuffer, 0x60u, v24, 8u);
  if ( result >= 0 )
  {
    v26 = (void *)(SGDGetUserSessionState(v25) + 736);
    memset(&v36[1], 0, 0x5CuLL);
    v36[0] = 21;
    result = ZwPowerInformation(PowerInformationInternal, v36, 0x60u, v26, 8u);
    if ( result >= 0 )
    {
LABEL_4:
      v12 = (_QWORD *)(SGDGetUserSessionState(v5) + 680);
      v12[1] = v12;
      *v12 = v12;
      v14 = SGDGetUserSessionState(v13);
      Object = 0LL;
      result = ObReferenceObjectByHandle(Handle, 0x1F0003u, (POBJECT_TYPE)ExEventObjectType, 0, &Object, 0LL);
      v16 = Object;
      *(_QWORD *)(v14 + 704) = Object;
      if ( result < 0 )
      {
        return result;
      }
      v17 = gpLeakTrackingAllocator;
      v32 = 68LL;
      Tag = 1869640533;
      v18 = *(_DWORD *)gpLeakTrackingAllocator;
      v33 = 56LL;
      switch ( v18 )
      {
        case 0:
          Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, 0x38uLL, 'opsU');
          if ( Pool2 )
          {
            _InterlockedAdd64((volatile signed __int64 *)v17 + 14, 1uLL);
          }
          goto LABEL_8;
        case 1:
          if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6F707355u) )
          {
            v27 = ExAllocatePool2((POOL_FLAGS)(v32 & 0xFFFFFFFFFFFFFFFDuLL), 0x48uLL, Tag);
            Pool2 = (__int64)v27;
            if ( !v27
              || (_InterlockedAdd64((volatile signed __int64 *)v17 + 14, 1uLL),
                  *v27 = 1869640533LL,
                  Pool2 = (__int64)(v27 + 2),
                  v27 == (_QWORD *)-16LL) )
            {
              NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
                *((NSInstrumentation::CPointerHashTable **)v17 + 1),
                0x6F707355uLL);
            }
            goto LABEL_8;
          }
          break;
        case 2:
          v30 = 0LL;
          if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1869640533, &v30) )
          {
            v34[0] = &v32;
            v34[1] = &Tag;
            Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                               (__int64)v17,
                               (__int64)v34,
                               &v33);
            goto LABEL_8;
          }
          Pool2 = (__int64)ExAllocatePool2(v28, 0x48uLL, 'opsU');
          if ( Pool2 )
          {
            _InterlockedAdd64((volatile signed __int64 *)v17 + 16, 1uLL);
            NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
            if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
            {
              if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                     (__int64)v17,
                     (unsigned __int64 *)Pool2,
                     v30,
                     BackTrace) )
              {
                Pool2 += 16LL;
LABEL_8:
                *(_QWORD *)(SGDGetUserSessionState(v16) + 696) = Pool2;
                if ( !*(_QWORD *)(SGDGetUserSessionState(v20) + 696) )
                {
                  return STATUS_NO_MEMORY;
                }
                v22 = *(_QWORD *)(SGDGetUserSessionState(v21) + 696);
                *(_QWORD *)(v22 + 8) = 0LL;
                *(_DWORD *)(v22 + 16) = 0;
                *(_DWORD *)v22 = 1;
                KeInitializeEvent((PRKEVENT)(v22 + 24), SynchronizationEvent, 0);
                *(_DWORD *)(SGDGetUserSessionState(v23) + 2936) = 1;
                _InterlockedOr(v29, 0);
                return 0;
              }
            }
            else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                        (__int64)v17,
                        Pool2,
                        v30,
                        BackTrace) )
            {
              goto LABEL_8;
            }
            _InterlockedAdd64((volatile signed __int64 *)v17 + 17, 1uLL);
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
          }
          break;
      }
      Pool2 = 0LL;
      goto LABEL_8;
    }
  }
  return result;
}
