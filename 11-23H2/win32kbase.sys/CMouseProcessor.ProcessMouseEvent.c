/*
 * XREFs of ?ProcessMouseEvent@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ProcessMouseEvent
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U?$_tlgWrapSz@D@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@444AEBU?$_tlgWrapSz@D@@5@Z
 *     ??0RawMouseEvent@CMouseProcessor@@QEAA@XZ
 *     ??0ThreadLockedPerfRegion@InputTraceLogging@@QEAA@PEBDPEBU01@@Z
 *     ??1ThreadLockedPerfRegion@InputTraceLogging@@QEAA@XZ
 *     ?CommitStagedChunkInput@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?ComputeUIPIForMouseEvent@CMouseProcessor@@AEAAXPEAURawMouseEvent@1@@Z
 *     ?DequeueMouseEvents@CMouseProcessor@@AEAA_KPEAURawMouseEvent@1@@Z
 *     ?DeviceTypeToString@InputTraceLogging@@CAPEBDK@Z
 *     ?DropInput@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?FlushInputDestinedForContainer@ContainerMouseInputBuffer@CMouseProcessor@@QEAAXXZ
 *     ?Initialize@CMouseRawInput@CMouseProcessor@@QEAAXAEBVCMouseEvent@2@@Z
 *     ?OriginIdToString@InputTraceLogging@@CAPEBDW4tagINPUT_MESSAGE_ORIGIN_ID@@@Z
 *     ?UpdateInputGlobals@CInputGlobals@@QEAA_N_KW4_LINP_SOURCE@@GKK@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::GetMouseProcessor
 *     _guard_dispatch_icall_nop
 *     _tlgKeywordOn
 *     ApiSetEditionForegroundQAccessibleToMouseProducer
 *     EtwTraceStartProcessQueuedMouseEvents
 *     EtwTraceStopProcessQueuedMouseEvents
 *     HMUnlockObject
 *     IsMouseIVEnabled
 *     isRootPartition
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CMouseProcessor::ProcessMouseEvent(CMouseProcessor *this)
{
  __int64 v2; // rcx
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // rcx
  __int64 v6; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v8; // rbx
  __int64 v9; // rcx
  CMouseProcessor::RawMouseEvent *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rcx
  __int64 v13; // r15
  _BYTE *v14; // rdi
  CMouseProcessor *v15; // rcx
  _BYTE *v16; // rbx
  __int64 v17; // rdx
  int v18; // eax
  unsigned int v19; // r8d
  int v20; // edx
  unsigned int v21; // esi
  bool (__fastcall **v22)(const struct CMouseProcessor::CMouseEvent *); // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  void (*v25)(void); // rax
  __int64 v26; // rdx
  struct ContainerMouseInput *v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rax
  const char *v30; // rax
  int v31; // ecx
  __int64 v32; // r8
  __int64 v33; // r9
  char v34; // dl
  LOGICAL v35; // eax
  int v36; // [rsp+64h] [rbp-9Ch] BYREF
  int v37; // [rsp+68h] [rbp-98h] BYREF
  int v38; // [rsp+6Ch] [rbp-94h] BYREF
  int v39; // [rsp+70h] [rbp-90h] BYREF
  void **v40; // [rsp+78h] [rbp-88h] BYREF
  _BYTE *v41; // [rsp+80h] [rbp-80h]
  int v42; // [rsp+88h] [rbp-78h]
  __int64 *v43; // [rsp+90h] [rbp-70h] BYREF
  __int64 v44; // [rsp+98h] [rbp-68h] BYREF
  __int64 v45; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v46; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v47[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v48; // [rsp+C0h] [rbp-40h] BYREF
  int v49; // [rsp+C8h] [rbp-38h]
  _BYTE v50[2688]; // [rsp+D0h] [rbp-30h] BYREF

  InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(&v43, "ProcessMouse", 0LL);
  EtwTraceStartProcessQueuedMouseEvents(v2);
  v3 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5, v4, v6);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v5 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v8 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v29 = *v8;
              v8[2] = 0LL;
              if ( !*(_DWORD *)(v29 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v8);
            }
          }
        }
      }
    }
  }
  if ( this == (CMouseProcessor *)anonymous_namespace_::GetMouseProcessor((__int64)v5) )
  {
    memset(v50, 0, sizeof(v50));
    v10 = (CMouseProcessor::RawMouseEvent *)v50;
    v11 = 16LL;
    do
    {
      CMouseProcessor::RawMouseEvent::RawMouseEvent(v10);
      v10 = (CMouseProcessor::RawMouseEvent *)((char *)v10 + 168);
      --v11;
    }
    while ( v11 );
    v13 = CMouseProcessor::DequeueMouseEvents(this, (struct CMouseProcessor::RawMouseEvent *)v50);
    if ( v13 )
    {
      v14 = &v50[56];
      while ( 1 )
      {
        InputTraceLogging::ThreadLockedPerfRegion::ThreadLockedPerfRegion(
          v47,
          "ProcessMouseEvent",
          (const struct InputTraceLogging::ThreadLockedPerfRegion *)&v43);
        if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
        {
          v30 = InputTraceLogging::OriginIdToString((enum tagINPUT_MESSAGE_ORIGIN_ID)*((_DWORD *)v14 + 13));
          v31 = *((_DWORD *)v14 + 12);
          v44 = (__int64)v30;
          v45 = (__int64)InputTraceLogging::DeviceTypeToString(v31);
          v36 = *((unsigned __int16 *)v14 - 13);
          v37 = *((unsigned __int16 *)v14 - 14);
          v38 = *(_DWORD *)v14;
          v39 = *((_DWORD *)v14 - 1);
          v46 = *((_QWORD *)v14 + 4);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
            (__int64)&dword_1C027F830,
            (unsigned __int8 *)dword_1C02567AE,
            v32,
            v33,
            (__int64)&v46,
            (__int64)&v39,
            (__int64)&v38,
            (__int64)&v37,
            (__int64)&v36,
            (void **)&v45,
            (void **)&v44);
        }
        v16 = v14 - 56;
        CMouseProcessor::ComputeUIPIForMouseEvent(v15, (struct CMouseProcessor::RawMouseEvent *)(v14 - 56));
        v41 = v14 - 56;
        v40 = &CMouseProcessor::CMouseEvent::`vftable';
        v42 = 0;
        if ( (v14[56] & 1) == 0 && *((_DWORD *)v14 + 13) != 1 )
        {
          v18 = *((_DWORD *)v14 + 21);
          v19 = *((_QWORD *)v14 + 13) != 0LL;
          v48 = *(_QWORD *)(v14 + 76);
          v49 = v18;
          if ( !(unsigned int)ApiSetEditionForegroundQAccessibleToMouseProducer((__int64)&v48, v17, v19) )
          {
            if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              || (WPP_GLOBAL_Control->Flags[0] & 0x20) == 0
              || (v34 = 1, WPP_GLOBAL_Control->Level < 3u) )
            {
              v34 = 0;
            }
            if ( v34 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_(
                WPP_GLOBAL_Control->Logger,
                v34,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                gBaseLog,
                3u,
                6u,
                0xFu,
                (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids);
            }
            InputTraceLogging::Mouse::DropInput(*((_QWORD *)v41 + 11), 10LL);
            goto LABEL_30;
          }
          v16 = v41;
        }
        v20 = *((_DWORD *)v16 + 28);
        if ( (v20 & 0x8000) == 0 )
        {
          break;
        }
        if ( !*((_QWORD *)v16 + 20) )
        {
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 6727);
LABEL_27:
          v16 = v41;
        }
        v25 = (void (*)(void))*((_QWORD *)v16 + 20);
        if ( v25 )
        {
          v25();
        }
LABEL_30:
        InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(v47);
        v14 += 168;
        if ( !--v13 )
        {
          goto LABEL_31;
        }
      }
      if ( (v20 & 0x800) == 0 )
      {
        v35 = ((v20 & 0x40) != 0 ? 16 : 32) | 8;
        if ( (v20 & 0x80u) == 0 )
        {
          v35 = (v20 & 0x40) != 0 ? 16 : 32;
        }
        CInputGlobals::UpdateInputGlobals(
          (__int64)gpInputGlobals,
          *((_QWORD *)v16 + 10),
          3u,
          *((_WORD *)v16 + 14),
          0,
          v35);
      }
      CMouseProcessor::CMouseRawInput::Initialize(
        (CMouseProcessor *)((char *)this + 3464),
        (const struct CMouseProcessor::CMouseEvent *)&v40);
      v21 = 0;
      v22 = &off_1C0231968;
      do
      {
        if ( !*v22 || (*v22)((const struct CMouseProcessor::CMouseEvent *)&v40) )
        {
          ((void (__fastcall *)(CMouseProcessor *, void ***))v22[1])(this, &v40);
        }
        ++v21;
        v22 += 2;
      }
      while ( v21 < 3 );
      if ( IsMouseIVEnabled(v23) && isRootPartition(v24) )
      {
        CMouseProcessor::ContainerMouseInputBuffer::CommitStagedChunkInput(
          (CMouseProcessor *)((char *)this + 3904),
          (const struct CMouseProcessor::CMouseEvent *)&v40);
      }
      goto LABEL_27;
    }
LABEL_31:
    if ( IsMouseIVEnabled(v12) && isRootPartition(v9) )
    {
      CMouseProcessor::ContainerMouseInputBuffer::FlushInputDestinedForContainer(
        (CMouseProcessor *)((char *)this + 3904),
        v26,
        v27);
    }
  }
  EtwTraceStopProcessQueuedMouseEvents(v9);
  UserSessionSwitchLeaveCrit(v28);
  InputTraceLogging::ThreadLockedPerfRegion::~ThreadLockedPerfRegion(&v43);
}
