/*
 * XREFs of rimObsDeliverInputToObserver
 * Callers:
 *     rimObsDeliverToExclusiveObservers
 *     rimObsDeliverToNonExclusiveObservers
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     _tlgKeywordOn
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     RIMLockExclusive
 *     rimObsCheckForExistingDeviceHandle
 *     rimObsCopyMessage
 *     rimObsPushInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_q
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall rimObsDeliverInputToObserver(__int64 a1, __int64 a2)
{
  char v4; // dl
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // esi
  char v8; // dl
  NSInstrumentation::CLeakTrackingAllocator *v9; // rdi
  int v10; // edx
  unsigned __int64 *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rbx
  unsigned __int64 *Pool2; // rax
  ULONG v13; // r10d
  POOL_FLAGS v14; // r11
  char v15; // dl
  _QWORD *v16; // rdx
  __int64 v17; // rdi
  char v18; // dl
  char v19; // dl
  char v20; // dl
  int v21; // ecx
  int v22; // edx
  int v23; // edx
  __int64 v24; // rax
  char v25; // dl
  void **v26; // rbx
  char v27; // dl
  unsigned int v28; // r9d
  int v29; // edx
  char v30; // dl
  char v31; // dl
  void *v32; // rcx
  char v33; // dl
  char v34; // dl
  char v35; // dl
  __int64 v37; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+48h] [rbp-B8h]
  _QWORD v39[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v40[2]; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE v41; // [rsp+68h] [rbp-98h]
  int v42; // [rsp+70h] [rbp-90h]
  int v43; // [rsp+74h] [rbp-8Ch]
  __int64 v44; // [rsp+78h] [rbp-88h]
  int v45; // [rsp+80h] [rbp-80h]
  int v46; // [rsp+84h] [rbp-7Ch]
  __int64 v47; // [rsp+88h] [rbp-78h]
  __int64 v48; // [rsp+90h] [rbp-70h] BYREF
  SIZE_T v49; // [rsp+98h] [rbp-68h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-60h] BYREF
  int v51; // [rsp+A8h] [rbp-58h]
  int v52; // [rsp+ACh] [rbp-54h]
  __int128 v53; // [rsp+B0h] [rbp-50h]
  __int128 v54; // [rsp+C0h] [rbp-40h]
  __m128i BackTrace[14]; // [rsp+D0h] [rbp-30h] BYREF
  ULONG Tag; // [rsp+1C0h] [rbp+C0h] BYREF
  HANDLE Handle; // [rsp+1C8h] [rbp+C8h] BYREF
  unsigned __int64 v58; // [rsp+1D0h] [rbp+D0h] BYREF
  __int64 v59; // [rsp+1D8h] [rbp+D8h] BYREF

  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v4 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v4 = 0;
  }
  if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_qq(
      WPP_GLOBAL_Control->Logger,
      v4,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      1u,
      0x14u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      a1,
      a2);
  }
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 256LL) )
  {
    v48 = a2;
    v39[0] = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      (__int64)&dword_1C027F830,
      byte_1C0251F4C,
      v5,
      v6,
      (__int64)v39,
      (__int64)&v48);
  }
  v7 = 0;
  RIMLockExclusive((PULONG_PTR)(a2 + 176));
  Handle = rimObsCheckForExistingDeviceHandle(a2, *(PVOID *)(a1 + 32));
  if ( Handle == (HANDLE)-1LL )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v8 = 1, WPP_GLOBAL_Control->Level < 4u) )
    {
      v8 = 0;
    }
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        1u,
        0x15u,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
    }
    v7 = ObOpenObjectByPointer(*(PVOID *)(a1 + 32), 0, 0LL, 3u, ExRawInputManagerObjectType, 0, &Handle);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v20 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v20 = 0;
      }
      if ( v20 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v20,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          1u,
          0x18u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      goto LABEL_135;
    }
    v9 = gpLeakTrackingAllocator;
    Tag = 1701334866;
    v59 = 260LL;
    v49 = 24LL;
    v10 = *(_DWORD *)gpLeakTrackingAllocator;
    if ( *(_DWORD *)gpLeakTrackingAllocator )
    {
      if ( v10 != 1 )
      {
        if ( v10 != 2 )
        {
          goto LABEL_60;
        }
        v58 = 0LL;
        if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(gpLeakTrackingAllocator, 1701334866, &v58) )
        {
          v39[0] = &v59;
          v39[1] = &Tag;
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v9, (__int64)v39, &v49);
          goto LABEL_35;
        }
        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)ExAllocatePool2(v14, 0x28uLL, v13);
        if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
          goto LABEL_60;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 16);
        NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
        if ( (unsigned __int64)((unsigned __int16)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
           + 16 >= 0x1000 )
        {
          if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                 (__int64)v9,
                 (__int64)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                 v58,
                 BackTrace) )
          {
LABEL_38:
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64[2] = (unsigned __int64)Handle;
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v15 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v15 = 0;
            }
            if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_q(
                WPP_GLOBAL_Control->Logger,
                v15,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gBaseLog,
                4u,
                1u,
                0x17u,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
                Handle);
            }
            v16 = *(_QWORD **)(a2 + 136);
            if ( *v16 != a2 + 128 )
            {
              __fastfail(3u);
            }
            *UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = a2 + 128;
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64[1] = (unsigned __int64)v16;
            *v16 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
            *(_QWORD *)(a2 + 136) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
            goto LABEL_48;
          }
        }
        else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                    (__int64)v9,
                    UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                    v58,
                    BackTrace) )
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 2;
          goto LABEL_35;
        }
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 17);
        _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        goto LABEL_60;
      }
      if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x65684F52u) )
      {
        goto LABEL_60;
      }
      Pool2 = (unsigned __int64 *)ExAllocatePool2((POOL_FLAGS)(v59 & 0xFFFFFFFFFFFFFFFDuLL), 0x28uLL, Tag);
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = Pool2;
      if ( !Pool2
        || (_InterlockedIncrement64((volatile signed __int64 *)v9 + 14),
            *Pool2 = 1701334866LL,
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = Pool2 + 2,
            Pool2 == (unsigned __int64 *)-16LL) )
      {
        NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
          *((NSInstrumentation::CPointerHashTable **)v9 + 1),
          0x65684F52uLL);
      }
    }
    else
    {
      UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, 0x18uLL, 'ehOR');
      if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
      {
        _InterlockedIncrement64((volatile signed __int64 *)v9 + 14);
      }
    }
LABEL_35:
    if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
    {
LABEL_60:
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v19 = 1, WPP_GLOBAL_Control->Level < 2u) )
      {
        v19 = 0;
      }
      if ( v19 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v19,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          2u,
          1u,
          0x16u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
      v7 = -1073741670;
      ObCloseHandle(Handle, *(_BYTE *)(a2 + 72));
      goto LABEL_135;
    }
    goto LABEL_38;
  }
LABEL_48:
  LODWORD(v17) = 48;
  v40[1] = 0;
  v43 = 0;
  v46 = 0;
  if ( *(_DWORD *)(a2 + 104) < 0x30u )
  {
    Tag = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 515);
  }
  if ( *(int *)(a1 + 256) < 0 )
  {
    v7 = *(_DWORD *)(a1 + 256);
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
    {
      v34 = 0;
    }
    if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v37) = *(_DWORD *)(a1 + 256);
      WPP_RECORDER_AND_TRACE_SF_d(
        WPP_GLOBAL_Control->Logger,
        v34,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        3u,
        1u,
        0x1Au,
        (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
        v37);
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 264) <= 0xFFFFFFCFuLL )
    {
      v17 = *(_QWORD *)(a1 + 264) + 48LL;
    }
    else
    {
      v7 = -1073741675;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v18 = 1, WPP_GLOBAL_Control->Level < 3u) )
      {
        v18 = 0;
      }
      if ( v18 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v18,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          3u,
          1u,
          0x19u,
          (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
      }
    }
    if ( v7 >= 0 )
    {
      v21 = *(_DWORD *)(a1 + 256);
      v22 = *(unsigned __int8 *)(a1 + 48);
      v44 = *(_QWORD *)(a1 + 264);
      v41 = Handle;
      v40[0] = 0;
      v42 = v21;
      v45 = v22;
      v47 = 0LL;
      if ( v21 < 0 )
      {
        goto LABEL_86;
      }
      if ( v22 )
      {
        v23 = v22 - 1;
        if ( v23 )
        {
          if ( v23 == 1 )
          {
            v47 = *(_QWORD *)(*(_QWORD *)(a1 + 456) + 24LL);
          }
          else
          {
            Tag = 0x20000;
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 563);
          }
LABEL_86:
          if ( *(_DWORD *)(a2 + 88) == 1 )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v25 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v25 = 0;
            }
            if ( v25 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v25,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gBaseLog,
                4u,
                1u,
                0x1Bu,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            v26 = *(void ***)(a2 + 96);
            v7 = rimObsCopyMessage(v40, *(_DWORD *)(a2 + 72), v26, *(_DWORD *)(a2 + 104));
            if ( v7 == -1073741789 )
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v27 = 1, WPP_GLOBAL_Control->Level < 3u) )
              {
                v27 = 0;
              }
              if ( v27 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v38) = v17;
                LODWORD(v37) = *(_DWORD *)(a2 + 104);
                WPP_RECORDER_AND_TRACE_SF_dd(
                  WPP_GLOBAL_Control->Logger,
                  v27,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gBaseLog,
                  3u,
                  1u,
                  0x1Cu,
                  (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
                  v37,
                  v38);
              }
              v28 = *(_DWORD *)(a2 + 104);
              v29 = *(_DWORD *)(a2 + 72);
              v50 = 1LL;
              v51 = 0;
              v52 = v17;
              v53 = 0LL;
              v54 = 0LL;
              rimObsCopyMessage((int *)&v50, v29, v26, v28);
              v7 = rimObsPushInputMessage(a2, (__int64)v40);
            }
            else
            {
              if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
                || (v30 = 1, WPP_GLOBAL_Control->Level < 4u) )
              {
                v30 = 0;
              }
              if ( v30 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_AND_TRACE_SF_(
                  WPP_GLOBAL_Control->Logger,
                  v30,
                  WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                  gBaseLog,
                  4u,
                  1u,
                  0x1Du,
                  (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
              }
            }
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v31 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v31 = 0;
            }
            if ( v31 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v31,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gBaseLog,
                4u,
                1u,
                0x1Eu,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            v32 = *(void **)(a2 + 80);
            *(_DWORD *)(a2 + 88) = 0;
            ZwSetEvent(v32, 0LL);
          }
          else
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
              || (v33 = 1, WPP_GLOBAL_Control->Level < 4u) )
            {
              v33 = 0;
            }
            if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v33,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gBaseLog,
                4u,
                1u,
                0x1Fu,
                (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids);
            }
            v7 = rimObsPushInputMessage(a2, (__int64)v40);
            if ( v7 == -1073741756 )
            {
              v7 = 0;
            }
          }
          goto LABEL_135;
        }
        v24 = a1 + 496;
      }
      else
      {
        v24 = a1 + 468;
      }
      v47 = v24;
      goto LABEL_86;
    }
  }
LABEL_135:
  *(_QWORD *)(a2 + 184) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(a2 + 176), 0);
  KeLeaveCriticalRegion();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v35 = 1, WPP_GLOBAL_Control->Level < 4u) )
  {
    v35 = 0;
  }
  if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v37) = v7;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v35,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      1u,
      0x20u,
      (GUID *)&WPP_c696d146d7263bd817038d8ba47edda4_Traceguids,
      v37);
  }
  return (unsigned int)v7;
}
