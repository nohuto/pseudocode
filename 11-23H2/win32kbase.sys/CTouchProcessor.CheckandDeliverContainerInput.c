/*
 * XREFs of ?CheckandDeliverContainerInput@CTouchProcessor@@AEAAXPEBUCPointerInputFrame@@HH@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ??$_lambda_invoker_cdecl_@PEAX@_lambda_fbf80a8de0504b0922e6810f5f982d9a_@@CA?A_PPEAX@Z
 *     ??$AssociateAllocationWithBacktrace@$00@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??$AssociateAllocationWithBacktrace@$0A@@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NPEAX_KPEAVCBackTrace@1@@Z
 *     ??0CBackTrace@NSInstrumentation@@QEAA@XZ
 *     ?EnsurePoolTagIncrement@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NI@Z
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?GetContainerHwndDest@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?GetContainerId@CInputDest@@QEBA?AUCONTAINER_ID@@XZ
 *     ?GetContainerInfo@CInputDest@@AEBAPEBUtagBASEWNDCONTAINERINFO@@XZ
 *     ?GetProcessor@CPTPProcessorFactory@@SAPEAVCPTPProcessor@@PEAUDEVICEINFO@@@Z
 *     ?GetWindowHandle@CInputDest@@QEBAPEAUHWND__@@XZ
 *     ?IsTagTracked@CLeakTrackingAllocator@NSInstrumentation@@AEAA_NIPEA_K@Z
 *     ?LookupInterlockedDecrement@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX@Z
 *     ?SendTouchInput@Pointer@IVRootDeliver@@YAJAEAUCContainerPointerInput@@@Z
 *     ?ShouldGenerateMessagesForNode@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@H@Z
 *     ?TransformPointerCoordinates@CTouchProcessor@@CA_NAEBUtagINPUT_TRANSFORM@@PEAUtagRIMPOINTERINFONODE@@@Z
 *     __security_check_cookie
 *     ApiSetGetLatestInputTransform
 *     HMValidateHandleNoSecure
 *     IsPenIVEnabled
 *     IsPTPIVEnabled
 *     IsTouchIVEnabled
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64_&_
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall CTouchProcessor::CheckandDeliverContainerInput(
        __int64 this,
        const struct CPointerInputFrame *a2,
        ULONG a3,
        int a4)
{
  int v5; // ebx
  char v6; // al
  unsigned int v7; // r15d
  const struct CPointerInfoNode *v8; // rsi
  unsigned int v9; // r12d
  CInputDest *v10; // rdi
  char v11; // bl
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rax
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int v17; // r12d
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 v23; // rcx
  unsigned int v24; // r13d
  __int64 v25; // r8
  int v26; // eax
  unsigned __int64 v27; // rdx
  NSInstrumentation::CLeakTrackingAllocator *v28; // rsi
  int v29; // eax
  size_t v30; // r15
  __int64 UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64; // rdi
  _QWORD *Pool2; // rax
  ULONG v33; // edx
  SIZE_T v34; // r10
  POOL_FLAGS v35; // r11
  char v36; // r12
  __int64 v37; // rsi
  __int64 v38; // r12
  __int64 v39; // rdx
  bool v40; // cf
  __int64 i; // rax
  __int64 v42; // r9
  __int64 v43; // r8
  int v44; // ecx
  int v46; // eax
  __int64 v47; // r10
  _OWORD *v48; // rax
  __int128 v49; // xmm1
  HWND ContainerHwndDest; // rax
  __int64 v51; // r9
  __int64 v52; // r10
  __int64 v53; // r8
  struct DEVICEINFO *v54; // rax
  struct CPTPProcessor *Processor; // rax
  WPP_TRACE_CONTROL_BLOCK *v56; // rcx
  char v57; // r8
  USHORT v58; // dx
  int v59; // [rsp+50h] [rbp-B0h]
  ULONG Tag; // [rsp+58h] [rbp-A8h] BYREF
  int v61[2]; // [rsp+60h] [rbp-A0h] BYREF
  unsigned __int64 WindowHandle; // [rsp+68h] [rbp-98h] BYREF
  __int64 v63; // [rsp+70h] [rbp-90h] BYREF
  struct tagRIMPOINTERINFONODE *v64[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v65[8]; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v66[2]; // [rsp+98h] [rbp-68h] BYREF
  int v67; // [rsp+A8h] [rbp-58h]
  int v68; // [rsp+ACh] [rbp-54h]
  __m128i BackTrace[10]; // [rsp+B0h] [rbp-50h] BYREF
  _OWORD v70[15]; // [rsp+150h] [rbp+50h] BYREF
  struct tagINPUT_TRANSFORM v71; // [rsp+240h] [rbp+140h] BYREF

  v61[0] = a4;
  Tag = a3;
  if ( *(struct _KTHREAD **)(this + 40) != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15969);
  }
  v5 = *(_DWORD *)(*((_QWORD *)a2 + 30) + 168LL);
  if ( v5 == 2 )
  {
    v6 = IsTouchIVEnabled(this);
  }
  else
  {
    if ( v5 == 3 && IsPenIVEnabled(this) )
    {
      goto LABEL_6;
    }
    if ( v5 != 5 )
    {
      return;
    }
    v6 = IsPTPIVEnabled(this);
  }
  if ( !v6 )
  {
    return;
  }
LABEL_6:
  v7 = 0;
  v8 = (const struct CPointerInfoNode *)*((_QWORD *)a2 + 30);
  v9 = 0;
  if ( *((_DWORD *)a2 + 12) )
  {
    v10 = (const struct CPointerInfoNode *)((char *)v8 + 352);
    v11 = 1;
    do
    {
      if ( (unsigned int)CTouchProcessor::ShouldGenerateMessagesForNode((CTouchProcessor *)this, a2, v8)
        && CInputDest::GetContainerInfo(v10) )
      {
        ++v7;
        this = (unsigned int)*CInputDest::GetContainerId(v10, (__int64)v65);
        *(_DWORD *)v8 |= 0x1000u;
        *((_DWORD *)v10 - 87) |= 0x2000u;
        *((_DWORD *)v10 + 30) = this;
      }
      ++v9;
      v8 = (const struct CPointerInfoNode *)((char *)v8 + 480);
      v10 = (CInputDest *)((char *)v10 + 480);
    }
    while ( v9 < *((_DWORD *)a2 + 12) );
    if ( v7 )
    {
      memset(v70, 0, sizeof(v70));
      v12 = *((unsigned int *)a2 + 14);
      if ( *((void **)a2 + 8) != TouchExtensibility::hDeviceUser )
      {
        v13 = *(_QWORD *)(*((_QWORD *)a2 + 32) + 16LL);
        if ( Tag )
        {
          v14 = *(_QWORD *)(v13 + 24);
        }
        else
        {
          v14 = *(_QWORD *)(v13 + 16);
        }
        *(_QWORD *)&v70[2] = v14;
      }
      v15 = *(_OWORD *)((char *)a2 + 88);
      v70[3] = *(_OWORD *)((char *)a2 + 72);
      v16 = *(_OWORD *)((char *)a2 + 104);
      v17 = 24 * (v12 + 10);
      v70[4] = v15;
      v59 = v17;
      v18 = *(_OWORD *)((char *)a2 + 120);
      v70[5] = v16;
      v19 = *(_OWORD *)((char *)a2 + 136);
      v70[6] = v18;
      v20 = *(_OWORD *)((char *)a2 + 152);
      v70[7] = v19;
      v21 = *(_OWORD *)((char *)a2 + 168);
      v70[8] = v20;
      v22 = *(_OWORD *)((char *)a2 + 200);
      v70[9] = v21;
      v70[10] = *(_OWORD *)((char *)a2 + 184);
      v70[11] = v22;
      v23 = *((_QWORD *)a2 + 29);
      LODWORD(v70[12]) = Tag;
      v24 = 0;
      *(_QWORD *)((char *)&v70[12] + 4) = 0LL;
      *(_QWORD *)&v70[13] = 0LL;
      HIDWORD(v70[1]) = v12;
      *(_QWORD *)&v70[14] = 0LL;
      if ( (_DWORD)v12 )
      {
        v25 = v12;
        do
        {
          v26 = *(_DWORD *)(v23 + 8);
          v23 = *(_QWORD *)(v23 + 24);
          v17 += (v26 + 7) & 0xFFFFFFF8;
          --v25;
        }
        while ( v25 );
        v59 = v17;
      }
      v27 = 192LL * v7;
      if ( v27 <= 0xFFFFFFFF )
      {
        v28 = gpLeakTrackingAllocator;
        Tag = 1852855881;
        v63 = 260LL;
        v29 = *(_DWORD *)gpLeakTrackingAllocator;
        v30 = (unsigned int)v27;
        *(_QWORD *)v61 = (unsigned int)v27;
        if ( v29 )
        {
          if ( v29 != 1 )
          {
            if ( v29 != 2 )
            {
              goto LABEL_80;
            }
            WindowHandle = 0LL;
            if ( !NSInstrumentation::CLeakTrackingAllocator::IsTagTracked(
                    gpLeakTrackingAllocator,
                    1852855881,
                    &WindowHandle) )
            {
              v64[0] = (struct tagRIMPOINTERINFONODE *)&v63;
              v64[1] = (struct tagRIMPOINTERINFONODE *)&Tag;
              UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)NSInstrumentation::CLeakTrackingAllocator::MakeUntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64___((__int64)v28, (__int64)v64, (SIZE_T *)v61);
              goto LABEL_47;
            }
            v36 = 0;
            if ( v30 < 0x1000 || (v30 & 0xFFF) != 0 )
            {
              v34 += 16LL;
              v36 = 1;
              *(_QWORD *)v61 = v34;
            }
            UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(v35, v34, v33);
            if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
            {
              goto LABEL_80;
            }
            _InterlockedAdd64((volatile signed __int64 *)v28 + 16, 1uLL);
            NSInstrumentation::CBackTrace::CBackTrace((PVOID *)BackTrace);
            if ( v36
              && (unsigned __int64)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 & 0xFFF)
               + 16 < 0x1000 )
            {
              if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<1>(
                     (__int64)v28,
                     (unsigned __int64 *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                     WindowHandle,
                     BackTrace) )
              {
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 += 16LL;
                goto LABEL_47;
              }
            }
            else if ( NSInstrumentation::CLeakTrackingAllocator::AssociateAllocationWithBacktrace<0>(
                        (__int64)v28,
                        UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64,
                        WindowHandle,
                        BackTrace) )
            {
              goto LABEL_50;
            }
            _InterlockedAdd64((volatile signed __int64 *)v28 + 17, 1uLL);
            _lambda_fbf80a8de0504b0922e6810f5f982d9a_::_lambda_invoker_cdecl_<void *>((PVOID)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
            goto LABEL_80;
          }
          if ( !NSInstrumentation::CLeakTrackingAllocator::EnsurePoolTagIncrement(gpLeakTrackingAllocator, 0x6E705649u)
            || v30 + 16 < v30 )
          {
            goto LABEL_80;
          }
          Pool2 = ExAllocatePool2((POOL_FLAGS)(v63 & 0xFFFFFFFFFFFFFFFDuLL), v30 + 16, Tag);
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)Pool2;
          if ( !Pool2
            || (_InterlockedAdd64((volatile signed __int64 *)v28 + 14, 1uLL),
                *Pool2 = 1852855881LL,
                UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)(Pool2 + 2),
                Pool2 == (_QWORD *)-16LL) )
          {
            NSInstrumentation::CPointerHashTable::LookupInterlockedDecrement(
              *((NSInstrumentation::CPointerHashTable **)v28 + 1),
              0x6E705649uLL);
          }
        }
        else
        {
          UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 = (__int64)ExAllocatePool2(POOL_FLAG_SESSION|POOL_FLAG_PAGED, (unsigned int)v27, 'npVI');
          if ( UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
          {
            _InterlockedAdd64((volatile signed __int64 *)v28 + 14, 1uLL);
          }
        }
LABEL_47:
        if ( !UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 )
        {
LABEL_80:
          v56 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
            || WPP_GLOBAL_Control->Level < 2u )
          {
            v11 = 0;
          }
          v57 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
          if ( !v11 && WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            return;
          }
          v58 = 337;
LABEL_94:
          WPP_RECORDER_AND_TRACE_SF_(
            v56->Logger,
            v11,
            v57,
            gBaseLog,
            2u,
            4u,
            v58,
            (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
          return;
        }
LABEL_50:
        if ( *((_DWORD *)a2 + 12) )
        {
          v37 = *((_QWORD *)a2 + 30) + 4LL;
          do
          {
            if ( (*(_DWORD *)v37 & 0x2000) != 0 && (*(_DWORD *)v37 & 0x4000) == 0 )
            {
              v38 = 0LL;
              memset((void *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64, 0, v30);
              v40 = v24 < *((_DWORD *)a2 + 12);
              for ( i = v24; ; v40 = (unsigned int)i < *((_DWORD *)a2 + 12) )
              {
                v61[0] = i;
                if ( !v40 )
                {
                  v68 = 0;
                  DWORD2(v70[1]) = v38;
                  LODWORD(v70[0]) = 192 * v38 + v59;
                  v66[0] = v70;
                  *((_QWORD *)&v70[14] + 1) = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64;
                  v59 = v70[0];
                  v67 = *(_DWORD *)(v37 + 468);
                  v66[1] = a2;
                  IVRootDeliver::Pointer::SendTouchInput(
                    (IVRootDeliver::Pointer *)v66,
                    (struct CContainerPointerInput *)v39);
                  if ( (*(_DWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 28) & 0x10000) != 0 )
                  {
                    v54 = (struct DEVICEINFO *)HMValidateHandleNoSecure(
                                                 *(_QWORD *)(UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64
                                                           + 32),
                                                 19);
                    Processor = CPTPProcessorFactory::GetProcessor(v54);
                    if ( Processor )
                    {
                      *((_DWORD *)Processor + 99) |= 2u;
                      *((_DWORD *)Processor + 98) = v67;
                    }
                  }
                  break;
                }
                v42 = *((_QWORD *)a2 + 30);
                v43 = 480 * i;
                v44 = *(_DWORD *)(480 * i + v42 + 4);
                if ( (v44 & 0x2000) != 0 )
                {
                  v39 = 0x4000LL;
                  if ( (v44 & 0x4000) == 0
                    && *(_WORD *)(v37 + 468) == *(_WORD *)(v43 + v42 + 472)
                    && *(_WORD *)(v37 + 470) == *(_WORD *)(v43 + v42 + 474) )
                  {
                    v46 = *(_DWORD *)(v43 + v42 + 156);
                    *(_DWORD *)(v43 + v42 + 4) = v44 | 0x4000;
                    v47 = UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64 + 192 * v38;
                    v64[0] = (struct tagRIMPOINTERINFONODE *)v47;
                    *(_DWORD *)v47 = v46;
                    v48 = (_OWORD *)(v43 + v42 + 160);
                    *(_OWORD *)(v47 + 8) = *v48;
                    *(_OWORD *)(v47 + 24) = v48[1];
                    *(_OWORD *)(v47 + 40) = v48[2];
                    *(_OWORD *)(v47 + 56) = v48[3];
                    *(_OWORD *)(v47 + 72) = v48[4];
                    *(_OWORD *)(v47 + 88) = v48[5];
                    *(_OWORD *)(v47 + 104) = v48[6];
                    v49 = v48[7];
                    v48 += 8;
                    *(_OWORD *)(v47 + 120) = v49;
                    *(_OWORD *)(v47 + 136) = *v48;
                    *(_OWORD *)(v47 + 152) = v48[1];
                    *(_OWORD *)(v47 + 168) = v48[2];
                    *(_QWORD *)(v47 + 184) = *((_QWORD *)v48 + 6);
                    *(_DWORD *)(v47 + 28) &= 0xFF87FFFE;
                    ContainerHwndDest = CInputDest::GetContainerHwndDest((CInputDest *)(v37 + 348));
                    *(_QWORD *)(v52 + 40) = ContainerHwndDest;
                    WindowHandle = (unsigned __int64)CInputDest::GetWindowHandle((CInputDest *)(v53 + v51 + 352));
                    memset(&v71, 0, sizeof(v71));
                    if ( !(unsigned int)ApiSetGetLatestInputTransform(WindowHandle, (__int64)&v71)
                      || !CTouchProcessor::TransformPointerCoordinates(&v71, v64[0]) )
                    {
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
                        || WPP_GLOBAL_Control->Level < 2u )
                      {
                        v11 = 0;
                      }
                      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                      {
                        WPP_RECORDER_AND_TRACE_SF_q(
                          WPP_GLOBAL_Control->Logger,
                          v11,
                          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                          gBaseLog,
                          2u,
                          4u,
                          0x152u,
                          (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids,
                          WindowHandle);
                      }
                      return;
                    }
                    v38 = (unsigned int)(v38 + 1);
                  }
                }
                i = (unsigned int)(v61[0] + 1);
              }
            }
            ++v24;
            v37 += 480LL;
          }
          while ( v24 < *((_DWORD *)a2 + 12) );
        }
        NSInstrumentation::CLeakTrackingAllocator::Free(
          gpLeakTrackingAllocator,
          (char *)UntrackedAllocation__lambda_992394a475252bc644037de3157b7526__unsigned___int64);
        return;
      }
      v56 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
        || WPP_GLOBAL_Control->Level < 2u )
      {
        v11 = 0;
      }
      v57 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v58 = 336;
        goto LABEL_94;
      }
    }
  }
}
