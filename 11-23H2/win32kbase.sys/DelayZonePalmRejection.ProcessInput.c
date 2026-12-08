/*
 * XREFs of ?ProcessInput@DelayZonePalmRejection@@QEAA_NPEAX@Z
 * Callers:
 *     ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 * Callees:
 *     ?DispatchBufferedInputFrames@DelayZonePalmRejection@@QEAAXXZ
 *     ?GetPointerInfo@CTouchProcessor@@QEAAPEBUtagPOINTER_INFO@@PEBUCPointerInputFrame@@K@Z
 *     ?HandleDelayZonePalmRejectionTimer@CHidInput@@QEAAX_NK@Z
 *     ?HitTestRejectionRegion@DelayZonePalmRejection@@AEAA_NPEAXUtagPOINT@@1PEA_NPEAUCDelayZonePanelTelemetryData@@@Z
 *     ?SuppressDeadzoneContacts@DelayZonePalmRejection@@AEAAXAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@@Z
 *     ?UpdateInputPalmRejectStateInfo@DelayZoneTelemetry@@QEAAXW4CPalmRejectState@@W4CDelayZoneTelemetryFrame@@W4CDelayZoneTelemetryUpdateState@@K@Z
 *     ?UpdatePointerAndDelayZoneInfo@DelayZoneTelemetry@@QEAAXW4CDelayZoneTelemetryContactArea@@UCDelayZonePanelTelemetryData@@PEBUtagPOINTER_INFO@@K@Z
 *     __security_check_cookie
 *     HMAssignmentLock
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_dd
 *     WPP_RECORDER_AND_TRACE_SF_dqd
 *     WPP_RECORDER_AND_TRACE_SF_dqddd
 *     WPP_RECORDER_AND_TRACE_SF_L
 */

