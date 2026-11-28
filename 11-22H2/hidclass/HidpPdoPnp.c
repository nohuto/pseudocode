/*
 * XREFs of HidpPdoPnp @ 0x1C0034430
 * Callers:
 *     HidpIrpMajorPnp @ 0x1C0034360 (HidpIrpMajorPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C00021A0 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E760 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdqLdd @ 0x1C000FFFC (WPP_RECORDER_SF_qdqLdd.c)
 *     HidpPdoRemoveDevice @ 0x1C0012BA4 (HidpPdoRemoveDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C0017CAC (WPP_RECORDER_SF_.c)
 *     CompleteAllPendingReadsForPdo @ 0x1C001877C (CompleteAllPendingReadsForPdo.c)
 *     HidpFreePowerEventIrp @ 0x1C0018944 (HidpFreePowerEventIrp.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0019308 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C0019BB8 (WPP_RECORDER_SF_qdqqccd.c)
 *     WPP_RECORDER_SF_qLLdddd @ 0x1C001D128 (WPP_RECORDER_SF_qLLdddd.c)
 *     DequeueAllPowerDelayedIrpsForPdo @ 0x1C001F4E4 (DequeueAllPowerDelayedIrpsForPdo.c)
 *     CheckAndRecoverFromStopS0IdleLeak @ 0x1C0020AE0 (CheckAndRecoverFromStopS0IdleLeak.c)
 *     HidpFdoCancelPdoDeviceResetNotifications @ 0x1C00219C4 (HidpFdoCancelPdoDeviceResetNotifications.c)
 *     HidpFdoCancelPdoDevicePresenceNotifications @ 0x1C00224EC (HidpFdoCancelPdoDevicePresenceNotifications.c)
 *     HidpPdoRegisterDeviceInterface @ 0x1C0033150 (HidpPdoRegisterDeviceInterface.c)
 *     HidpPdoStartDevice @ 0x1C00338E4 (HidpPdoStartDevice.c)
 *     HidpPdoUnregisterDeviceInterface @ 0x1C0033B18 (HidpPdoUnregisterDeviceInterface.c)
 *     HidpDfxOptOut @ 0x1C0033DA0 (HidpDfxOptOut.c)
 *     HidpPdoQueryReenumerateSelfInterface @ 0x1C0033DC8 (HidpPdoQueryReenumerateSelfInterface.c)
 *     HidpQueryIdForClientPdo @ 0x1C0034D00 (HidpQueryIdForClientPdo.c)
 */

