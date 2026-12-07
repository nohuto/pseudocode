/*
 * XREFs of DrvSetWddmDeviceMonitorPowerState
 * Callers:
 *     ?Win32kPnpNotify@@YAJPEAU_VIDEO_WIN32K_CALLBACKS_PARAMS@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DrvSetMonitorPowerState
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GreDeviceIoControlImpl@@YAJPEAXK0K0KPEAKHH@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     DrvDxgkLogCodePointPacket
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserIsWddmConnectedSession
 *     UserSessionSwitchLeaveCrit
 *     UserSetMonitorPowerWaiterEvent
 */

void __fastcall DrvSetWddmDeviceMonitorPowerState(__int64 a1, int a2, char a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v7; // rsi
  __int64 *v8; // r15
  __int64 v9; // rcx
  unsigned int v10; // esi
  __int64 j; // rbx
  __int64 k; // rax
  NSInstrumentation::CLeakTrackingAllocator *v13; // rdi
  SIZE_T v14; // rbx
  int v15; // eax
  unsigned __int64 *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  __int64 v17; // rdi
  unsigned int v18; // esi
  unsigned int i; // edx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned int v22; // r14d
  unsigned __int64 *v23; // rdi
  int v24; // eax
  int v25; // r15d
  struct tagTHREADINFO *v26; // rax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v31; // rdi
  __int64 v32; // rdx
  void *v33; // rcx
  int v34; // eax
  int v35; // edi
  unsigned __int64 *Pool2; // rax
  ULONG v37; // edx
  POOL_FLAGS v38; // r10
  char v39; // r14
  __int64 v40; // rax
  unsigned __int64 *v41[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h] BYREF
  SIZE_T v43; // [rsp+68h] [rbp-98h] BYREF
  _DWORD InputBuffer[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v45; // [rsp+78h] [rbp-88h]
  __m128i BackTrace[13]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Tag; // [rsp+168h] [rbp+68h] BYREF
  __int64 v48; // [rsp+178h] [rbp+78h] BYREF

  v4 = a2;
  InputBuffer[0] = a2;
  InputBuffer[1] = 0;
  v45 = a4;
  v7 = *(_QWORD *)(SGDGetSessionState(a1) + 24);
  if ( !(unsigned int)UserIsWddmConnectedSession() )
  {
    return;
  }
  WdLogSingleEntry2(5LL, a1, v4);
  v8 = (__int64 *)(v7 + 1264);
  if ( a3 )
  {
    goto LABEL_10;
  }
  v9 = *v8;
  v10 = 0;
  while ( v9 )
  {
    if ( (*(_DWORD *)(v9 + 160) & 0x800000) != 0 && *(_QWORD *)(v9 + 224) && (!a1 || *(_QWORD *)(v9 + 144) == a1) )
    {
      ++v10;
    }
    v9 = *(_QWORD *)(v9 + 128);
  }
  if ( 24 * v10 )
  {
    v13 = gpLeakTrackingAllocator;
    v14 = 24 * v10;
    Tag = 1886221383;
    v42 = 260LL;
    v15 = *(_DWORD *)gpLeakTrackingAllocator;
    v43 = v14;
    switch ( v15 )
    {
      case 0:
        v41[0] = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v14, 'pmtG');
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v41[0];
        if ( v41[0] )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v13 + 14);
        }
        goto LABEL_23;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x706D7447u)
          && v14 + 16 >= v14 )
        {
          Pool2 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v42 & 0xFFFFFFFFFFFFFFFDuLL), v14 + 16, Tag);
          v41[0] = Pool2;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = Pool2;
          if ( !Pool2
            || (_InterlockedIncrement64((volatile signed __int64 *)v13 + 14),
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = Pool2 + 2,
                *Pool2 = 1886221383LL,
                v41[0] = Pool2 + 2,
                Pool2 == (unsigned __int64 *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v13 + 1),
              0x706D7447uLL);
          }
