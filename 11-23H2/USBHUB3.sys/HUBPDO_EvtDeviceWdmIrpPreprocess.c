/*
 * XREFs of HUBPDO_EvtDeviceWdmIrpPreprocess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     EventWriteUSBHUB3_ETW_EVENT_CLIENT_INITIATED_RECOVERY_ACTION_Wrapper
 *     HUBIDLE_AddEvent
 *     HUBMISC_GenerateControllerSuffix
 *     HUBMISC_VerifierDbgBreak
 *     HUBMISC_WaitForSignal
 *     HUBPDO_GetHubName
 *     HUBPDO_RecordFailure
 *     HUBPDO_RegisterPortPLDRCapability
 *     HUBPDO_ReturnDeviceConfigInfo
 *     HUBPDO_UnregisterPortPLDRCapability
 *     HUBPDO_ValidateURB
 *     HUBSM_AddEvent
 *     HUBUCX_GetControllerName
 *     HUBUCX_GetDeviceBusInfo
 *     McTemplateK0p_EtwWriteTransfer
 *     McTemplateK0pjq_EtwWriteTransfer
 *     McTemplateK0pq_EtwWriteTransfer
 *     McTemplateK0pqq_EtwWriteTransfer
 *     memmove
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall HUBPDO_EvtDeviceWdmIrpPreprocess(__int64 a1, _IRP *a2)
{
  unsigned int Status; // ebx
  __int64 v4; // rax
  __int64 v5; // r9
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 v7; // rdi
  unsigned int LowPart; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  bool v16; // zf
  _IRP *MasterIrp; // rdx
  int v18; // r14d
  char v19; // dl
  unsigned int v20; // esi
  _IO_SECURITY_CONTEXT *v21; // r14
  unsigned int v22; // edx
  bool v23; // zf
  __int64 v24; // rcx
  __int64 v25; // rcx
  USHORT v26; // r9
  UCHAR v27; // dl
  __int64 v28; // rdx
  __int64 v29; // rcx
  _IO_SECURITY_CONTEXT *SecurityContext; // r15
  __int64 v31; // rax
  _SECURITY_QUALITY_OF_SERVICE *v32; // rcx
  PVOID v33; // r9
  __int64 v36; // rcx
  unsigned __int16 *v37; // rcx
  unsigned int *v38; // rsi
  unsigned int v39; // ebx
  __int64 v40; // rdx
  _SECURITY_QUALITY_OF_SERVICE *SecurityQos; // rcx
  PVOID v42; // r9
  unsigned __int16 *v43; // rdx
  unsigned int AccessState_high; // ecx
  unsigned int v45; // ebx
  _IO_STACK_LOCATION *v46; // rax
  _IO_STACK_LOCATION *v47; // rax
  const void *v48; // rbx
  __int64 v49; // rdx
  __int64 v50; // rax
  int v51; // eax
  USHORT v52; // r9
  UCHAR v53; // dl
  int v54; // eax
  __int64 v55; // rcx
  unsigned int v56; // eax
  unsigned int v57; // eax
  unsigned int v58; // eax
  unsigned int v59; // eax
  unsigned int v60; // eax
  unsigned int v61; // eax
  unsigned int DeviceBusInfo; // eax
  USHORT v63; // r9
  UCHAR v64; // dl
  __int64 v65; // rdx
  _IO_SECURITY_CONTEXT *v66; // rax
  _IO_STACK_LOCATION *v67; // rax
  _IO_STACK_LOCATION *v68; // rax
  __int64 v69; // rdx
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rax
  unsigned int v71; // eax
  unsigned int v72; // eax
  unsigned int v73; // eax
  unsigned int v74; // eax
  unsigned int v75; // eax
  unsigned int v76; // eax
  _IO_SECURITY_CONTEXT *v77; // rcx
  __int64 v78; // rax
  __int16 v79; // dx
  __int64 v80; // r8
  unsigned int v81; // eax
  unsigned int v82; // eax
  unsigned int v83; // eax
  unsigned int v84; // eax
  unsigned int v85; // eax
  unsigned int v86; // eax
  _IO_SECURITY_CONTEXT *v87; // rax
  __int64 v88; // rcx
  _IO_SECURITY_CONTEXT *v89; // r8
  __int64 v90; // rax
  __int64 v91; // r9
  __int64 v92; // rcx
  char v93; // cl
  __int64 v94; // rcx
  char v95; // cl
  unsigned int v96; // eax
  unsigned int v97; // eax
  unsigned int v98; // eax
  unsigned int v99; // eax
  unsigned int v100; // eax
  unsigned int v101; // eax
  USHORT v102; // r9
  _IO_SECURITY_CONTEXT *v103; // rax
  int v104; // eax
  int v105; // r14d
  int v106; // r14d
  int v107; // r14d
  int v108; // r14d
  _IO_STACK_LOCATION *v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rax
  int v112; // ecx
  LPGUID MessageGuid; // [rsp+20h] [rbp-60h]
  LPGUID MessageGuida; // [rsp+20h] [rbp-60h]
  ULONG Priority[2]; // [rsp+28h] [rbp-58h]
  unsigned int v116; // [rsp+30h] [rbp-50h]
  _IO_STACK_LOCATION *v117; // [rsp+38h] [rbp-48h]
  _KEVENT Event; // [rsp+40h] [rbp-40h] BYREF
  int v119[4]; // [rsp+58h] [rbp-28h] BYREF
  __int128 Source1; // [rsp+68h] [rbp-18h] BYREF

  *(_QWORD *)v119 = a1;
  Status = 0;
  memset(&Event, 0, sizeof(Event));
  Source1 = 0LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C006A0F8);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7 = v4;
  v117 = CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v116 = LowPart;
  if ( CurrentStackLocation->MajorFunction != 14 )
  {
    v19 = 0;
    switch ( LowPart )
    {
      case 0x220003u:
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( (unsigned __int16)(*(_WORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 2) - 53) <= 1u )
        {
LABEL_20:
          v19 = 1;
        }
        break;
      case 0x490007u:
      case 0x49104Bu:
        v19 = 1;
        break;
      case 0x220FB3u:
        LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
        if ( (*(_DWORD *)(v7 + 32) & 0x20) == 0 )
        {
          break;
        }
        goto LABEL_20;
      case 0x220463u:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v7 + 24) + 8LL) + 1432LL),
            4u,
            5u,
            0x39u,
            &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
            a2);
        }
        *(_DWORD *)(*(_QWORD *)(v7 + 24) + 1632LL) |= 0x80000u;
        goto LABEL_53;
    }
    if ( *(_BYTE *)v7 && !v19 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v7 + 24) + 8LL) + 1432LL),
          3u,
          5u,
          0x3Au,
          &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
          a2);
      }
      v20 = v116;
      Status = -1073741810;
      if ( v116 == 2228227 )
      {
        *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 4) = -2147482880;
      }
LABEL_54:
      if ( (*(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, void *))(WdfFunctions_01015 + 1616))(
                          WdfDriverGlobals,
                          WdfDriverGlobals->Driver,
                          off_1C006A1E8)
                      + 4) & 0x1000) != 0 )
      {
        *(_OWORD *)v119 = 0LL;
        if ( g_IoGetActivityIdIrp )
        {
          g_IoGetActivityIdIrp(a2, v119);
        }
        if ( (unk_1C006DE39 & 4) != 0 )
        {
          LODWORD(MessageGuid) = v20;
          McTemplateK0pq_EtwWriteTransfer(
            v29,
            &USBHUB3_ETW_EVENT_DEVICE_INTERNAL_IOCTL_START,
            (const GUID *)v119,
            *(_QWORD *)(*(_QWORD *)(v7 + 24) + 24LL),
            MessageGuid);
        }
        if ( v20 != 2228227 )
        {
          if ( v20 == 4788299 )
          {
            if ( (unk_1C006DE39 & 4) == 0 )
            {
              goto LABEL_278;
            }
            Priority[0] = Status;
            McTemplateK0pjq_EtwWriteTransfer(
              v29,
              v28,
              (const GUID *)v119,
              *(_QWORD *)(*(_QWORD *)(v7 + 24) + 24LL),
              &Source1,
              *(_QWORD *)Priority);
          }
LABEL_276:
          if ( (unk_1C006DE39 & 4) != 0 )
          {
            Priority[0] = Status;
            LODWORD(MessageGuid) = v20;
            McTemplateK0pqq_EtwWriteTransfer(
              v29,
              &USBHUB3_ETW_EVENT_DEVICE_INTERNAL_IOCTL_COMPLETE,
              (const GUID *)v119,
              *(_QWORD *)(*(_QWORD *)(v7 + 24) + 24LL),
              MessageGuid,
              *(_QWORD *)Priority);
          }
          goto LABEL_278;
        }
        SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
        if ( (unk_1C006DE39 & 4) != 0 )
        {
          LODWORD(MessageGuid) = WORD1(SecurityContext->SecurityQos);
          McTemplateK0pq_EtwWriteTransfer(
            v29,
            &USBHUB3_ETW_EVENT_DEVICE_URB_START,
            (const GUID *)v119,
            *(_QWORD *)(*(_QWORD *)(v7 + 24) + 24LL),
            MessageGuid);
          if ( (unk_1C006DE39 & 4) != 0 )
          {
            Priority[0] = HIDWORD(SecurityContext->SecurityQos);
            LODWORD(MessageGuida) = WORD1(SecurityContext->SecurityQos);
            McTemplateK0pqq_EtwWriteTransfer(
              WORD1(SecurityContext->SecurityQos),
              &USBHUB3_ETW_EVENT_DEVICE_URB_COMPLETE,
              (const GUID *)v119,
              *(_QWORD *)(*(_QWORD *)(v7 + 24) + 24LL),
              MessageGuida,
              *(_QWORD *)Priority);
            goto LABEL_276;
          }
        }
      }
LABEL_278:
      a2->IoStatus.Status = Status;
      goto LABEL_279;
    }
    if ( LowPart == 2228227 )
    {
      v21 = CurrentStackLocation->Parameters.Create.SecurityContext;
      v22 = WORD1(v21->SecurityQos);
      if ( (unsigned __int16)(v22 - 9) <= 1u || (unsigned __int16)(v22 - 57) <= 1u )
      {
        goto LABEL_114;
      }
      if ( v22 > 0x2A )
      {
        if ( v22 != 48 && v22 != 49 )
        {
          if ( v22 == 53 || v22 == 54 )
          {
            v21->AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(v7 + 24) + 24LL);
            goto LABEL_117;
          }
          v23 = v22 == 59;
LABEL_113:
          if ( !v23 )
          {
            goto LABEL_114;
          }
        }
      }
      else
      {
        if ( v22 == 42 )
        {
          v40 = *(_QWORD *)(v7 + 24);
          if ( WORD2(v21[5].AccessState) != 7 )
          {
            if ( (unsigned __int16)(*(_WORD *)(v40 + 1990) - 256) > 0xFFu && (*(_DWORD *)(v40 + 1632) & 0x80u) == 0
              || (*(_DWORD *)(v40 + 1644) & 2) != 0 )
            {
              BYTE1(v21[5].AccessState) = *(_BYTE *)(v40 + 2052);
              v21->AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(v7 + 24) + 24LL);
              goto LABEL_107;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_51;
            }
            v25 = *(_QWORD *)(v40 + 8);
            v26 = 59;
            v27 = 3;
            goto LABEL_50;
          }
          if ( (*(_DWORD *)(v40 + 2464) & 2) == 0 )
          {
            goto LABEL_51;
          }
          SecurityQos = v21[2].SecurityQos;
          if ( SecurityQos )
          {
            v42 = (*(&SecurityQos->EffectiveOnly + 1) & 5) != 0
                ? *(PVOID *)&SecurityQos[2].Length
                : MmMapLockedPagesSpecifyCache(
                    (PMDL)SecurityQos,
                    0,
                    MmCached,
                    0LL,
                    0,
                    ExDefaultMdlProtection | 0x40000010u);
          }
          else
          {
            v42 = *(PVOID *)&v21[1].DesiredAccess;
          }
          if ( !v42 )
          {
            goto LABEL_51;
          }
          v43 = *(unsigned __int16 **)(*(_QWORD *)(v7 + 24) + 2488LL);
          AccessState_high = v43[4];
          if ( AccessState_high >= HIDWORD(v21[1].AccessState) )
          {
            AccessState_high = HIDWORD(v21[1].AccessState);
          }
          v45 = AccessState_high;
          memmove(v42, v43, AccessState_high);
          HIDWORD(v21[1].AccessState) = v45;
LABEL_89:
          Status = 0;
          goto LABEL_52;
        }
        if ( WORD1(v21->SecurityQos) && v22 != 1 )
        {
          if ( v22 != 11 )
          {
            if ( v22 != 19 )
            {
              v23 = v22 == 30;
              goto LABEL_113;
            }
            v24 = *(_QWORD *)(v7 + 24);
            if ( (*(_DWORD *)(v24 + 1632) & 0x80000) == 0 )
            {
LABEL_114:
              v21->AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(v7 + 24) + 24LL);
              goto LABEL_76;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_51;
            }
            v25 = *(_QWORD *)(v24 + 8);
            v26 = 60;
            v27 = 4;
LABEL_50:
            WPP_RECORDER_SF_(*(PVOID *)(v25 + 1432), v27, 5u, v26, &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
LABEL_51:
            Status = -1073741637;
LABEL_52:
            CurrentStackLocation = v117;
            goto LABEL_53;
          }
          v31 = *(_QWORD *)(v7 + 24);
          if ( *(_WORD *)(v31 + 1990) <= 0x200u )
          {
            v21->AccessState = *(_ACCESS_STATE **)(v31 + 24);
            goto LABEL_76;
          }
          Status = HUBPDO_ValidateURB(v7, (unsigned __int16 *)v21, 4788299LL);
          if ( (Status & 0x80000000) != 0 )
          {
            goto LABEL_52;
          }
          v32 = v21[2].SecurityQos;
          if ( v32 )
          {
            if ( (*(&v32->EffectiveOnly + 1) & 5) != 0 )
            {
              v33 = *(PVOID *)&v32[2].Length;
            }
            else
            {
              v33 = MmMapLockedPagesSpecifyCache((PMDL)v32, 0, MmCached, 0LL, 0, ExDefaultMdlProtection | 0x40000010u);
            }
          }
          else
          {
            v33 = *(PVOID *)&v21[1].DesiredAccess;
          }
          if ( !v33 )
          {
            Status = -1073741811;
            HIDWORD(v21->SecurityQos) = -2147482880;
            goto LABEL_52;
          }
          if ( BYTE3(v21[5].AccessState) == 1 )
          {
            v38 = (unsigned int *)&v21[1].AccessState + 1;
            v37 = (unsigned __int16 *)(*(_QWORD *)(v7 + 24) + 1988LL);
            v39 = 18;
            if ( HIDWORD(v21[1].AccessState) <= 0x12 )
            {
              v39 = HIDWORD(v21[1].AccessState);
            }
          }
          else
          {
            if ( BYTE3(v21[5].AccessState) != 2 )
            {
              v21->AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(v7 + 24) + 24LL);
              goto LABEL_76;
            }
            v36 = *(_QWORD *)(v7 + 24);
            if ( BYTE2(v21[5].AccessState) )
            {
              v21->AccessState = *(_ACCESS_STATE **)(v36 + 24);
              goto LABEL_76;
            }
            v37 = *(unsigned __int16 **)(v36 + 2016);
            v38 = (unsigned int *)&v21[1].AccessState + 1;
            v39 = v37[1];
            if ( v39 >= HIDWORD(v21[1].AccessState) )
            {
              v39 = HIDWORD(v21[1].AccessState);
            }
          }
          LODWORD(v21[1].AccessState) |= 1u;
          if ( ((__int64)v21[1].AccessState & 8) != 0 )
          {
            WORD1(v21->SecurityQos) = 8;
          }
          memmove(v33, v37, v39);
          *v38 = v39;
          goto LABEL_89;
        }
      }
      v54 = HUBPDO_ValidateURB(v7, (unsigned __int16 *)v21, 4788299LL);
      Status = v54;
      if ( v54 < 0 )
      {
        goto LABEL_52;
      }
      if ( v54 != 128 )
      {
        v18 = (*(_DWORD *)(*(_QWORD *)(v7 + 24) + 1632LL) & 2) != 0 ? 5 : 3;
        goto LABEL_256;
      }
      goto LABEL_89;
    }
    if ( LowPart <= 0x22043F )
    {
      if ( LowPart == 2229311 )
      {
        v77 = CurrentStackLocation->Parameters.Create.SecurityContext;
        if ( v77 )
        {
          v78 = *(_QWORD *)(v7 + 16);
          *(_OWORD *)&v77->SecurityQos = *(_OWORD *)(v78 + 304);
          *(_OWORD *)&v77->DesiredAccess = *(_OWORD *)(v78 + 320);
          v79 = *(_WORD *)(v7 + 48);
          v80 = *(unsigned __int8 *)(*(_QWORD *)(v7 + 16) + 240LL);
          if ( (_BYTE)v80 )
          {
            *((_WORD *)&v77->DesiredAccess + v80) = v79;
          }
          else
          {
            LOWORD(v77->DesiredAccess) = v79;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_(
              *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v7 + 24) + 8LL) + 1432LL),
              3u,
              5u,
              0xBu,
              &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
          }
          Status = -1073741811;
        }
        goto LABEL_53;
      }
      v55 = 2228263LL;
      if ( LowPart > 0x220027 )
      {
        v71 = LowPart - 2228267;
        if ( !v71 )
        {
          DeviceBusInfo = HUBPDO_RecordFailure(v7, (__int64)a2);
          goto LABEL_135;
        }
        v72 = v71 - 1013;
        if ( !v72 )
        {
          DeviceBusInfo = HUBUCX_GetDeviceBusInfo(
                            *(_QWORD *)(v7 + 16),
                            *(_QWORD *)(*(_QWORD *)(v7 + 24) + 24LL),
                            CurrentStackLocation->Parameters.Create.SecurityContext);
          goto LABEL_135;
        }
        v73 = v72 - 4;
        if ( !v73 )
        {
          DeviceBusInfo = HUBUCX_GetControllerName(
                            *(_QWORD *)(v7 + 16),
                            CurrentStackLocation->Parameters.Create.SecurityContext,
                            CurrentStackLocation->Parameters.Create.Options);
          goto LABEL_135;
        }
        v74 = v73 - 8;
        if ( v74 )
        {
          v75 = v74 - 7;
          if ( !v75 )
          {
            Status = CurrentStackLocation->Parameters.WMI.ProviderId == 0 ? 0xC000000D : 0;
            goto LABEL_53;
          }
          v76 = v75 - 4;
          if ( v76 )
          {
            if ( v76 != 4 )
            {
LABEL_238:
              Status = a2->IoStatus.Status;
              goto LABEL_53;
            }
          }
        }
        goto LABEL_182;
      }
      if ( LowPart != 2228263 )
      {
        v56 = LowPart - 2228231;
        if ( !v56 )
        {
          if ( (*(_DWORD *)(v7 + 32) & 1) != 0 )
          {
            if ( !KeGetCurrentIrql() )
            {
              goto LABEL_117;
            }
            Status = -1073741811;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_53;
            }
            v63 = 64;
          }
          else
          {
            Status = -1073741101;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_53;
            }
            v63 = 63;
          }
          goto LABEL_139;
        }
        v57 = v56 - 8;
        if ( v57 )
        {
          v58 = v57 - 4;
          if ( !v58 )
          {
            if ( KeGetCurrentIrql() )
            {
              Status = -1073741811;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_53;
              }
              v63 = 61;
            }
            else
            {
              v66 = CurrentStackLocation->Parameters.Create.SecurityContext;
              if ( v66 )
              {
                LODWORD(v66->SecurityQos) = 0;
                CurrentStackLocation->Parameters.QueryDirectory.FileName = (_UNICODE_STRING *)v7;
LABEL_155:
                v67 = a2->Tail.Overlay.CurrentStackLocation;
                *(_OWORD *)&v67[-1].MajorFunction = *(_OWORD *)&v67->MajorFunction;
                *(_OWORD *)&v67[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v67->Parameters.NotifyDirectoryEx.CompletionFilter;
                *(_OWORD *)(&v67[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v67->Parameters.SetQuota + 6);
                v67[-1].FileObject = v67->FileObject;
                v67[-1].Control = 0;
                KeInitializeEvent(&Event, NotificationEvent, 0);
                v68 = a2->Tail.Overlay.CurrentStackLocation;
                v48 = *(const void **)v119;
                v69 = *(_QWORD *)v119;
                v68[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HUBPDO_SyncCompletionRoutine;
                v68[-1].Context = &Event;
                v68[-1].Control = -32;
                v51 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _IRP *, _QWORD, int))(WdfFunctions_01015 + 3216))(
                        WdfDriverGlobals,
                        v69,
                        a2,
                        *(_QWORD *)(*(_QWORD *)(v7 + 16) + 2400LL),
                        2);
                if ( v51 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  goto LABEL_159;
                }
                v52 = 72;
                v53 = 2;
LABEL_158:
                WPP_RECORDER_SF_d(
                  *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v7 + 24) + 8LL) + 1432LL),
                  v53,
                  5u,
                  v52,
                  &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids,
                  v51);
LABEL_159:
                HUBMISC_WaitForSignal(&Event, "Client Driver Request", v48);
                Status = a2->IoStatus.Status;
LABEL_279:
                IofCompleteRequest(a2, 0);
                return Status;
              }
              Status = -1073741811;
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                goto LABEL_53;
              }
              v63 = 62;
            }
            v64 = 2;
            goto LABEL_140;
          }
          v59 = v58 - 4;
          if ( !v59 )
          {
            goto LABEL_53;
          }
          v60 = v59 - 4;
          if ( !v60 )
          {
            goto LABEL_53;
          }
          v61 = v60 - 4;
          if ( v61 )
          {
            if ( v61 == 1 )
            {
              DeviceBusInfo = HUBPDO_GetHubName(v7, a2);
LABEL_135:
              Status = DeviceBusInfo;
              goto LABEL_53;
            }
            goto LABEL_238;
          }
          if ( KeGetCurrentIrql() )
          {
            Status = -1073741811;
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              goto LABEL_53;
            }
            v63 = 67;
          }
          else
          {
            if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v7 + 4), 1, 0) )
            {
              v65 = *(_QWORD *)(v7 + 24);
              if ( (*(_DWORD *)(v65 + 2436) & 0x400) != 0 )
              {
                HUBMISC_VerifierDbgBreak("DeviceHwVerifierClientInitiatedCyclePort", v65 + 504);
              }
              EventWriteUSBHUB3_ETW_EVENT_CLIENT_INITIATED_RECOVERY_ACTION_Wrapper(*(_QWORD *)(v7 + 24), 2228255LL, 0);
              HUBSM_AddEvent(*(_QWORD *)(v7 + 24) + 504LL, 4011);
              goto LABEL_53;
            }
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
LABEL_53:
              v20 = v116;
              goto LABEL_54;
            }
            v63 = 68;
          }
LABEL_139:
          v64 = 3;
LABEL_140:
          WPP_RECORDER_SF_(
            *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v7 + 24) + 8LL) + 1432LL),
            v64,
            5u,
            v63,
            &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
          goto LABEL_53;
        }
LABEL_182:
        Status = -1073741637;
        goto LABEL_53;
      }
      Parameters = CurrentStackLocation->Parameters.CreatePipe.Parameters;
      if ( Parameters && *(_QWORD *)&Parameters->NamedPipeType )
      {
        *(_OWORD *)v119 = 0LL;
        if ( g_IoGetActivityIdIrp )
        {
          g_IoGetActivityIdIrp(a2, v119);
        }
        if ( (unk_1C006DE39 & 4) != 0 )
        {
          McTemplateK0p_EtwWriteTransfer(
            v55,
            &USBHUB3_ETW_EVENT_DEVICE_SUBMIT_IDLE_NOTIFICATION_START,
            (const GUID *)v119,
            *(_QWORD *)(*(_QWORD *)(v7 + 24) + 24LL));
        }
        return (unsigned int)HUBIDLE_AddEvent(v7 + 72, 6003, a2);
      }
      Status = -1073741224;
      v18 = 2;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_52;
      }
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v7 + 24) + 8LL) + 1432LL),
        3u,
        5u,
        0x45u,
        &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
LABEL_256:
      v105 = v18 - 1;
      if ( !v105 )
      {
        goto LABEL_76;
      }
      v106 = v105 - 1;
      if ( v106 )
      {
        v107 = v106 - 1;
        if ( v107 )
        {
          v108 = v107 - 1;
          if ( v108 )
          {
            if ( v108 != 1 )
            {
              return Status;
            }
            goto LABEL_261;
          }
          goto LABEL_155;
        }
LABEL_117:
        v46 = a2->Tail.Overlay.CurrentStackLocation;
        *(_OWORD *)&v46[-1].MajorFunction = *(_OWORD *)&v46->MajorFunction;
        *(_OWORD *)&v46[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v46->Parameters.NotifyDirectoryEx.CompletionFilter;
        *(_OWORD *)(&v46[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v46->Parameters.SetQuota + 6);
        v46[-1].FileObject = v46->FileObject;
        v46[-1].Control = 0;
        KeInitializeEvent(&Event, NotificationEvent, 0);
        v47 = a2->Tail.Overlay.CurrentStackLocation;
        v48 = *(const void **)v119;
        v49 = *(_QWORD *)v119;
        v47[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HUBPDO_SyncCompletionRoutine;
        v47[-1].Context = &Event;
        v47[-1].Control = -32;
        v50 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 736))(
                WdfDriverGlobals,
                v49);
        v51 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, const void *, _IRP *, __int64, int))(WdfFunctions_01015
                                                                                                 + 3216))(
                WdfDriverGlobals,
                v48,
                a2,
                v50,
                2);
        if ( v51 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          goto LABEL_159;
        }
        v52 = 73;
        v53 = 3;
        goto LABEL_158;
      }
      goto LABEL_52;
    }
    if ( LowPart <= 0x491043 )
    {
      if ( LowPart == 4788291 )
      {
        v89 = CurrentStackLocation->Parameters.Create.SecurityContext;
        v89->SecurityQos = *(_SECURITY_QUALITY_OF_SERVICE **)(*(_QWORD *)(v7 + 16) + 2448LL);
        v90 = *(_QWORD *)(v7 + 24);
        *(_OWORD *)&v89->AccessState = *(_OWORD *)(v90 + 1988);
        LOWORD(v89[1].SecurityQos) = *(_WORD *)(v90 + 2004);
        WORD1(v89[1].SecurityQos) = *(_WORD *)(*(_QWORD *)(v7 + 24) + 2192LL);
        WORD2(v89[1].SecurityQos) = *(_WORD *)(*(_QWORD *)(v7 + 24) + 2194LL);
        v89[2].AccessState = *(_ACCESS_STATE **)(*(_QWORD *)(v7 + 24) + 2568LL);
        v89[2].DesiredAccess = *(_DWORD *)(*(_QWORD *)(v7 + 24) + 2576LL);
        BYTE2(v89[1].DesiredAccess) = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v7 + 24) + 8LL) + 202LL);
        HIWORD(v89[1].AccessState) = *(_WORD *)(*(_QWORD *)(v7 + 24) + 2202LL);
        LOWORD(v89[1].DesiredAccess) = *(_WORD *)(*(_QWORD *)(v7 + 24) + 2204LL);
        v91 = *(_QWORD *)(v7 + 16);
        LOWORD(v89[1].FullCreateOptions) = *(_WORD *)(v91 + 1188)
                                         + *(_WORD *)(v91 + 2492)
                                         + *(_WORD *)(*(_QWORD *)(v7 + 24) + 2582LL);
        v92 = *(_QWORD *)(v7 + 24);
        if ( (*(_DWORD *)(v92 + 2216) & 1) != 0 )
        {
          HIWORD(v89[1].SecurityQos) = *(unsigned __int8 *)(v92 + 2197);
          v93 = *(_BYTE *)(*(_QWORD *)(v7 + 16) + 240LL);
        }
        else
        {
          HIWORD(v89[1].SecurityQos) = *(_WORD *)(v91 + 2478);
          v93 = *(_BYTE *)(v91 + 2480);
        }
        LOBYTE(v89[1].AccessState) = v93;
        v94 = *(_QWORD *)(v7 + 24);
        if ( (*(_DWORD *)(v94 + 2216) & 2) != 0 )
        {
          WORD1(v89[1].AccessState) = *(_WORD *)(v94 + 2200);
          v95 = *(_BYTE *)(*(_QWORD *)(v7 + 16) + 240LL);
        }
        else
        {
          WORD1(v89[1].AccessState) = *(_WORD *)(v91 + 2482);
          v95 = *(_BYTE *)(v91 + 2484);
        }
        BYTE4(v89[1].AccessState) = v95;
        if ( (*(_DWORD *)(v91 + 2496) & 1) != 0 )
        {
          LODWORD(v89[2].SecurityQos) |= 1u;
        }
        if ( (*(_DWORD *)(v91 + 2496) & 4) != 0 )
        {
          LODWORD(v89[2].SecurityQos) |= 4u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v7 + 24) + 1632LL) & 0x2000) != 0 )
        {
          LODWORD(v89[2].SecurityQos) |= 2u;
        }
        if ( (*(_DWORD *)(*(_QWORD *)(v7 + 16) + 44LL) & 8) != 0 || (*(_DWORD *)(v91 + 2496) & 8) != 0 )
        {
          LODWORD(v89[2].SecurityQos) |= 8u;
        }
        goto LABEL_53;
      }
      v81 = LowPart - 2229315;
      if ( !v81 )
      {
        goto LABEL_182;
      }
      v82 = v81 - 12;
      if ( !v82 )
      {
        DeviceBusInfo = HUBPDO_ReturnDeviceConfigInfo(v7, (__int64)a2);
        goto LABEL_135;
      }
      v83 = v82 - 2916;
      if ( !v83 )
      {
        if ( (*(_DWORD *)(v7 + 32) & 1) != 0 )
        {
          if ( KeGetCurrentIrql() <= 2u )
          {
LABEL_261:
            v109 = a2->Tail.Overlay.CurrentStackLocation;
            v110 = *(_QWORD *)v119;
            *(_OWORD *)&v109[-1].MajorFunction = *(_OWORD *)&v109->MajorFunction;
            *(_OWORD *)&v109[-1].Parameters.NotifyDirectoryEx.CompletionFilter = *(_OWORD *)&v109->Parameters.NotifyDirectoryEx.CompletionFilter;
            *(_OWORD *)(&v109[-1].Parameters.SetQuota + 6) = *(_OWORD *)(&v109->Parameters.SetQuota + 6);
            v109[-1].FileObject = v109->FileObject;
            v109[-1].Control = 0;
            v111 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 736))(
                     WdfDriverGlobals,
                     v110);
            return (unsigned int)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _IRP *, __int64, int))(WdfFunctions_01015 + 3216))(
                                   WdfDriverGlobals,
                                   *(_QWORD *)v119,
                                   a2,
                                   v111,
                                   2);
          }
          Status = -1073741811;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_53;
          }
          v63 = 66;
        }
        else
        {
          Status = -1073741101;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            goto LABEL_53;
          }
          v63 = 65;
        }
        goto LABEL_139;
      }
      v84 = v83 - 8;
      if ( !v84 )
      {
        v88 = *(_QWORD *)(v7 + 24);
        if ( (*(_DWORD *)(v88 + 1644) & 0x1000000) == 0 )
        {
          Status = -1073741275;
          goto LABEL_53;
        }
        DeviceBusInfo = HUBMISC_GenerateControllerSuffix(
                          (_QWORD *)v88,
                          (__int64)CurrentStackLocation->Parameters.Create.SecurityContext,
                          4788299LL,
                          v5);
        goto LABEL_135;
      }
      v85 = v84 - 2551880;
      if ( !v85 )
      {
        v87 = CurrentStackLocation->Parameters.Create.SecurityContext;
        CurrentStackLocation->Parameters.QueryDirectory.FileName = *(_UNICODE_STRING **)(*(_QWORD *)(v7 + 24) + 24LL);
        if ( (v87->DesiredAccess & 1) != 0 )
        {
          _InterlockedOr((volatile signed __int32 *)(v7 + 32), 0x10u);
        }
        goto LABEL_76;
      }
      v86 = v85 - 4;
      if ( v86 && v86 != 4 )
      {
        goto LABEL_238;
      }
      goto LABEL_203;
    }
    v96 = LowPart - 4788299;
    if ( !v96 )
    {
      v103 = CurrentStackLocation->Parameters.Create.SecurityContext;
      Source1 = *(_OWORD *)&v103->DesiredAccess;
      HIDWORD(v103[1].AccessState) = 0;
      if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_FUNCTION_SUSPEND, 0x10uLL) == 16 )
      {
        v104 = -((*(_DWORD *)(*(_QWORD *)(v7 + 24) + 1456LL) & 0x10000) != 0);
      }
      else
      {
        if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_STATIC_STREAMS, 0x10uLL) == 16 )
        {
          Status = (*(_DWORD *)(*(_QWORD *)(v7 + 24) + 1456LL) & 0x10000) != 0 ? 0xC00000BB : 0;
          v18 = ((*(_DWORD *)(*(_QWORD *)(v7 + 24) + 1456LL) & 0x10000) != 0) + 1;
          goto LABEL_256;
        }
        if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_SUPER_SPEED_COMPATIBLE, 0x10uLL) == 16 )
        {
          v112 = *(_DWORD *)(*(_QWORD *)(v7 + 24) + 1456LL) & 0x800;
        }
        else if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_HIGH_SPEED_COMPATIBLE, 0x10uLL) == 16 )
        {
          v112 = *(_DWORD *)(*(_QWORD *)(v7 + 24) + 1456LL) & 0x900;
        }
        else
        {
          if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_FULL_SPEED_COMPATIBLE, 0x10uLL) != 16 )
          {
            if ( RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_DEVICE_CONNECTION_LOW_SPEED_COMPATIBLE, 0x10uLL) != 16
              && RtlCompareMemory(&Source1, &GUID_USB_CAPABILITY_SSP_ISOCH_PIPE_FLAGS, 0x10uLL) != 16 )
            {
              goto LABEL_76;
            }
            Status = 0;
            goto LABEL_53;
          }
          v112 = *(_DWORD *)(*(_QWORD *)(v7 + 24) + 1456LL) & 0xB00;
        }
        v104 = -(v112 == 0);
      }
      Status = v104 & 0xC00000BB;
      goto LABEL_53;
    }
    v97 = v96 - 4;
    if ( !v97 )
    {
LABEL_203:
      CurrentStackLocation->Parameters.QueryDirectory.FileName = *(_UNICODE_STRING **)(*(_QWORD *)(v7 + 24) + 24LL);
      goto LABEL_76;
    }
    v98 = v97 - 949;
    if ( !v98 )
    {
      a2->AssociatedIrp.MasterIrp->AssociatedIrp.MasterIrp = *(_IRP **)(*(_QWORD *)(v7 + 24) + 24LL);
      goto LABEL_76;
    }
    v99 = v98 - 4;
    if ( !v99 )
    {
      goto LABEL_76;
    }
    v100 = v99 - 7;
    if ( !v100 )
    {
      *(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8) = *(_QWORD *)(*(_QWORD *)(v7 + 24) + 24LL);
      goto LABEL_76;
    }
    v101 = v100 - 1016;
    if ( v101 )
    {
      if ( v101 != 4 )
      {
        goto LABEL_238;
      }
      if ( !KeGetCurrentIrql() )
      {
        DeviceBusInfo = HUBPDO_UnregisterPortPLDRCapability(*(_QWORD *)(v7 + 24));
        goto LABEL_135;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v102 = 71;
LABEL_242:
        WPP_RECORDER_SF_(
          *(PVOID *)(*(_QWORD *)(*(_QWORD *)(v7 + 24) + 8LL) + 1432LL),
          3u,
          5u,
          v102,
          &WPP_89394142541e3c268d3f106ce98d6cb5_Traceguids);
      }
    }
    else
    {
      if ( !KeGetCurrentIrql() )
      {
        DeviceBusInfo = HUBPDO_RegisterPortPLDRCapability(*(__int64 **)(v7 + 24));
        goto LABEL_135;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v102 = 70;
        goto LABEL_242;
      }
    }
    Status = -1073741808;
    goto LABEL_53;
  }
  v9 = LowPart - 2229348;
  if ( !v9 )
  {
LABEL_107:
    v18 = 1;
    goto LABEL_256;
  }
  v10 = v9 - 4;
  if ( v10 )
  {
    v11 = v10 - 4;
    if ( v11 )
    {
      v12 = v11 - 4;
      if ( v12 )
      {
        v13 = v12 - 4;
        if ( !v13 )
        {
          goto LABEL_76;
        }
        v14 = v13 - 4;
        if ( !v14 )
        {
          goto LABEL_76;
        }
        v15 = v14 - 4;
        if ( !v15 )
        {
          goto LABEL_76;
        }
        if ( v15 != 4 )
        {
          goto LABEL_117;
        }
        if ( CurrentStackLocation->Parameters.Read.Length != 24 )
        {
          goto LABEL_17;
        }
        v16 = CurrentStackLocation->Parameters.Create.Options == 24;
        goto LABEL_12;
      }
    }
    goto LABEL_107;
  }
  if ( CurrentStackLocation->Parameters.Read.Length != 36 )
  {
LABEL_17:
    Status = -1073741811;
    v18 = 2;
    goto LABEL_256;
  }
  v16 = CurrentStackLocation->Parameters.Create.Options == 36;
LABEL_12:
  if ( !v16 )
  {
    goto LABEL_17;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    goto LABEL_17;
  }
  *(_QWORD *)(&MasterIrp->Size + 1) = *(_QWORD *)(*(_QWORD *)(v7 + 24) + 24LL);
LABEL_76:
  ++a2->CurrentLocation;
  ++a2->Tail.Overlay.CurrentStackLocation;
  return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v7 + 8), a2);
}