__int64 __fastcall HidpPdoPnp(__int64 a1, _IRP *a2, __int64 a3, int a4)
{
  _IRP *v4; // rdi
  void *v6; // r8
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  __int64 v8; // rbx
  __int64 v9; // r14
  int MinorFunction; // r12d
  int v11; // eax
  int started; // esi
  __int64 v13; // rdx
  __int64 v14; // rax
  PVOID v15; // rax
  unsigned __int64 v16; // rdx
  void (__fastcall *v18)(_QWORD, __int64); // rax
  int v19; // r8d
  int v20; // edx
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
  _IO_STACK_LOCATION *v34; // rdx
  __int64 v35; // r8
  _IO_SECURITY_CONTEXT *SecurityContext; // rcx
  _LARGE_INTEGER ByteOffset; // rax
  __int64 v38; // rcx
  _LARGE_INTEGER v39; // rcx
  __int64 v40; // rax
  int v41; // [rsp+20h] [rbp-78h]
  __int64 v42; // [rsp+30h] [rbp-68h]
  char v43; // [rsp+40h] [rbp-58h]
  __int64 v44; // [rsp+48h] [rbp-50h]
  __int64 v45; // [rsp+50h] [rbp-48h]
  __int64 v46; // [rsp+58h] [rbp-40h]
  _QWORD v47[2]; // [rsp+60h] [rbp-38h] BYREF

  v4 = a2;
  v6 = &WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      4,
      75,
      (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
    v6 = &WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids;
  }
  CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
  v8 = a1 + 32;
  v9 = *(_QWORD *)(a1 + 96) + 32LL;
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
        WPP_RECORDER_SF_qdqqcc(
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 704LL),
          4,
          4,
          76,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          (char)v4,
          27,
          CurrentStackLocation->MinorFunction);
      break;
    default:
      break;
  }
  switch ( MinorFunction )
  {
    case 0:
      started = HidpPdoStartDevice(v9, a1 + 32);
      if ( started < 0 )
        goto LABEL_94;
      v15 = *(PVOID *)(v8 + 120);
      if ( !v15 || v15 == MmBadPointer )
        goto LABEL_94;
      ((void (__fastcall *)(_QWORD, _QWORD))v15)(*(_QWORD *)(v8 + 128), 0LL);
      goto LABEL_17;
    case 1:
    case 2:
    case 23:
      v19 = *(_DWORD *)(a1 + 36);
      *(_DWORD *)v8 = v19;
      *(_DWORD *)(a1 + 36) = 6;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqLdd(
          *(_QWORD *)(v9 + 672),
          *(_QWORD *)(a1 + 96),
          v19,
          a4,
          v41,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          v19,
          *(_BYTE *)(v9 + 588),
          *(_BYTE *)(a1 + 105));
      v20 = *(_DWORD *)v8;
      if ( *(_DWORD *)v8 == 3 )
      {
        HidpPdoUnregisterDeviceInterface(a1 + 32);
      }
      else if ( *(_DWORD *)v8 != 5 )
      {
        if ( *(_DWORD *)v8 != 6 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v20) = 2;
          WPP_RECORDER_SF_qdqL(
            *(_QWORD *)(v9 + 672),
            v20,
            4,
            80,
            (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
            *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
            *(_DWORD *)(a1 + 40),
            *(_QWORD *)(a1 + 80),
            *(_DWORD *)v8);
        }
        goto LABEL_49;
      }
      CompleteAllPendingReadsForPdo(a1 + 32);
      v21 = *(PVOID *)(v9 + 152);
      if ( v21 && v21 != MmBadPointer )
        HidpFreePowerEventIrp((__int64)v21 + 424 * *(unsigned int *)(a1 + 44));
      v47[1] = v47;
      v47[0] = v47;
      DequeueAllPowerDelayedIrpsForPdo(a1 + 32, v47);
      while ( 1 )
      {
        v22 = v47[0];
        if ( (_QWORD *)v47[0] == v47 )
          break;
        if ( *(_QWORD **)(v47[0] + 8LL) != v47
          || (v23 = *(_QWORD *)v47[0], *(_QWORD *)(*(_QWORD *)v47[0] + 8LL) != v47[0]) )
        {
          __fastfail(3u);
        }
        v47[0] = *(_QWORD *)v47[0];
        *(_QWORD *)(v23 + 8) = v47;
        v24 = (_IRP *)(v22 - 168);
        v24->IoStatus.Status = -1073741810;
        IofCompleteRequest(v24, 0);
      }
      HidpFdoCancelPdoDeviceResetNotifications((_QWORD *)v9, a1 + 32);
      HidpFdoCancelPdoDevicePresenceNotifications((_QWORD *)v9, (__int64 *)(a1 + 32));
      CheckAndRecoverFromStopS0IdleLeak(v9, a1 + 32, v25, v26);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qdqd(
          *(_QWORD *)(v9 + 672),
          4,
          4,
          79,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 32LL),
          *(_DWORD *)(a1 + 40),
          *(_QWORD *)(a1 + 80),
          *(_DWORD *)(a1 + 168));
LABEL_49:
      if ( (_BYTE)MinorFunction == 2 )
        HidpPdoRemoveDevice(v9, a1 + 32);
      started = 0;
      v4->IoStatus.Status = 0;
      IofCompleteRequest(v4, 0);
      goto LABEL_18;
    case 3:
      if ( *(_DWORD *)(a1 + 36) != 6 )
        goto LABEL_23;
      v27 = *(_DWORD *)v8;
      *(_DWORD *)(a1 + 36) = *(_DWORD *)v8;
      if ( v27 != 3 )
        goto LABEL_23;
      HidpPdoRegisterDeviceInterface(a1 + 32);
      started = 0;
      goto LABEL_17;
    case 4:
      if ( *(_DWORD *)v8 == 1 )
        goto LABEL_23;
      HidpPdoUnregisterDeviceInterface(a1 + 32);
      HidpFreePowerEventIrp(*(_QWORD *)(v9 + 152) + 424LL * *(unsigned int *)(a1 + 44));
      v18 = *(void (__fastcall **)(_QWORD, __int64))(a1 + 152);
      *(_DWORD *)(a1 + 36) = 5;
      if ( !v18 || v18 == MmBadPointer )
        goto LABEL_23;
      v18(*(_QWORD *)(a1 + 160), 1LL);
      started = 0;
      goto LABEL_17;
    case 5:
      *(_DWORD *)v8 = *(_DWORD *)(a1 + 36);
      *(_DWORD *)(a1 + 36) = 4;
      goto LABEL_23;
    case 6:
      if ( *(_DWORD *)(a1 + 36) != 4 )
        goto LABEL_23;
      started = 0;
      *(_DWORD *)(v8 + 4) = *(_DWORD *)v8;
      goto LABEL_17;
    case 7:
      if ( CurrentStackLocation->Parameters.Read.Length != 4 )
        goto LABEL_93;
      Pool2 = ExAllocatePool2(256LL, 16LL, 1130654024LL);
      if ( Pool2 )
      {
        ObfReferenceObject(*(PVOID *)(v8 + 48));
        *(_QWORD *)(Pool2 + 8) = *(_QWORD *)(v8 + 48);
        *(_DWORD *)Pool2 = 1;
        v4->IoStatus.Information = Pool2;
        started = 0;
        goto LABEL_17;
      }
      started = -1073741670;
      goto LABEL_94;
    case 8:
      v34 = v4->Tail.Overlay.CurrentStackLocation;
      v35 = *(_QWORD *)(a1 + 96);
      SecurityContext = v34->Parameters.Create.SecurityContext;
      if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_NOTIFY.Data1
        && SecurityContext->AccessState == *(_ACCESS_STATE **)GUID_HID_INTERFACE_NOTIFY.Data4 )
      {
        ByteOffset = v34->Parameters.Read.ByteOffset;
        if ( *(_WORD *)ByteOffset.QuadPart == 48 )
        {
          if ( *(_WORD *)(ByteOffset.QuadPart + 2) )
          {
            v38 = *(_QWORD *)(ByteOffset.QuadPart + 32);
            if ( v38 )
            {
              *(_QWORD *)(a1 + 152) = v38;
              *(_QWORD *)(a1 + 160) = *(_QWORD *)(ByteOffset.QuadPart + 40);
              started = 0;
LABEL_17:
              v4->IoStatus.Status = started;
              IofCompleteRequest(v4, 0);
              goto LABEL_18;
            }
          }
        }
      }
      else if ( SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_HID_INTERFACE_HIDPARSE.Data1
             && SecurityContext->AccessState == *(_ACCESS_STATE **)GUID_HID_INTERFACE_HIDPARSE.Data4 )
      {
        v39 = v34->Parameters.Read.ByteOffset;
        if ( *(_WORD *)v39.QuadPart == 40 && *(_WORD *)(v39.QuadPart + 2) )
        {
          started = 0;
          *(_QWORD *)(v39.QuadPart + 32) = HidP_GetCaps;
          goto LABEL_17;
        }
      }
      else if ( !*(_BYTE *)(*(_QWORD *)(v35 + 40) + 296LL)
             && *(_BYTE *)(v35 + 2002)
             && SecurityContext->SecurityQos == *(_SECURITY_QUALITY_OF_SERVICE **)&GUID_REENUMERATE_SELF_INTERFACE_STANDARD.Data1
             && SecurityContext->AccessState == *(_ACCESS_STATE **)GUID_REENUMERATE_SELF_INTERFACE_STANDARD.Data4 )
      {
        started = HidpPdoQueryReenumerateSelfInterface(a1, (__int64)v4);
        goto LABEL_94;
      }
