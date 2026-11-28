/*
 * XREFs of HidpPdoPnp @ 0x1C0034620
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C0034550 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C0001E30 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdqLdd @ 0x1C001002C (WPP_RECORDER_SF_qdqLdd.c)
 *     _guard_dispatch_icall_nop @ 0x1C0014F90 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C0017EC8 (CompleteAllPendingReadsForPdo.c)
 *     HidpFreePowerEventIrp @ 0x1C001808C (HidpFreePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0018A60 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C0019310 (WPP_RECORDER_SF_qdqqccd.c)
 *     WPP_RECORDER_SF_qLLdddd @ 0x1C001C99C (WPP_RECORDER_SF_qLLdddd.c)
 *     DequeueAllPowerDelayedIrpsForPdo @ 0x1C001ED60 (DequeueAllPowerDelayedIrpsForPdo.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0020360 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00211C4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C0021CEC (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpPdoRegisterDeviceInterface @ 0x1C003338C (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoRemoveDevice @ 0x1C0033708 (HidpPdoRemoveDevice.c)
 *     HidpPdoStartDevice @ 0x1C0033D68 (HidpPdoStartDevice.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x1C0033F9C (HidpPdoUnregisterDeviceInterface.c)
 *     HidpDfxOptOut @ 0x1C00341C4 (HidpDfxOptOut.c)
 *     HidpPdoQueryReenumerateSelfInterface @ 0x1C00341EC (HidpPdoQueryReenumerateSelfInterface.c)
 *     HidpQueryIdForClientPdo @ 0x1C0034EF0 (HidpQueryIdForClientPdo.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2, __int64 a3, int a4)
{
  _IRP *v4; // rdi
  void *v6; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  __int64 v10; // r14
  int MinorFunction; // r12d
  int v12; // eax
  int started; // esi
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // rdx
  void (__fastcall *v17)(_QWORD, _QWORD); // rax
  void (__fastcall *v19)(_QWORD, __int64); // rax
  int v20; // r8d
  PVOID v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // rax
  _IRP *v24; // rcx
  int v25; // r8d
  int v26; // r9d
  int v27; // eax
  __int64 v28; // r10
  _IO_SECURITY_CONTEXT *v29; // rbp
  int v30; // r9d
  unsigned int v31; // ecx
  unsigned int v32; // r9d
  __int64 Pool2; // rsi
  int v34; // eax
  _IO_STACK_LOCATION *v35; // rdx
  __int64 v36; // r8
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _LARGE_INTEGER ByteOffset; // rax
  __int64 v39; // rcx
  _LARGE_INTEGER v40; // rcx
  __int64 v41; // rax
  int v42; // [rsp+20h] [rbp-78h]
  __int64 v43; // [rsp+30h] [rbp-68h]
  char v44; // [rsp+40h] [rbp-58h]
  __int64 v45; // [rsp+48h] [rbp-50h]
  __int64 v46; // [rsp+50h] [rbp-48h]
  __int64 v47; // [rsp+58h] [rbp-40h]
  _QWORD v48[2]; // [rsp+60h] [rbp-38h] BYREF

  v4 = a2;
  v6 = &WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      75,
      (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
    v6 = &WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids;
  }
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  v8 = a1 + 32;
  v9 = 0x1C0000000uLL;
  v10 = *(_QWORD *)(a1 + 96) + 32LL;
  MinorFunction = CurrentStackLocation->MinorFunction;
  switch ( CurrentStackLocation->MinorFunction )
  {
    case 0u:
    case 1u:
    case 2u:
    case 3u:
    case 4u:
    case 5u:
    case 6u:
    case 8u:
    case 9u:
    case 0x13u:
    case 0x14u:
    case 0x17u:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qdqqcc(
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 704LL),
          4,
          4,
          76,
          (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          (char)v4,
          27,
          CurrentStackLocation->MinorFunction);
        v9 = 0x1C0000000uLL;
      }
      break;
    default:
      break;
  }
  switch ( MinorFunction )
  {
    case 0:
      started = HidpPdoStartDevice(v10, a1 + 32);
      if ( started >= 0 )
      {
        v17 = *(void (__fastcall **)(_QWORD, _QWORD))(v8 + 120);
        if ( v17 )
        {
          if ( v17 != MmBadPointer )
            v17(*(_QWORD *)(v8 + 128), 0LL);
        }
      }
      goto LABEL_93;
    case 1:
    case 2:
    case 23:
      v20 = *(_DWORD *)(a1 + 36);
      *(_DWORD *)v8 = v20;
      *(_DWORD *)(a1 + 36) = 6;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qdqLdd(
          *(_QWORD *)(v10 + 672),
          *(_QWORD *)(a1 + 96),
          v20,
          a4,
          v42,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          v20,
          *(_BYTE *)(v10 + 588),
          *(_BYTE *)(a1 + 105));
        v20 = *(_DWORD *)v8;
      }
      if ( v20 == 3 )
      {
        HidpPdoUnregisterDeviceInterface(a1 + 32);
      }
      else if ( v20 != 5 )
      {
        if ( v20 != 6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v9) = 2;
          WPP_RECORDER_SF_qdqL(
            *(_QWORD *)(v10 + 672),
            v9,
            4,
            80,
            (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            v20);
        }
        goto LABEL_48;
      }
      CompleteAllPendingReadsForPdo(a1 + 32);
      v21 = *(PVOID *)(v10 + 152);
      if ( v21 && v21 != MmBadPointer )
        HidpFreePowerEventIrp((__int64)v21 + 424 * *(unsigned int *)(a1 + 44));
      v48[1] = v48;
      v48[0] = v48;
      DequeueAllPowerDelayedIrpsForPdo(a1 + 32, v48);
      while ( 1 )
      {
        v22 = v48[0];
        if ( (_QWORD *)v48[0] == v48 )
          break;
        if ( *(_QWORD **)(v48[0] + 8LL) != v48
          || (v23 = *(_QWORD *)v48[0], *(_QWORD *)(*(_QWORD *)v48[0] + 8LL) != v48[0]) )
        {
          __fastfail(3u);
        }
        v48[0] = *(_QWORD *)v48[0];
        *(_QWORD *)(v23 + 8) = v48;
        v24 = (_IRP *)(v22 - 168);
        v24->IoStatus.Status = -1073741810;
        IofCompleteRequest(v24, 0);
      }
      HidpFdoCancelPdoDeviceResetNotifications((_QWORD *)v10, a1 + 32);
      HidpFdoCancelPdoDevicePresenceNotifications((_QWORD *)v10, (__int64 *)(a1 + 32));
      CheckAndRecoverFromStopS0IdleLeak(v10, a1 + 32, v25, v26);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v10 + 672),
          4,
          4,
          79,
          (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          *(_DWORD *)(a1 + 168));
LABEL_48:
      if ( (_BYTE)MinorFunction == 2 )
        HidpPdoRemoveDevice(v10, a1 + 32);
      started = 0;
      v4->IoStatus.Status = 0;
      IofCompleteRequest(v4, 0);
      goto LABEL_19;
    case 3:
      if ( *(_DWORD *)(a1 + 36) == 6 )
      {
        v27 = *(_DWORD *)v8;
        *(_DWORD *)(a1 + 36) = *(_DWORD *)v8;
        if ( v27 == 3 )
          HidpPdoRegisterDeviceInterface(a1 + 32);
      }
      goto LABEL_18;
    case 4:
      if ( *(_DWORD *)v8 != 1 )
      {
        HidpPdoUnregisterDeviceInterface(a1 + 32);
        HidpFreePowerEventIrp(*(_QWORD *)(v10 + 152) + 424LL * *(unsigned int *)(a1 + 44));
        v19 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 152);
        *(_DWORD *)(a1 + 36) = 5;
        if ( v19 )
        {
          if ( v19 != MmBadPointer )
            v19(*(_QWORD *)(a1 + 160), 1LL);
        }
      }
      goto LABEL_18;
    case 5:
      *(_DWORD *)v8 = *(_DWORD *)(a1 + 36);
      *(_DWORD *)(a1 + 36) = 4;
      goto LABEL_18;
    case 6:
      if ( *(_DWORD *)(a1 + 36) == 4 )
        *(_DWORD *)(a1 + 36) = *(_DWORD *)v8;
      goto LABEL_18;
    case 7:
      if ( CurrentStackLocation->Parameters.Read.Length != 4 )
        goto LABEL_92;
      Pool2 = ExAllocatePool2(256LL, 16LL, 1130654024LL);
      if ( Pool2 )
      {
        ObfReferenceObject(*(PVOID *)(v8 + 48));
        *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(v8 + 48);
        *(_DWORD *)Pool2 = 1;
        v4->IoStatus.Information = Pool2;
        goto LABEL_18;
      }
      started = -1073741670;
      goto LABEL_93;
    case 8:
      v35 = v4->Tail.Overlay.CurrentStackLocation;
      v36 = *(_QWORD *)(a1 + 96);
      SecurityContext = v35->Parameters.Create.SecurityContext;
      if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_NOTIFY.Data1
        && SecurityContext->AccessState == *(_ACCESS_STATE **)GUID_HID_INTERFACE_NOTIFY.Data4 )
      {
        ByteOffset = v35->Parameters.Read.ByteOffset;
        if ( *(_WORD *)ByteOffset.QuadPart == 48 )
        {
          if ( *(_WORD *)(ByteOffset.QuadPart + 2) )
          {
            v39 = *(_QWORD *)(ByteOffset.QuadPart + 32);
            if ( v39 )
            {
              *(_QWORD *)(a1 + 152) = v39;
              *(_QWORD *)(a1 + 160) = *(_QWORD *)(ByteOffset.QuadPart + 40);
LABEL_18:
              started = 0;
              v4->IoStatus.Status = 0;
              IofCompleteRequest(v4, 0);
              goto LABEL_19;
            }
          }
        }
      }
      else if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_HIDPARSE.Data1
             && SecurityContext->AccessState == *(_ACCESS_STATE **)GUID_HID_INTERFACE_HIDPARSE.Data4 )
      {
        v40 = v35->Parameters.Read.ByteOffset;
        if ( *(_WORD *)v40.QuadPart == 40 && *(_WORD *)(v40.QuadPart + 2) )
        {
          *(_QWORD *)(v40.QuadPart + 32) = HidP_GetCaps;
          goto LABEL_18;
        }
      }
      else if ( !*(_BYTE *)(*(_QWORD *)(v36 + 40) + 296LL)
             && *(_BYTE *)(v36 + 2002)
             && SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_REENUMERATE_SELF_INTERFACE_STANDARD.Data1
             && SecurityContext->AccessState == *(_ACCESS_STATE **)GUID_REENUMERATE_SELF_INTERFACE_STANDARD.Data4 )
      {
        started = HidpPdoQueryReenumerateSelfInterface(a1, (__int64)v4);
        goto LABEL_93;
      }
LABEL_92:
      started = v4->IoStatus.Status;
LABEL_93:
      v4->IoStatus.Status = started;
      IofCompleteRequest(v4, 0);
      if ( (int)(started + 0x80000000) >= 0 && started != -1073741637 )
      {
        v16 = 0x1C0000000uLL;
        switch ( MinorFunction )
        {
          case 0:
          case 1:
          case 2:
          case 3:
          case 4:
          case 5:
          case 6:
          case 8:
          case 9:
          case 19:
          case 20:
          case 23:
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              return (unsigned int)started;
            LODWORD(v47) = started;
            LOBYTE(v46) = MinorFunction;
            LOBYTE(v45) = 27;
            LODWORD(v43) = *(_DWORD *)(v8 + 8);
            WPP_RECORDER_SF_qdqqccd(
              *(_QWORD *)(v10 + 672),
              0x1C0000000LL,
              4u,
              0x51u,
              (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
              v43,
              *(_QWORD *)(v8 + 48),
              v4,
              v45,
              v46,
              v47);
            break;
          default:
            break;
        }
      }
LABEL_19:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v16) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v16,
          4,
          82,
          (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids);
      }
      return (unsigned int)started;
    case 9:
      v28 = *(_QWORD *)(a1 + 96);
      v29 = v4->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
      if ( v29 )
      {
        v30 = 0;
        *(_OWORD *)&v29->SecurityQos = *(_OWORD *)(v28 + 328);
        *(_OWORD *)&v29->DesiredAccess = *(_OWORD *)(v28 + 344);
        *(_OWORD *)&v29[1].AccessState = *(_OWORD *)(v28 + 360);
        *(_OWORD *)&v29[2].SecurityQos = *(_OWORD *)(v28 + 376);
        v31 = HIDWORD(v29->SecurityQos) & 0xFFFFFF03 | 0x80;
        HIDWORD(v29->SecurityQos) = v31;
        LODWORD(v29->AccessState) = *(_DWORD *)(a1 + 40);
        if ( !*(_BYTE *)(a1 + 288) )
          v30 = 256;
        v32 = v31 & 0xFFFFFEFF | v30 | 0x200;
        HIDWORD(v29->SecurityQos) = v32;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          WPP_RECORDER_SF_qLLdddd(
            *(_QWORD *)(v28 + 704),
            (v32 >> 12) & 1,
            (v32 >> 13) & 1,
            (v32 >> 10) & 1,
            v42,
            *(_QWORD *)(v28 + 32),
            v29[1].FullCreateOptions,
            (char)v29[2].SecurityQos,
            (v32 & 0x400) != 0,
            (v32 & 0x800) != 0,
            (v32 & 0x1000) != 0,
            (v32 & 0x2000) != 0);
        started = 0;
        v4->IoStatus.Information = (unsigned __int64)v29;
      }
      else
      {
        started = -1073741438;
        v4->IoStatus.Information = 0LL;
      }
      goto LABEL_93;
    case 19:
      started = HidpQueryIdForClientPdo(a1, v4, v6);
      goto LABEL_93;
    case 20:
      v34 = *(_DWORD *)(a1 + 36);
      if ( v34 == 4 )
      {
        v4->IoStatus.Information |= 4uLL;
      }
      else if ( v34 == 6 )
      {
        v4->IoStatus.Information |= 1uLL;
      }
      else if ( (unsigned int)(v34 - 7) <= 1 )
      {
        v4->IoStatus.Information |= 8uLL;
      }
      goto LABEL_18;
    case 21:
      v41 = ExAllocatePool2(64LL, 24LL, 1130654024LL);
      if ( v41 )
      {
        *(_DWORD *)(v41 + 16) = 15;
        started = 0;
        *(GUID *)v41 = GUID_BUS_TYPE_HID;
        *(_DWORD *)(v41 + 20) = *(_DWORD *)(v10 + 512);
        v4->IoStatus.Information = v41;
      }
      else
      {
        started = -1073741670;
        v4->IoStatus.Information = 0LL;
      }
      goto LABEL_93;
    case 25:
      v12 = HidpDfxOptOut(*(_QWORD *)(a1 + 80), 0);
      started = v12;
      if ( v12 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v14 = *(_QWORD *)(v8 + 64);
          v44 = v12;
          v15 = *(_QWORD *)(v14 + 32);
          LOBYTE(v14) = 2;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v10 + 672),
            v14,
            9,
            77,
            (__int64)&WPP_3b4d36d4d30b3b0ef2798660de201acb_Traceguids,
            v15,
            *(_DWORD *)(v8 + 8),
            *(_QWORD *)(v8 + 48),
            v44);
        }
        started = 0;
      }
      v4->IoStatus.Status = started;
      IofCompleteRequest(v4, 0);
      goto LABEL_19;
    default:
      goto LABEL_92;
  }
}
