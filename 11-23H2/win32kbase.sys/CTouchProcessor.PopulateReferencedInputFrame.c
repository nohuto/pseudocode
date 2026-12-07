/*
 * XREFs of ?PopulateReferencedInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@KPEAURIMCOMPLETEFRAME@@@Z
 * Callers:
 *     ?ProcessInputPostDelayZonePalmRejection@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEAURIMCOMPLETEFRAME@@@Z
 *     ?ReferenceInputFrame@CTouchProcessor@@QEAAPEBUCPointerInputFrame@@PEAU2@PEAURIMCOMPLETEFRAME@@K@Z
 * Callees:
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?DropInput@Pointer@InputTraceLogging@@SAXPEBUCPointerInputFrame@@PEBUtagPOINTEREVENTINT@@W4DropReason@12@@Z
 *     ?FreePointerInfoNodeInt@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@KW4CPointerInputFramePhase@@@Z
 *     ?GetInstance@VirtualTouchpadProcessor@@SAPEAV1@_N@Z
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     ?IsForManipulationThread@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ?PopulatePointerInfoNode@CTouchProcessor@@QEAAHPEAUCPointerInputFrame@@PEAUCPointerInfoNode@@K@Z
 *     ?ProcessInput@VirtualTouchpadProcessor@@QEAAXPEBUCPointerInputFrame@@@Z
 *     ?ProcessQFrameNode@CTouchProcessor@@QEAAXPEAUCPointerQFrame@@PEBUCPointerInputFrame@@PEAUCPointerInfoNode@@@Z
 *     ?ReferencePreviousFrameByDeviceInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEBU2@@Z
 *     ?ReReferenceFrameInt@CTouchProcessor@@AEAAPEAUCPointerInputFrame@@PEAU2@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?SetupQFrame@CTouchProcessor@@QEAAPEAUCPointerQFrame@@PEAUCPointerInputFrame@@_KAEBVCInputDest@@H@Z
 *     ?TryCoalesceQFrame@CTouchProcessor@@AEAAXPEAUCPointerInputFrame@@PEBU2@PEBUCPointerQFrame@@@Z
 *     ?UnreferenceFrameInt@CTouchProcessor@@AEAAKPEAUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     __security_check_cookie
 *     EtwTraceEndPointerFrameCommit
 *     EtwTraceEndPointerFrameCreation
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

const struct CPointerInputFrame *__fastcall CTouchProcessor::PopulateReferencedInputFrame(
        struct _KTHREAD **this,
        struct CPointerInputFrame *a2,
        unsigned int a3,
        struct RIMCOMPLETEFRAME *a4)
{
  unsigned int v7; // r13d
  char v8; // si
  char v9; // dl
  char v10; // r8
  __int64 v11; // rax
  signed __int32 *v12; // rbx
  unsigned int v13; // ebp
  struct CPointerInputFrame *v14; // rax
  __int64 v15; // rcx
  CPointerInfoNode *v16; // r14
  const struct CPointerInputFrame *v17; // r15
  _DWORD *v18; // rbp
  __int64 Queue; // rbx
  unsigned int v20; // edx
  CTouchProcessor *v21; // rcx
  __int64 v22; // rbx
  unsigned int v23; // eax
  struct CPointerQFrame *v24; // rax
  struct CPointerQFrame *v25; // rbx
  __int64 v26; // r8
  VirtualTouchpadProcessor *Instance; // rax
  struct CPointerInputFrame *v28; // rbx
  char v29; // dl
  __int64 *v31[14]; // [rsp+60h] [rbp-C8h] BYREF
  char v32; // [rsp+D0h] [rbp-58h]

  v7 = 0;
  v8 = 1;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v9 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v9 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || (v10 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v10 = 0;
  }
  if ( v9 || v10 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v9,
      v10,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x27u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v11 = *((unsigned int *)a2 + 12);
  v12 = (signed __int32 *)*((_QWORD *)a2 + 30);
  v13 = 0;
  for ( *((_DWORD *)a2 + 56) = 2; v13 < (unsigned int)v11; v12 += 120 )
  {
    if ( (unsigned __int64)v12 >= *((_QWORD *)a2 + 30) + 480 * v11 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1110);
    }
    if ( _bittest(v12, 0xCu) )
    {
      InputTraceLogging::Pointer::DropInput((__int64)a2, (__int64)(v12 + 40), 0LL);
    }
    if ( _bittest(v12, 0xCu)
      || !(unsigned int)CTouchProcessor::PopulatePointerInfoNode(this, a2, (struct CPointerInfoNode *)v12, a3) )
    {
      CTouchProcessor::FreePointerInfoNodeInt((__int64)this, (__int64)a2, v13);
    }
    v11 = *((unsigned int *)a2 + 12);
    ++v13;
  }
  *((_DWORD *)a2 + 56) = 4;
  v14 = CTouchProcessor::ReferencePreviousFrameByDeviceInt(this, a2);
  v15 = *((unsigned int *)a2 + 12);
  v16 = (CPointerInfoNode *)*((_QWORD *)a2 + 30);
  v17 = v14;
  if ( (_DWORD)v15 )
  {
    v18 = (_DWORD *)((char *)v16 + 352);
    Queue = 0LL;
    do
    {
      if ( (unsigned __int64)v16 >= *((_QWORD *)a2 + 30) + 480 * v15 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1144);
      }
      if ( (*(_DWORD *)v16 & 0x1000) == 0 && (unsigned int)CPointerInfoNode::IsValid(v16) )
      {
        memset(v31, 0, sizeof(v31));
        v32 = 0;
        if ( CPointerInfoNode::IsForManipulationThread(v16) )
        {
          Queue = -1LL;
        }
        else if ( *v18 != v20 )
        {
          if ( v18[23] != v20 )
          {
            v22 = *((_QWORD *)gpKernelHandleTable + 3 * (unsigned __int16)*(v18 - 40));
            if ( CInputDest::GetQueue((__int64)v18, 2) != *(_QWORD *)(*(_QWORD *)(v22 + 16) + 440LL) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1164);
            }
          }
          Queue = CInputDest::GetQueue((__int64)v18, 2);
          CInputDest::operator=((__int64)v31, (__int64)v18);
          v20 = 0;
          if ( !Queue && *v18 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1169);
            v20 = 0;
          }
        }
        v23 = v20;
        LOBYTE(v23) = v17 != 0LL;
        v24 = CTouchProcessor::SetupQFrame(v21, a2, Queue, v31, v23);
        v25 = v24;
        if ( !v17 && (*((_DWORD *)v24 + 35) & 2) != 0 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1176);
        }
        if ( *(_DWORD *)v25 == -1 )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1178);
        }
        *(v18 - 86) = *(_DWORD *)v25;
        ++*((_DWORD *)v25 + 34);
        CTouchProcessor::ProcessQFrameNode(this, v25, v17, v16);
        CInputDest::SetEmpty((CInputDest *)v31);
        Queue = 0LL;
      }
      v15 = *((unsigned int *)a2 + 12);
      v16 = (CPointerInfoNode *)((char *)v16 + 480);
      v18 += 120;
      ++v7;
    }
    while ( v7 < (unsigned int)v15 );
  }
  CTouchProcessor::TryCoalesceQFrame(this, a2, v17, 0LL);
  EtwTraceEndPointerFrameCommit(*((unsigned int *)a2 + 10), *((_DWORD *)a2 + 12), v26);
  EtwTraceEndPointerFrameCreation(*((unsigned int *)a2 + 10), *((_DWORD *)a2 + 12), 0LL);
  if ( v17 )
  {
    CTouchProcessor::UnreferenceFrameInt(this, (__int64)v17);
  }
  Instance = VirtualTouchpadProcessor::GetInstance(0);
  if ( Instance )
  {
    VirtualTouchpadProcessor::ProcessInput(Instance, a2);
  }
  v28 = CTouchProcessor::ReReferenceFrameInt(this, a2);
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || (v29 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v29 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || !WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v8 = 0;
  }
  if ( v29 || v8 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v29,
      v8,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x28u,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  return v28;
}
