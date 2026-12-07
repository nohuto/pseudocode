/*
 * XREFs of ?BuildValueDeviceUsages@@YAHKPEAPEAUtagINPUT_INJECTION_VALUE@@PEAK@Z
 * Callers:
 *     RIMIDEInjectHIDReportFromPointerInfo
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 */

__int64 __fastcall BuildValueDeviceUsages(int a1, struct tagINPUT_INJECTION_VALUE **a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  __int64 v6; // r12
  unsigned int v7; // r13d
  int v8; // r15d
  NSInstrumentation::CLeakTrackingAllocator *v9; // rsi
  int v10; // eax
  __int64 Pool2; // rdi
  _QWORD *v12; // rax
  ULONG v13; // r10d
  POOL_FLAGS v14; // r11
  _WORD *v15; // rcx
  __int16 *v16; // rdx
  unsigned int v17; // r8d
  __int16 v18; // ax
  unsigned int v19; // edx
  _WORD *v20; // rdi
  __int64 v21; // rcx
  char v22; // dl
  char v23; // dl
  char v25; // dl
  char *v26; // [rsp+50h] [rbp-B0h]
  char *v27; // [rsp+58h] [rbp-A8h]
  SIZE_T v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v29[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i BackTrace[14]; // [rsp+80h] [rbp-80h] BYREF
  ULONG Tag; // [rsp+170h] [rbp+70h] BYREF
  unsigned __int64 v32; // [rsp+178h] [rbp+78h] BYREF
  unsigned int *v33; // [rsp+180h] [rbp+80h]
  __int64 v34; // [rsp+188h] [rbp+88h] BYREF

  v33 = a3;
  v3 = 0;
  if ( *a2 )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 450);
  }
  v6 = 5LL;
  if ( a1 == 3 )
  {
    v26 = (char *)&unk_1C025C042;
    v7 = 6;
    v27 = (char *)&unk_1C025C044;
    v8 = 11;
    goto LABEL_7;
  }
  if ( a1 == 2 )
  {
    v7 = 5;
    v26 = (char *)&unk_1C025C122;
    v8 = 10;
    v27 = (char *)&unk_1C025C124;
LABEL_7:
    v9 = gpLeakTrackingAllocator;
    v34 = 260LL;
    Tag = 1785620818;
    v10 = *(_DWORD *)gpLeakTrackingAllocator;
    v28[0] = 144LL;
    switch ( v10 )
    {
      case 0:
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x90uLL, 'jniR');
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
        }
        goto LABEL_24;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6A6E6952u) )
        {
          v12 = ExAllocatePool2((POOL_FLAGS)(v34 & 0xFFFFFFFFFFFFFFFDuLL), 0xA0uLL, Tag);
          Pool2 = (__int64)v12;
          if ( !v12
            || (_InterlockedIncrement64((volatile signed __int64 *)v9 + 14),
                *v12 = 1785620818LL,
                Pool2 = (__int64)(v12 + 2),
                v12 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v9 + 1),
              0x6A6E6952uLL);
          }
LABEL_24:
          *a2 = (struct tagINPUT_INJECTION_VALUE *)Pool2;
          if ( Pool2 )
          {
LABEL_25:
            v15 = (_WORD *)Pool2;
            v16 = (__int16 *)&unk_1C025C204;
            v17 = 5;
            do
            {
              *v15 = *(v16 - 1);
              v18 = *v16;
              v16 += 16;
              v15[1] = v18;
              v15 += 6;
              --v6;
            }
            while ( v6 );
            v19 = 0;
            v20 = (_WORD *)(Pool2 + 60);
            do
            {
              if ( v19 >= v7 )
              {
                break;
              }
              ++v17;
              v21 = 32LL * v19++;
              *v20 = *(_WORD *)&v26[v21];
              v20[1] = *(_WORD *)&v27[v21];
              v20 += 6;
            }
            while ( v17 < 0xC );
            if ( v17 == v8 )
            {
              v3 = 1;
              *v33 = 12;
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v22 = 1, WPP_GLOBAL_Control->Level < 2u) )
              {
                v22 = 0;
              }
              if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_dd(
                  WPP_GLOBAL_Control->Logger,
                  v22,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gRimLog,
                  2u,
                  1u,
                  0xCu,
                  &WPP_6d824989394b3ce9cab05ad9d55f12ee_Traceguids,
                  v17,
                  v8);
              }
            }
            return v3;
          }
LABEL_41:
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
            || (v23 = 1, WPP_GLOBAL_Control->Level < 2u) )
          {
            v23 = 0;
          }
          if ( v23 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_d(
              WPP_GLOBAL_Control->Logger,
              v23,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              2u,
              1u,
              0xDu,
              &WPP_6d824989394b3ce9cab05ad9d55f12ee_Traceguids,
              -1073741801);
          }
          return v3;
        }
        break;
      case 2:
        v32 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1785620818, &v32) )
        {
          v29[0] = &v34;
          v29[1] = &Tag;
          Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                             (__int64)v9,
                             (__int64)v29,
                             v28);
          goto LABEL_24;
        }
        Pool2 = (__int64)ExAllocatePool2(v14, 0xA0uLL, v13);
        if ( Pool2 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v9 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
          if ( (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                   (__int64)v9,
                   (unsigned __int64 *)Pool2,
                   v32,
                   BackTrace) )
            {
              Pool2 += 16LL;
              goto LABEL_24;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                      (__int64)v9,
                      Pool2,
                      v32,
                      BackTrace) )
          {
            *a2 = (struct tagINPUT_INJECTION_VALUE *)Pool2;
            goto LABEL_25;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v9 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
        }
        break;
    }
    *a2 = 0LL;
    goto LABEL_41;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v25 = 1, WPP_GLOBAL_Control->Level < 2u) )
  {
    v25 = 0;
  }
  if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v25,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      2u,
      1u,
      0xBu,
      &WPP_6d824989394b3ce9cab05ad9d55f12ee_Traceguids,
      a1);
  }
  return 0LL;
}
