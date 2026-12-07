/*
 * XREFs of RIMVirtCreateDev
 * Callers:
 *     RIMVirtDeviceClassNotifyAsyncWorkItem
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     FindRimDevByName
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     rimCreateDev
 *     rimDereferenceDev
 *     rimDoRimDevChange
 *     RIMFindSiblingPointerDeviceForMouse
 *     RIMFreeSpecificDevWorker
 *     RIMGetDeviceParent
 *     RIMLoadDeviceLegacyInfo
 *     RIMMarkSiblingMouseDevice
 *     RIMVirtCreateHidDesc
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_S
 */

__int64 __fastcall RIMVirtCreateDev(
        char *Object,
        __int64 a2,
        const UNICODE_STRING *a3,
        __int64 a4,
        __int64 a5,
        UNICODE_STRING **a6)
{
  char v6; // r14
  char v8; // r12
  UNICODE_STRING *Dev; // rbx
  NSInstrumentation::CLeakTrackingAllocator *v11; // rsi
  SIZE_T MaximumLength; // rdi
  int v13; // eax
  __int64 Pool2; // rdi
  _QWORD *v15; // rax
  ULONG v16; // r10d
  POOL_FLAGS v17; // r11
  char v18; // dl
  __int64 v19; // r15
  unsigned int v20; // ecx
  int v21; // r12d
  int v22; // ecx
  int v23; // ecx
  const UNICODE_STRING *RimDevByName; // rax
  NSInstrumentation::CLeakTrackingAllocator *v25; // rsi
  int v26; // eax
  __int64 v27; // rdi
  _QWORD *v28; // rax
  POOL_FLAGS v29; // r10
  __int64 v30; // r8
  char v31; // dl
  NSInstrumentation::CLeakTrackingAllocator *v32; // rsi
  int v33; // eax
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  _QWORD *v35; // rax
  POOL_FLAGS v36; // r10
  char *HidDesc; // rax
  char v38; // dl
  char v39; // dl
  __int64 v40; // rdx
  __int64 v41; // r8
  PVOID v42; // rsi
  char *v43; // rdi
  __int64 v44; // rax
  UNICODE_STRING **v45; // rcx
  _DWORD *v46; // rdi
  char v48; // dl
  __int64 v49; // rdx
  __int64 v50; // r8
  ULONG v51; // [rsp+50h] [rbp-B0h] BYREF
  ULONG v52; // [rsp+58h] [rbp-A8h] BYREF
  PVOID Objecta[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int64 *v54; // [rsp+70h] [rbp-90h] BYREF
  ULONG *p_Tag; // [rsp+78h] [rbp-88h]
  unsigned __int64 v56; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v57; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v58; // [rsp+90h] [rbp-70h] BYREF
  __int64 v59; // [rsp+98h] [rbp-68h] BYREF
  __int64 v60; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v61; // [rsp+A8h] [rbp-58h] BYREF
  SIZE_T v62; // [rsp+B0h] [rbp-50h] BYREF
  SIZE_T v63; // [rsp+B8h] [rbp-48h] BYREF
  __m128i BackTrace[10]; // [rsp+C0h] [rbp-40h] BYREF
  __m128i v65[10]; // [rsp+160h] [rbp+60h] BYREF
  __m128i v66[13]; // [rsp+200h] [rbp+100h] BYREF
  ULONG Tag; // [rsp+2E8h] [rbp+1E8h] BYREF
  int v68; // [rsp+2F8h] [rbp+1F8h]

  v68 = a4;
  v6 = 0;
  v8 = a2;
  if ( (unsigned int)a2 > 2 )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1608);
  }
  Dev = (UNICODE_STRING *)rimCreateDev((__int64)Object, a2, (__int64)a3, a4);
  if ( !Dev )
  {
    return 3221225495LL;
  }
  if ( !a3->Buffer )
  {
    goto LABEL_37;
  }
  v11 = gpLeakTrackingAllocator;
  MaximumLength = a3->MaximumLength;
  Tag = 1886417746;
  v59 = 260LL;
  v13 = *(_DWORD *)gpLeakTrackingAllocator;
  Objecta[0] = (PVOID)MaximumLength;
  if ( !v13 )
  {
    Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)MaximumLength, 'ppsR');
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v11 + 14);
    }
    goto LABEL_28;
  }
  if ( v13 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x70707352u)
      && MaximumLength + 16 >= MaximumLength )
    {
      v15 = ExAllocatePool2((POOL_FLAGS)(v59 & 0xFFFFFFFFFFFFFFFDuLL), MaximumLength + 16, Tag);
      Pool2 = (__int64)v15;
      if ( !v15
        || (_InterlockedIncrement64((volatile signed __int64 *)v11 + 14),
            *v15 = 1886417746LL,
            Pool2 = (__int64)(v15 + 2),
            v15 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v11 + 1),
          0x70707352uLL);
      }
      goto LABEL_28;
    }
    goto LABEL_27;
  }
  if ( v13 != 2 )
  {
    goto LABEL_27;
  }
  v56 = 0LL;
  if ( NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1886417746, &v56) )
  {
    if ( MaximumLength < 0x1000 || (MaximumLength & 0xFFF) != 0 )
    {
      MaximumLength += 16LL;
      v6 = 1;
      Objecta[0] = (PVOID)MaximumLength;
    }
    Pool2 = (__int64)ExAllocatePool2(v17, MaximumLength, v16);
    if ( Pool2 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v11 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
      if ( v6 && (unsigned __int64)(Pool2 & 0xFFF) + 16 < 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
               (__int64)v11,
               (unsigned __int64 *)Pool2,
               v56,
               BackTrace) )
        {
          Pool2 += 16LL;
          goto LABEL_28;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                  (__int64)v11,
                  Pool2,
                  v56,
                  BackTrace) )
      {
        goto LABEL_28;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v11 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)Pool2);
    }