LABEL_23:
          if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
          {
            v17 = *v8;
            v18 = 0;
            if ( *v8 )
            {
              v41[0] = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
              do
              {
                if ( (*(_DWORD *)(v17 + 160) & 0x800000) != 0
                  && *(_QWORD *)(v17 + 224)
                  && (!a1 || *(_QWORD *)(v17 + 144) == a1) )
                {
                  for ( i = 0; i < v18; ++i )
                  {
                    if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64[3 * i + 2] == *(_QWORD *)(v17 + 144) )
                    {
                      break;
                    }
                  }
                  if ( v18 == i )
                  {
                    v32 = 3LL * v18;
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64[v32] = *(_QWORD *)(v17 + 136);
                    v33 = *(void **)(v17 + 224);
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64[v32 + 1] = (unsigned __int64)v33;
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64[v32 + 2] = *(_QWORD *)(v17 + 144);
                    ObfReferenceObject(v33);
                    ++v18;
                  }
                }
                v17 = *(_QWORD *)(v17 + 128);
              }
              while ( v17 );
            }
            v20 = SGDGetUserGdiSessionState();
            KeResetEvent(*(PRKEVENT *)(v20 + 8));
            *(_BYTE *)(SGDGetUserGdiSessionState() + 1) = 1;
            UserSessionSwitchLeaveCrit(v21);
            v22 = 0;
            if ( v18 )
            {
              v23 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
              do
              {
                DrvDxgkLogCodePointPacket(90LL, v22, v18, 0);
                v24 = GreDeviceIoControlImpl(
                        (PDEVICE_OBJECT)*v23,
                        0x23200Fu,
                        InputBuffer,
                        0x10u,
                        0LL,
                        0,
                        (unsigned int *)&v48,
                        1u,
                        1);
                v25 = v24;
                if ( v24 < 0 )
                {
                  WdLogSingleEntry2(2LL, *v23, v24);
                }
                ObfDereferenceObject((PVOID)v23[1]);
                DrvDxgkLogCodePointPacket(91LL, v25, 0, 0);
                ++v22;
                v23 += 3;
              }
              while ( v22 < v18 );
            }
            v26 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
            gptiCurrent = v26;
            if ( v26 )
            {
              *((_DWORD *)v26 + 389) = 1;
              CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v28, v27, v29);
              if ( CurrentProcessWin32Process )
              {
                if ( *(_QWORD *)CurrentProcessWin32Process )
                {
                  if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
                    && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                    && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                  {
                    v31 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                    if ( gpSharedUserCritDeferredUnlockListHead )
                    {
                      do
                      {
                        gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)v31[2];
                        v40 = *v31;
                        v31[2] = 0LL;
                        if ( !*(_DWORD *)(v40 + 8) )
                        {
                          LODWORD(v48) = 0x20000;
                          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                        }
                        HMUnlockObject(*v31);
                        v31 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                      }
                      while ( gpSharedUserCritDeferredUnlockListHead );
                      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v41[0];
                    }
                  }
                }
              }
            }
            *(_BYTE *)(SGDGetUserGdiSessionState() + 1) = 0;
            UserSetMonitorPowerWaiterEvent(0, 0);
            NSInstrumentation::CLeakTrackingAllocator::Free(
              gpLeakTrackingAllocator,
              (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
            return;
          }
          goto LABEL_83;
        }
        break;
      case 2:
        v48 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                gpLeakTrackingAllocator,
                1886221383,
                (unsigned __int64 *)&v48) )
        {
          v41[0] = (unsigned __int64 *)&v42;
          v41[1] = (unsigned __int64 *)&Tag;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v13, (__int64)v41, &v43);
          v41[0] = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
          goto LABEL_23;
        }
        v39 = 0;
        if ( v14 < 0x1000 || (v14 & 0xFFF) != 0 )
        {
          v14 += 16LL;
          v39 = 1;
          v43 = v14;
        }
        v41[0] = (unsigned __int64 *)ExAllocatePool2(v38, v14, v37);
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v41[0];
        if ( v41[0] )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v13 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( v39 && (unsigned __int64)((__int64)v41[0] & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v13,
                   v41[0],
                   v48,
                   BackTrace) )
            {
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = v41[0] + 2;
LABEL_74:
              v41[0] = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
              goto LABEL_23;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v13,
                      (__int64)v41[0],
                      v48,
                      BackTrace) )
          {
            goto LABEL_23;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v13 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(v41[0]);
        }
        break;
    }
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
    goto LABEL_74;
  }
LABEL_83:
  WdLogSingleEntry1(6LL, v10);
LABEL_10:
  for ( j = *v8; j; j = *(_QWORD *)(j + 128) )
  {
    if ( (*(_DWORD *)(j + 160) & 0x800000) != 0 && *(_QWORD *)(j + 136) && (!a1 || *(_QWORD *)(j + 144) == a1) )
    {
      for ( k = *v8; k; k = *(_QWORD *)(k + 128) )
      {
        if ( *(_QWORD *)(k + 144) == *(_QWORD *)(j + 144) )
        {
          break;
        }
      }
      if ( k == j )
      {
        DrvDxgkLogCodePointPacket(90LL, 0, 0, 0);
        v34 = GreDeviceIoControlImpl(
                *(PDEVICE_OBJECT *)(j + 136),
                0x23200Fu,
                InputBuffer,
                0x10u,
                0LL,
                0,
                (unsigned int *)&v48,
                1u,
                1);
        v35 = v34;
        if ( v34 < 0 )
        {
          WdLogSingleEntry2(2LL, j, v34);
        }
        DrvDxgkLogCodePointPacket(91LL, v35, 0, 0);
      }
    }
  }
  WdLogSingleEntry0(5LL);
}