LABEL_93:
      started = v4->IoStatus.Status;
LABEL_94:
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
            LODWORD(v46) = started;
            LOBYTE(v45) = MinorFunction;
            LOBYTE(v44) = 27;
            LODWORD(v42) = *(_DWORD *)(v8 + 8);
            WPP_RECORDER_SF_qdqqccd(
              *(_QWORD *)(v9 + 672),
              0x1C0000000LL,
              4u,
              0x51u,
              (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v8 + 64) + 32LL),
              v42,
              *(_QWORD *)(v8 + 48),
              v4,
              v44,
              v45,
              v46);
            break;
          default:
            break;
        }
      }
LABEL_18:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
      {
        LOBYTE(v16) = 5;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v16,
          4,
          82,
          (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids);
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
            v41,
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
      goto LABEL_94;
    case 19:
      started = HidpQueryIdForClientPdo(a1, v4, v6);
      goto LABEL_94;
    case 20:
      if ( *(_DWORD *)(a1 + 36) == 4 )
      {
        v4->IoStatus.Information |= 4uLL;
        started = 0;
      }
      else if ( *(_DWORD *)(a1 + 36) == 6 )
      {
        v4->IoStatus.Information |= 1uLL;
        started = 0;
      }
      else if ( (unsigned int)(*(_DWORD *)(a1 + 36) - 7) > 1 )
      {
LABEL_23:
        started = 0;
      }
      else
      {
        v4->IoStatus.Information |= 8uLL;
        started = 0;
      }
      goto LABEL_17;
    case 21:
      v40 = ExAllocatePool2(64LL, 24LL, 1130654024LL);
      if ( v40 )
      {
        *(_DWORD *)(v40 + 16) = 15;
        started = 0;
        *(GUID *)v40 = GUID_BUS_TYPE_HID;
        *(_DWORD *)(v40 + 20) = *(_DWORD *)(v9 + 512);
        v4->IoStatus.Information = v40;
      }
      else
      {
        started = -1073741670;
        v4->IoStatus.Information = 0LL;
      }
      goto LABEL_94;
    case 25:
      v11 = HidpDfxOptOut(*(_QWORD *)(a1 + 80), 0);
      started = v11;
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v13 = *(_QWORD *)(v8 + 64);
          v43 = v11;
          v14 = *(_QWORD *)(v13 + 32);
          LOBYTE(v13) = 2;
          WPP_RECORDER_SF_qdqd(
            *(_QWORD *)(v9 + 672),
            v13,
            9,
            77,
            (__int64)&WPP_8e241aa0fb2133456f04b7dbb4596720_Traceguids,
            v14,
            *(_DWORD *)(v8 + 8),
            *(_QWORD *)(v8 + 48),
            v43);
        }
        started = 0;
      }
      goto LABEL_17;
    default:
      goto LABEL_93;
  }
}