LABEL_27:
    Pool2 = 0LL;
    goto LABEL_28;
  }
  v54 = &v59;
  p_Tag = &Tag;
  Pool2 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                     (__int64)v11,
                     (__int64)&v54,
                     (SIZE_T *)Objecta);
LABEL_28:
  Dev[13].Buffer = (PWCH)Pool2;
  if ( !Pool2 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v18 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v18 = 0;
    }
    if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_S(
        WPP_GLOBAL_Control->Logger,
        v18,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x1Du,
        (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids,
        a3->Buffer);
    }
LABEL_137:
    *(_BYTE *)(*(_QWORD *)&Dev[2].Length + 9LL) = 1;
    RIMFreeSpecificDevWorker((__int64)Object, (__int64)Dev);
    rimDereferenceDev((__int64)Dev, v49, v50);
    return 3221225495LL;
  }
  Dev[13].MaximumLength = a3->MaximumLength;
  RtlCopyUnicodeString(Dev + 13, a3);
LABEL_37:
  v19 = a5;
  v20 = (__int64)Dev[11].Buffer & 0xFFFFFF9F | 0x40;
  LOBYTE(Dev[3].Length) = v8;
  v21 = v68;
  LODWORD(Dev[11].Buffer) = v20;
  if ( !v21 )
  {
    v32 = gpLeakTrackingAllocator;
    v61 = 68LL;
    v52 = 1986358098;
    v33 = *(_DWORD *)gpLeakTrackingAllocator;
    v63 = 24LL;
    switch ( v33 )
    {
      case 0:
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED,
                                                                                                    0x18uLL,
                                                                                                    'vekR');
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v32 + 14);
        }
        goto LABEL_85;
      case 1:
        if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x76656B52u) )
        {
          v35 = ExAllocatePool2((POOL_FLAGS)(v61 & 0xFFFFFFFFFFFFFFFDuLL), 0x28uLL, v52);
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)v35;
          if ( !v35
            || (_InterlockedIncrement64((volatile signed __int64 *)v32 + 14),
                *v35 = 1986358098LL,
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(v35 + 2),
                v35 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v32 + 1),
              0x76656B52uLL);
          }
          goto LABEL_85;
        }
        break;
      case 2:
        v58 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1986358098, &v58) )
        {
          v54 = &v61;
          p_Tag = &v52;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v32, (__int64)&v54, &v63);