unsigned __int8 __fastcall DelayZonePalmRejection::ProcessInput(
        LARGE_INTEGER *this,
        LARGE_INTEGER *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  WPP_TRACE_CONTROL_BLOCK *QuadPart; // rcx
  char v7; // di
  char v8; // dl
  ULONG LowPart; // eax
  LARGE_INTEGER PerformanceCounter; // r14
  bool v11; // dl
  unsigned int v12; // r15d
  unsigned int v13; // r12d
  unsigned __int8 v14; // si
  __int64 v15; // rax
  const struct tagPOINTER_INFO *PointerInfo; // rax
  struct tagPOINTER_INFO *v17; // r15
  POINTER_INPUT_TYPE pointerType; // eax
  LARGE_INTEGER v19; // rax
  POINTER_FLAGS pointerFlags; // eax
  LONG HighPart; // eax
  char v22; // dl
  int v23; // r14d
  LONG v24; // edx
  LARGE_INTEGER v25; // rax
  POINTER_FLAGS v26; // eax
  POINT ptHimetricLocationRaw; // r9
  POINT ptPixelLocationRaw; // r8
  HANDLE sourceDevice; // rdx
  bool v30; // al
  bool v31; // r10
  bool v32; // r14
  char v33; // dl
  int v34; // r14d
  char v35; // dl
  ULONG v36; // edx
  unsigned int v37; // ecx
  char v38; // dl
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rax
  DelayZoneTelemetry *v42; // rcx
  LONG v43; // edx
  __int64 v44; // rax
  int v45; // r8d
  __int64 v46; // rax
  bool v47; // zf
  int v49; // [rsp+28h] [rbp-E0h]
  int v50; // [rsp+30h] [rbp-D8h]
  int v51; // [rsp+38h] [rbp-D0h]
  int MessageGuid; // [rsp+40h] [rbp-C8h]
  char v53[8]; // [rsp+48h] [rbp-C0h]
  LARGE_INTEGER v54; // [rsp+50h] [rbp-B8h]
  bool v55[4]; // [rsp+78h] [rbp-90h] BYREF
  int v56; // [rsp+7Ch] [rbp-8Ch]
  int v57; // [rsp+80h] [rbp-88h]
  BOOL v58; // [rsp+84h] [rbp-84h]
  BOOL v59; // [rsp+88h] [rbp-80h]
  LARGE_INTEGER v60; // [rsp+90h] [rbp-78h]
  ULONG v61; // [rsp+98h] [rbp-70h]
  struct tagPOINTER_INFO *v62[2]; // [rsp+A8h] [rbp-60h] BYREF
  int v63[4]; // [rsp+B8h] [rbp-50h] BYREF
  struct tagRECT v64; // [rsp+C8h] [rbp-40h]
  struct tagRECT v65[2]; // [rsp+D8h] [rbp-30h] BYREF
  struct tagRECT v66[2]; // [rsp+F8h] [rbp-10h] BYREF

  QuadPart = WPP_GLOBAL_Control;
  v7 = 1;
  v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v8,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      4u,
      0xDu,
      (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
      this->HighPart,
      a2[5].LowPart);
  }
  LowPart = a2[6].LowPart;
  LOBYTE(QuadPart) = 0;
  PerformanceCounter.QuadPart = 0LL;
  v55[1] = 0;
  v62[0] = 0LL;
  v11 = 0;
  v12 = 0;
  LOBYTE(v58) = 0;
  v13 = 0;
  LOBYTE(v59) = 0;
  v60.QuadPart = 0LL;
  v14 = 1;
  v55[0] = 0;
  v55[2] = 0;
  LOBYTE(v56) = 0;
  v57 = 0;
  v61 = LowPart;
  if ( LowPart )
  {
    while ( 1 )
    {
      v15 = SGDGetUserSessionState(QuadPart);
      PointerInfo = CTouchProcessor::GetPointerInfo(
                      *(PERESOURCE **)(v15 + 3424),
                      (const struct CPointerInputFrame *)a2,
                      v13);
      v17 = (struct tagPOINTER_INFO *)PointerInfo;
      if ( PointerInfo )
      {
        pointerType = PointerInfo->pointerType;
        if ( pointerType == 3 )
        {
          v19 = this[4];
          if ( !v19.QuadPart )
          {
            v19 = a2[8];
            this[4] = v19;
          }
          if ( a2[8].QuadPart != v19.QuadPart )
          {
            goto LABEL_131;
          }
          v55[0] = 1;
          this[6] = KeQueryPerformanceCounter(0LL);
          pointerFlags = v17->pointerFlags;
          if ( (pointerFlags & 1) != 0 )
          {
            HighPart = this[5].HighPart;
            if ( !HighPart )
            {
              v55[2] = 1;
              v62[0] = v17;
            }
            a4 = (unsigned int)(HighPart + 1);
            this[5].HighPart = a4;
            v22 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
               && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
               && WPP_GLOBAL_Control->Level >= 4u;
            if ( v22 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_dqd(
                WPP_GLOBAL_Control->Logger,
                v22,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                a4,
                4u,
                v50,
                0xEu,
                (LPGUID)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
                v17->pointerId,
                this[4].QuadPart);
            }
            QuadPart = (WPP_TRACE_CONTROL_BLOCK *)this[16].QuadPart;
            if ( QuadPart )
            {
              v23 = v57;
              memset(v65, 0, sizeof(v65));
              DelayZoneTelemetry::UpdatePointerAndDelayZoneInfo(
                (DelayZoneTelemetry *)QuadPart,
                -1,
                v65,
                (POINT *)v17,
                v57);
              v57 = v23 + 1;
            }
          }
          else if ( (pointerFlags & 2) == 0 )
          {
            v24 = this[5].HighPart;
            if ( v24 )
            {
              this[5].HighPart = v24 - 1;
            }
            QuadPart = WPP_GLOBAL_Control;
            LOBYTE(a4) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                      && WPP_GLOBAL_Control->Level >= 4u;
            if ( (_BYTE)a4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_dqd(
                WPP_GLOBAL_Control->Logger,
                a4,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                a4,
                4u,
                v50,
                0xFu,
                (LPGUID)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
                v17->pointerId,
                this[4].QuadPart);
            }
          }
          PerformanceCounter = v60;
          if ( (v17->pointerFlags & 0x8000) != 0 )
          {
            LOBYTE(v56) = 1;
          }
          goto LABEL_62;
        }
        if ( pointerType != 2 )
        {
          goto LABEL_131;
        }
        v25 = this[2];
        if ( !v25.QuadPart )
        {
          v25 = a2[8];
          this[2] = v25;
        }
        if ( a2[8].QuadPart != v25.QuadPart )
        {
          goto LABEL_131;
        }
        v55[1] = 1;
        PerformanceCounter = KeQueryPerformanceCounter(0LL);
        v60 = PerformanceCounter;
        v26 = v17->pointerFlags;
        if ( (v26 & 0x10000) == 0 )
        {
          if ( (v26 & 0x40000) != 0 )
          {
            v36 = this[5].LowPart;
            if ( v36 )
            {
              this[5].LowPart = v36 - 1;
            }
            QuadPart = WPP_GLOBAL_Control;
            LOBYTE(a4) = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
                      && WPP_GLOBAL_Control->Level >= 4u;
            if ( (_BYTE)a4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_AND_TRACE_SF_dqd(
                WPP_GLOBAL_Control->Logger,
                a4,
                WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                a4,
                4u,
                v50,
                0x11u,
                (LPGUID)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
                v17->pointerId,
                this[2].QuadPart);
            }
          }
          goto LABEL_62;
        }
        ++this[5].LowPart;
        ptHimetricLocationRaw = v17->ptHimetricLocationRaw;
        ptPixelLocationRaw = v17->ptPixelLocationRaw;
        sourceDevice = v17->sourceDevice;
        v55[3] = 0;
        *(_OWORD *)v63 = 0LL;
        v64 = 0LL;
        v30 = DelayZonePalmRejection::HitTestRejectionRegion(
                (DelayZonePalmRejection *)this,
                sourceDevice,
                ptPixelLocationRaw,
                ptHimetricLocationRaw,
                &v55[3],
                (struct CDelayZonePanelTelemetryData *)v63);
        v31 = v59;
        v32 = v30;
        if ( !v59 )
        {
          v31 = v30;
          v59 = v30;
        }
        a4 = v58;
        if ( !v58 )
        {
          a4 = !v30;
          v58 = !v30;
        }
        v33 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
           && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
           && WPP_GLOBAL_Control->Level >= 4u;
        if ( v33 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v54 = this[2];
          WPP_RECORDER_AND_TRACE_SF_dqddd(
            WPP_GLOBAL_Control->Logger,
            v33,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            v31,
            v49,
            v50,
            v51,
            MessageGuid);
        }
        QuadPart = (WPP_TRACE_CONTROL_BLOCK *)this[16].QuadPart;
        if ( QuadPart && v32 )
        {
          v34 = v57;
          v66[0] = *(struct tagRECT *)v63;
          v66[1] = v64;
          DelayZoneTelemetry::UpdatePointerAndDelayZoneInfo(
            (DelayZoneTelemetry *)QuadPart,
            v55[3],
            v66,
            (POINT *)v17,
            v57);
          v57 = v34 + 1;
        }
      }
      PerformanceCounter = v60;
LABEL_62:
      if ( ++v13 >= v61 )
      {
        v12 = v57;
        LOBYTE(QuadPart) = v55[1];
        v11 = v55[0];
        break;
      }
    }
  }
  if ( LOBYTE(this->LowPart) )
  {
    if ( (_BYTE)QuadPart )
    {
      v37 = this[13].HighPart;
      if ( v37 )
      {
        a4 = (unsigned __int64)(1000 * (PerformanceCounter.QuadPart - this[6].QuadPart)) / gliQpcFreq.QuadPart;
        if ( (unsigned int)a4 > v37 )
        {
          LOBYTE(this->LowPart) = 0;
          v38 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
             && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
             && WPP_GLOBAL_Control->Level >= 4u;
          if ( v38 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_L(
              WPP_GLOBAL_Control->Logger,
              v38,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              (int)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
              4u,
              v50,
              0x13u,
              (LPGUID)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids);
          }
        }
      }
    }
  }
  else if ( v11 )
  {
    LOBYTE(this->LowPart) = 1;
    v35 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v35 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v35,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        4u,
        0x12u,
        (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids);
    }
  }
  v39 = (unsigned int)this->HighPart;
  if ( (_DWORD)v39 )
  {
    v40 = (unsigned int)(v39 - 1);
    if ( (_DWORD)v40 )
    {
      if ( (_DWORD)v40 == 1 && !this[5].HighPart && !this[5].LowPart && !(_BYTE)v56 )
      {
        this[4].QuadPart = 0LL;
        this[2].QuadPart = 0LL;
        this->HighPart = 0;
      }
      goto LABEL_131;
    }
    if ( v55[0] && v55[2] )
    {
      if ( LOBYTE(this[1].LowPart) == 1 )
      {
        v41 = SGDGetUserSessionState(v40);
        CHidInput::HandleDelayZonePalmRejectionTimer(*(CHidInput **)(v41 + 16840), 1, 0);
        LOBYTE(this[1].LowPart) = 0;
      }
      DelayZonePalmRejection::SuppressDeadzoneContacts(
        (DelayZonePalmRejection *)this,
        (const struct DEVICE_OUTPUT_CONFIG *)(a2[32].QuadPart + 156),
        v62[0]);
      DelayZonePalmRejection::DispatchBufferedInputFrames((DelayZonePalmRejection *)this);
      v42 = (DelayZoneTelemetry *)this[16].QuadPart;
      if ( v42 )
      {
        v43 = this->HighPart;
LABEL_122:
        v45 = 1;
        goto LABEL_123;
      }
    }
    else if ( v55[1] )
    {
      if ( v58 )
      {
        if ( LOBYTE(this[1].LowPart) == 1 )
        {
          v44 = SGDGetUserSessionState(v40);
          CHidInput::HandleDelayZonePalmRejectionTimer(*(CHidInput **)(v44 + 16840), 1, 0);
          LOBYTE(this[1].LowPart) = 0;
        }
        DelayZonePalmRejection::DispatchBufferedInputFrames((DelayZonePalmRejection *)this);
      }
      else
      {
        this[8].QuadPart = (LONGLONG)a2;
        v14 = 0;
      }
      v42 = (DelayZoneTelemetry *)this[16].QuadPart;
      if ( v42 )
      {
        v43 = this->HighPart;
        v45 = 0;
LABEL_123:
        DelayZoneTelemetry::UpdateInputPalmRejectStateInfo(v42, v43, v45, a4, v12);
      }
    }
  }
  else
  {
    if ( !LOBYTE(this->LowPart) )
    {
      goto LABEL_130;
    }
    if ( v55[0] && v55[2] )
    {
      v42 = (DelayZoneTelemetry *)this[16].QuadPart;
      this->HighPart = 2;
      if ( !v42 )
      {
        goto LABEL_131;
      }
      v43 = 2;
      goto LABEL_122;
    }
    if ( !v55[1] || !v59 )
    {
LABEL_130:
      this->HighPart = 2;
      goto LABEL_131;
    }
    v46 = SGDGetUserSessionState(v39);
    CHidInput::HandleDelayZonePalmRejectionTimer(*(CHidInput **)(v46 + 16840), 0, this[12].HighPart);
    LOBYTE(this[1].LowPart) = 1;
    v47 = this[3].QuadPart == 0;
    this[7].QuadPart = (LONGLONG)a2;
    this[8].QuadPart = (LONGLONG)a2;
    if ( v47 )
    {
      v62[0] = (struct tagPOINTER_INFO *)&this[3];
      v62[1] = *((struct tagPOINTER_INFO **)gpKernelHandleTable + 3 * (unsigned __int16)this[2].LowPart);
      HMAssignmentLock((__int64 **)v62, 0);
    }
    v42 = (DelayZoneTelemetry *)this[16].QuadPart;
    v14 = 0;
    this->HighPart = 1;
    if ( v42 )
    {
      v45 = 0;
      v43 = 1;
      goto LABEL_123;
    }
  }
LABEL_131:
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 8) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v7 = 0;
  }
  if ( v7 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v54.LowPart = v14;
    *(_DWORD *)v53 = this->HighPart;
    WPP_RECORDER_AND_TRACE_SF_dd(
      WPP_GLOBAL_Control->Logger,
      v7,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      4u,
      0x14u,
      (GUID *)&WPP_0bb50b5e51eb3eed098c0ba758ca157d_Traceguids,
      *(_QWORD *)v53,
      v54.QuadPart);
  }
  return v14;
}
