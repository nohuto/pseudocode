/*
 * XREFs of RaUnitScsiIrp
 * Callers:
 *     RaDriverScsiIrp
 * Callees:
 *     __security_check_cookie
 *     DbgLogRequest
 *     IsReadWriteRequest
 *     RaidCompleteRequestEx
 *     RaidNtStatusToSrbStatus
 *     RaidRestartIoQueue
 *     RaidStartIoPacket
 *     RaidUnitSubmitRequest
 *     RaidUnitSubmitResetRequest
 *     RaUnitCheckRemoveStateForDisabled
 *     RaUnitClaimDeviceSrb
 *     RaUnitFlushQueueSrb
 *     RaUnitReleaseDeviceSrb
 *     RaUnitReleaseRemoveLock
 *     RaUnitResetBusSrb
 *     RaUnitSwallowStopUnitCommand
 *     RaUnitUnknownSrb
 *     RiDisableDeviceQueueFastPath
 *     StorEtwIORequestDispatch
 *     StorUnitExecuteNvmeSrb
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaUnitScsiIrp(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // ebx
  bool v6; // r12
  _IO_SECURITY_CONTEXT *SecurityContext; // rdi
  _IO_SECURITY_CONTEXT *v8; // r13
  unsigned __int64 v9; // r8
  signed __int32 v10; // eax
  signed __int32 v11; // ett
  volatile signed __int32 *v12; // r10
  int v13; // ecx
  unsigned int FullCreateOptions; // r14d
  int SecurityQos; // r15d
  WPP_TRACE_CONTROL_BLOCK *v16; // rcx
  char *v17; // r9
  unsigned int AccessState; // r10d
  unsigned int i; // r11d
  __int64 v20; // rcx
  unsigned __int64 DesiredAccess; // rdx
  __int64 v22; // r8
  int v23; // ecx
  _IO_STACK_LOCATION *v24; // rax
  _IO_SECURITY_CONTEXT *v25; // rcx
  unsigned __int64 v26; // r14
  unsigned int AccessState_high; // edi
  int v28; // edx
  char v29; // al
  char v30; // r8
  unsigned int v32; // eax
  unsigned int v33; // edi
  __int64 v34; // rdx
  _WPP_TRACE_CONTROL_BLOCK *Next; // rax
  int v36; // ecx
  __int64 v37; // rcx
  int v38; // r14d
  _IO_STACK_LOCATION *v39; // rcx
  int v40; // ecx
  unsigned int v42; // ebx
  __int64 v43; // [rsp+28h] [rbp-70h]
  GUID Guid; // [rsp+48h] [rbp-50h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  Guid = 0LL;
  v6 = 1;
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  v8 = 0LL;
  if ( !SecurityContext )
  {
    a2->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(a2, 0, 0xC000000D);
  }
  v9 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v10 = *(_DWORD *)(v9 + *(_QWORD *)(a1 + 32));
  if ( (v10 & 1) != 0 )
  {
LABEL_80:
    v12 = (volatile signed __int32 *)(a1 + 968);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 968));
  }
  else
  {
    while ( 1 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange((volatile signed __int32 *)(v9 + *(_QWORD *)(a1 + 32)), v10 + 2, v10);
      if ( v11 == v10 )
      {
        break;
      }
      if ( (v10 & 1) != 0 )
      {
        goto LABEL_80;
      }
    }
    v12 = (volatile signed __int32 *)(a1 + 968);
  }
  v13 = *(_DWORD *)(a1 + 48);
  if ( v13 < 5 )
  {
    goto LABEL_8;
  }
  v36 = v13 - 5;
  if ( v36 )
  {
    v37 = (unsigned int)(v36 - 1);
    if ( !(_DWORD)v37 )
    {
      v38 = -1073741738;
      goto LABEL_86;
    }
    if ( (_DWORD)v37 != 1 )
    {
      goto LABEL_8;
    }
    v38 = RaUnitCheckRemoveStateForDisabled(v37, (__int64)a2);
  }
  else
  {
    v39 = a2->Tail.Overlay.CurrentStackLocation;
    if ( v39->MajorFunction == 27 || v39->MajorFunction == 14 && v39->Parameters.Read.ByteOffset.LowPart == 266276 )
    {
      goto LABEL_8;
    }
    v38 = -1073741738;
  }
  if ( v38 < 0 )
  {
LABEL_86:
    if ( _InterlockedExchangeAdd(v12, 0xFFFFFFFF) == 1 )
    {
      KeSetEvent((PRKEVENT)(a1 + 464), 0, 0);
    }
    BYTE3(SecurityContext->SecurityQos) = RaidNtStatusToSrbStatus(v38);
    a2->IoStatus.Information = 0LL;
    return RaidCompleteRequestEx(a2, 0, v38);
  }
LABEL_8:
  if ( BYTE2(SecurityContext->SecurityQos) == 40 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 442LL) != 1 )
    {
      BYTE3(SecurityContext->SecurityQos) = 6;
      a2->IoStatus.Information = 0LL;
      RaUnitReleaseRemoveLock(a1);
      return RaidCompleteRequestEx(a2, 0, 0xC00000BB);
    }
    v8 = SecurityContext;
    FullCreateOptions = SecurityContext->FullCreateOptions;
    SecurityQos = (int)SecurityContext[1].SecurityQos;
    if ( LODWORD(SecurityContext->AccessState) != 1397899864
      || LODWORD(SecurityContext[2].SecurityQos)
      || SecurityContext[3].SecurityQos )
    {
      BYTE3(SecurityContext->SecurityQos) = 6;
      a2->IoStatus.Information = 0LL;
      RaUnitReleaseRemoveLock(a1);
      return RaidCompleteRequestEx(a2, 0, 0xC000000D);
    }
  }
  else
  {
    SecurityQos = HIDWORD(SecurityContext->AccessState);
    FullCreateOptions = BYTE2(SecurityContext->SecurityQos);
  }
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
      a1,
      a2,
      FullCreateOptions);
  }
  if ( (SecurityQos & 0x100000) != 0 )
  {
    if ( (v16 = *(WPP_TRACE_CONTROL_BLOCK **)(a1 + 24), (Next = v16[61].Next) != 0LL) && (HIDWORD(Next->Next) & 1) == 0
      || (v16[1].Logger & 0x4000000) != 0
      || HIDWORD(v16[3].AutoLogContext) != 1 )
    {
      BYTE3(SecurityContext->SecurityQos) = 36;
      a2->IoStatus.Information = 0LL;
      RaUnitReleaseRemoveLock(a1);
      return RaidCompleteRequestEx(a2, 0, 0xC0000001);
    }
  }
  switch ( FullCreateOptions )
  {
    case 0u:
      if ( BYTE2(SecurityContext->SecurityQos) != 40 )
      {
        v17 = (char *)&SecurityContext[3];
        goto LABEL_27;
      }
      v17 = 0LL;
      if ( BYTE2(v8->SecurityQos) == 40 && !v8->FullCreateOptions )
      {
        AccessState = (unsigned int)v8[2].AccessState;
        for ( i = 0; i < AccessState; ++i )
        {
          v20 = *((unsigned int *)&v8[5].SecurityQos + i);
          if ( (unsigned int)v20 >= 0x80 )
          {
            DesiredAccess = v8->DesiredAccess;
            if ( (unsigned int)v20 <= (unsigned int)DesiredAccess )
            {
              v22 = (unsigned int)v20;
              v23 = *(_DWORD *)((char *)&v8->SecurityQos + v20);
              if ( v23 == 64 )
              {
                if ( v22 + 40 <= DesiredAccess )
                {
                  goto LABEL_25;
                }
              }
              else
              {
                v40 = v23 - 65;
                if ( v40 )
                {
                  if ( v40 == 1 && v22 + 40 <= DesiredAccess )
                  {
                    if ( *(_DWORD *)((char *)&v8->AccessState + v22 + 4) )
                    {
                      v17 = (char *)&v8[1].AccessState + v22;
                    }
                    break;
                  }
                }
                else if ( v22 + 56 <= DesiredAccess )
                {
LABEL_25:
                  if ( *((_BYTE *)&v8->AccessState + v22 + 2) )
                  {
                    v17 = (char *)&v8[1] + v22;
                  }
                  break;
                }
              }
            }
          }
        }
      }
LABEL_27:
      if ( v17 )
      {
        if ( *v17 == 27 && (v17[4] & 1) == 0 && RaUnitSwallowStopUnitCommand(a1) )
        {
          BYTE3(SecurityContext->SecurityQos) = 1;
          a2->IoStatus.Information = 0LL;
          v42 = RaidCompleteRequestEx(a2, 0, 0);
          RaUnitReleaseRemoveLock(a1);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            WPP_SF_qq(
              WPP_GLOBAL_Control->Logger,
              0x14u,
              (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
              a1,
              a2);
          }
          return v42;
        }
      }
      if ( !DisableIEEE1667 || !v17 )
      {
        goto LABEL_30;
      }
      if ( *v17 == -94 )
      {
        if ( v17[1] != -18 )
        {
LABEL_30:
          if ( StorEtwLoggingEnabled && (byte_1C0093A01 & 0x1E) != 0 && (unsigned int)IsReadWriteRequest(0, *v17) )
          {
            IoGetActivityIdIrp(a2, &Guid);
            StorEtwIORequestDispatch(a2);
          }
          v24 = a2->Tail.Overlay.CurrentStackLocation;
          v25 = v24->Parameters.Create.SecurityContext;
          v24->Control |= 1u;
          BYTE3(v25->SecurityQos) = 0;
          a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart = 0LL;
          if ( BYTE2(v25->SecurityQos) == 40 )
          {
            v26 = v25->FullCreateOptions;
            AccessState_high = (unsigned int)v25[1].SecurityQos;
          }
          else
          {
            AccessState_high = HIDWORD(v25->AccessState);
            v26 = BYTE2(v25->SecurityQos);
          }
          if ( (qword_1C0093468 & 0x20) != 0 )
          {
            DbgLogRequest(
              *(_QWORD *)(a1 + 24),
              3,
              (__int64)a2,
              (unsigned __int8)BYTE2(*(_DWORD *)(a1 + 96)) | ((((unsigned __int64)(unsigned __int8)*(_DWORD *)(a1 + 96) << 8) | (unsigned __int8)BYTE1(*(_DWORD *)(a1 + 96))) << 8),
              0LL,
              0LL,
              0LL);
          }
          v28 = (AccessState_high >> 17) & 4;
          v29 = v28 | 2;
          if ( (AccessState_high & 0x10) == 0 )
          {
            v29 = v28;
          }
          if ( (AccessState_high & 0x102) != 0x102 && (AccessState_high & 0x80010) == 0 )
          {
            if ( (unsigned int)v26 > 0x20 || (v34 = 0x1000D0000LL, !_bittest64(&v34, v26)) )
            {
              v3 = 1;
            }
          }
          v30 = v29 | 1;
          if ( !v3 )
          {
            v30 = v29;
          }
          RaidStartIoPacket(a1, (__int64)a2, v30);
          if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
            && WPP_GLOBAL_Control->Level >= 4u )
          {
            LODWORD(v43) = 259;
            WPP_SF_qqD(
              WPP_GLOBAL_Control->Logger,
              0x15u,
              (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
              a1,
              a2,
              v43);
          }
          return 259LL;
        }
      }
      else if ( *v17 != -75 || v17[1] != -18 )
      {
        goto LABEL_30;
      }
      BYTE3(SecurityContext->SecurityQos) = 4;
      a2->IoStatus.Information = 0LL;
      RaUnitReleaseRemoveLock(a1);
      return RaidCompleteRequestEx(a2, 0, 0xC00000BB);
    case 0xAu:
      return StorUnitExecuteNvmeSrb(a1, (__int64)a2);
    case 8u:
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 427LL) )
      {
        v32 = RaidUnitSubmitRequest(a1, (__int64)a2);
      }
      else
      {
        *(_BYTE *)(a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 3) = 1;
        a2->IoStatus.Information = 0LL;
        v32 = RaidCompleteRequestEx(a2, 0, 0);
      }
      v33 = v32;
      v6 = v32 != 259;
      break;
    case 2u:
LABEL_59:
      v33 = RaidUnitSubmitRequest(a1, (__int64)a2);
      v6 = 0;
      break;
    default:
      switch ( FullCreateOptions )
      {
        case 1u:
          v33 = RaUnitClaimDeviceSrb(a1, a2);
          goto LABEL_51;
        case 4u:
          *(_BYTE *)(a1 + 692) = 0;
          RaidRestartIoQueue(a1, 0);
          *(_BYTE *)(a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 3) = 1;
          a2->IoStatus.Information = 0LL;
          v33 = RaidCompleteRequestEx(a2, 0, 0);
          goto LABEL_51;
        case 6u:
          v33 = RaUnitReleaseDeviceSrb(a1, a2);
          goto LABEL_51;
        case 7u:
        case 9u:
          goto LABEL_59;
        case 0x10u:
        case 0x13u:
        case 0x20u:
          v33 = RaidUnitSubmitResetRequest(a1, a2);
          goto LABEL_51;
        case 0x12u:
          v33 = RaUnitResetBusSrb(a1, a2);
          goto LABEL_51;
        case 0x15u:
          v33 = RaUnitFlushQueueSrb(a1, a2);
          goto LABEL_51;
        case 0x17u:
          v33 = RaidCompleteRequestEx(a2, 0, 0xC0000010);
          goto LABEL_51;
        case 0x18u:
          *(_BYTE *)(a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 3) = 1;
          *(_BYTE *)(a1 + 693) = 1;
          RiDisableDeviceQueueFastPath((_EX_RUNDOWN_REF *)(a1 + 656));
          v33 = RaidCompleteRequestEx(a2, 0, 0);
          goto LABEL_51;
        case 0x19u:
          *(_BYTE *)(a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 3) = 1;
          *(_BYTE *)(a1 + 693) = 0;
          RaidRestartIoQueue(a1, 0);
          v33 = RaidCompleteRequestEx(a2, 0, 0);
          goto LABEL_51;
        case 0x1Au:
          if ( (((__int64)*(unsigned int *)(a1 + 744) >> 1) & 0x7FFFFFFF) != 0 )
          {
            *(_QWORD *)(a1 + 1904) = a2;
            a2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            IoQueueWorkItem(
              *(PIO_WORKITEM *)(a1 + 1896),
              RaidUnitQuiesceDeviceWorkRoutine,
              CriticalWorkQueue,
              (PVOID)(a1 + 1896));
            v33 = 259;
          }
          else
          {
            *(_BYTE *)(a2->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId + 3) = 1;
            v33 = RaidCompleteRequestEx(a2, 0, 0);
            if ( v33 != 259 )
            {
              goto LABEL_51;
            }
          }
          v6 = 0;
          break;
        default:
          v33 = RaUnitUnknownSrb((__int64)v16, a2);
          goto LABEL_51;
      }
      break;
  }
LABEL_51:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v43) = v33;
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x16u,
      (__int64)&WPP_6776779aa4243baeefa302dd4fef5939_Traceguids,
      a1,
      a2,
      v43);
  }
  if ( v6 )
  {
    RaUnitReleaseRemoveLock(a1);
  }
  return v33;
}