LABEL_85:
          *(_QWORD *)&Dev[22].Length = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
          if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v48 = 1, WPP_GLOBAL_Control->Level < 2u) )
            {
              v48 = 0;
            }
            if ( v48 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v48,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gRimLog,
                2u,
                1u,
                0x1Fu,
                (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids);
            }
            goto LABEL_137;
          }
          KeInitializeEvent(
            (PRKEVENT)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
            SynchronizationEvent,
            0);
          goto LABEL_87;
        }
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(
                                                                                                    v36,
                                                                                                    0x28uLL,
                                                                                                    'vekR');
        if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          _InterlockedIncrement64((volatile signed __int64 *)v32 + 16);
          NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v66);
          if ( (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
             + 16 >= 0x1000 )
          {
            if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                   (__int64)v32,
                   UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                   v58,
                   v66) )
            {
              goto LABEL_85;
            }
          }
          else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                      (__int64)v32,
                      (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                      v58,
                      v66) )
          {
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
            goto LABEL_85;
          }
          _InterlockedIncrement64((volatile signed __int64 *)v32 + 17);
          _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        }
        break;
    }
    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = 0LL;
    goto LABEL_85;
  }
  v22 = v20 | 0x2000;
  LODWORD(Dev[11].Buffer) = v22;
  v23 = ((unsigned __int16)v22 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(v19 + 24) << 14)) & 0x4000 ^ v22;
  LODWORD(Dev[11].Buffer) = v23;
  LODWORD(Dev[11].Buffer) = ((unsigned __int16)v23 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(v19 + 28) << 15)) & 0x8000 ^ v23 | 0x20;
  LODWORD(Dev[24].Buffer) = *(_DWORD *)(v19 + 1328);
  HIDWORD(Dev[24].Buffer) = *(_DWORD *)(v19 + 1332);
  *(_DWORD *)&Dev[25].Length = *(_DWORD *)(v19 + 1336);
  HIDWORD(Dev[82].Buffer) = *(_DWORD *)(v19 + 1340);
  RimDevByName = FindRimDevByName((PCUNICODE_STRING)(v19 + 1344), (__int64)Object);
  v25 = gpLeakTrackingAllocator;
  *(_QWORD *)&Dev[83].Length = RimDevByName;
  v51 = 1986358098;
  v60 = 68LL;
  v26 = *(_DWORD *)v25;
  v62 = 24LL;
  if ( !v26 )
  {
    v27 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_NON_PAGED, 0x18uLL, 'vekR');
    if ( v27 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v25 + 14);
    }
    goto LABEL_57;
  }
  if ( v26 == 1 )
  {
    if ( NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(v25, 0x76656B52u) )
    {
      v28 = ExAllocatePool2((POOL_FLAGS)(v60 & 0xFFFFFFFFFFFFFFFDuLL), 0x28uLL, v51);
      v27 = (__int64)v28;
      if ( !v28
        || (_InterlockedIncrement64((volatile signed __int64 *)v25 + 14),
            *v28 = 1986358098LL,
            v27 = (__int64)(v28 + 2),
            v28 == (_QWORD *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v25 + 1),
          0x76656B52uLL);
      }
      goto LABEL_57;
    }
    goto LABEL_56;
  }
  if ( v26 != 2 )
  {
    goto LABEL_56;
  }
  v57 = 0LL;
  if ( NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(v25, 1986358098, &v57) )
  {
    v27 = (__int64)ExAllocatePool2(v29, 0x28uLL, 'vekR');
    if ( v27 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)v25 + 16);
      NSInstrumentation::CBackTrace::CBackTrace((PVOID *)v65);
      if ( (unsigned __int64)(v27 & 0xFFF) + 16 >= 0x1000 )
      {
        if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>((__int64)v25, v27, v57, v65) )
        {
          goto LABEL_57;
        }
      }
      else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                  (__int64)v25,
                  (unsigned __int64 *)v27,
                  v57,
                  v65) )
      {
        v27 += 16LL;
        goto LABEL_57;
      }
      _InterlockedIncrement64((volatile signed __int64 *)v25 + 17);
      _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)v27);
    }
LABEL_56:
    v27 = 0LL;
    goto LABEL_57;
  }
  v54 = &v60;
  p_Tag = &v51;
  v27 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___(
                   (__int64)v25,
                   (__int64)&v54,
                   &v62);
LABEL_57:
  Dev[23].Buffer = (PWCH)v27;
  if ( !v27 )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v31 = 1, WPP_GLOBAL_Control->Level < 2u) )
    {
      v31 = 0;
    }
    if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v31,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        2u,
        1u,
        0x1Eu,
        (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids);
    }
    goto LABEL_137;
  }
  KeInitializeEvent((PRKEVENT)v27, SynchronizationEvent, 0);
  LODWORD(Dev[11].Buffer) |= 0x80000u;
LABEL_87:
  if ( LOBYTE(Dev[3].Length) == 2 )
  {
    HidDesc = RIMVirtCreateHidDesc((__int64)Object, (__int64)Dev, v19);
    Dev[28].Buffer = (PWCH)HidDesc;
    if ( !HidDesc )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v38 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v38 = 0;
      }
      if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v38,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          2u,
          1u,
          0x20u,
          (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids);
      }
      goto LABEL_137;
    }
  }
  if ( !LOBYTE(Dev[3].Length) )
  {
    LOWORD(Dev[28].Buffer) = *(_WORD *)(v19 + 80);
    WORD1(Dev[28].Buffer) = *(_WORD *)(v19 + 84);
    WORD2(Dev[28].Buffer) = *(_WORD *)(v19 + 88);
    *(_DWORD *)&Dev[29].Length = *(_DWORD *)(v19 + 92);
    Dev[55].Length = *(_WORD *)(v19 + 96);
    Dev[55].MaximumLength = *(_WORD *)(v19 + 100);
    *(&Dev[55].MaximumLength + 1) = *(_WORD *)(v19 + 104);
    LODWORD(Dev[56].Buffer) ^= (LODWORD(Dev[56].Buffer) ^ *(_DWORD *)(v19 + 108)) & 1;
    if ( v21 )
    {
      Dev[55].Length = 32;
    }
    else
    {
      if ( !(unsigned int)RIMGetDeviceParent(0LL, (__int64)Dev, v30) )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v39 = 1, WPP_GLOBAL_Control->Level < 3u) )
        {
          v39 = 0;
        }
        if ( v39 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_(
            WPP_GLOBAL_Control->Logger,
            v39,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            3u,
            1u,
            0x21u,
            (GUID *)&WPP_0d2ee50f2455342177054e7d919ede81_Traceguids);
        }
      }
      Objecta[0] = 0LL;
      if ( (unsigned int)RIMFindSiblingPointerDeviceForMouse((__int64)Dev, Objecta) )
      {
        v42 = Objecta[0];
        v43 = (char *)Objecta[0] + 72;
        if ( !Objecta[0] )
        {
          v43 = 0LL;
        }
        if ( v43[48] != 2 )
        {
          Tag = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1740);
        }
        RIMMarkSiblingMouseDevice((__int64)Dev, *(_WORD *)(*((_QWORD *)v43 + 57) + 40LL));
        ObfDereferenceObject(v42);
      }
      else
      {
        RIMLoadDeviceLegacyInfo(Dev, v40, v41);
      }
    }
  }
  if ( LOBYTE(Dev[3].Length) == 1 )
  {
    LOBYTE(Dev[28].Buffer) = *(_BYTE *)(v19 + 80);
    BYTE1(Dev[28].Buffer) = *(_BYTE *)(v19 + 84);
    WORD1(Dev[28].Buffer) = *(_WORD *)(v19 + 88);
    WORD2(Dev[28].Buffer) = *(_WORD *)(v19 + 92);
    HIWORD(Dev[28].Buffer) = *(_WORD *)(v19 + 96);
    Dev[29].Length = *(_WORD *)(v19 + 100);
    *(_DWORD *)(&Dev[29].MaximumLength + 1) = *(_DWORD *)(v19 + 104);
    LOWORD(Dev[29].Buffer) = *(_WORD *)(v19 + 108);
    WORD1(Dev[29].Buffer) = *(_WORD *)(v19 + 112);
    WORD2(Dev[29].Buffer) = *(_WORD *)(v19 + 116);
    HIWORD(Dev[29].Buffer) = *(_WORD *)(v19 + 120);
    Dev[30].Length = *(_WORD *)(v19 + 124);
    Dev[30].MaximumLength = *(_WORD *)(v19 + 128);
    *(_DWORD *)(&Dev[30].MaximumLength + 1) = *(_DWORD *)(v19 + 132);
    LODWORD(Dev[30].Buffer) = *(_DWORD *)(v19 + 136);
    HIDWORD(Dev[30].Buffer) ^= (HIDWORD(Dev[30].Buffer) ^ *(_DWORD *)(v19 + 140)) & 1;
  }
  LODWORD(Dev[12].Buffer) |= 0x20u;
  if ( (int)ObfReferenceObject(Object) < 0 )
  {
    goto LABEL_137;
  }
  *(_QWORD *)&Dev[21].Length = Object;
  v44 = *((_QWORD *)Object + 53);
  if ( v44 )
  {
    do
    {
      v45 = (UNICODE_STRING **)(v44 + 40);
      v44 = *(_QWORD *)(v44 + 40);
    }
    while ( v44 );
    *v45 = Dev;
  }
  else
  {
    *((_QWORD *)Object + 53) = Dev;
  }
  v46 = Object + 1056;
  if ( !*((_QWORD *)Object + 104) || *v46 || !v21 )
  {
    rimDoRimDevChange((__int64)Object, (__int64)Dev, 1LL);
  }
  if ( !*((_QWORD *)Object + 104) && !*v46 && v21 )
  {
    rimDoRimDevChange((__int64)Object, (__int64)Dev, 2LL);
  }
  *a6 = Dev;
  return 0LL;
}
