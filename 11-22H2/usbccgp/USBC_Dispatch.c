/*
 * XREFs of USBC_Dispatch @ 0x1C0001010
 * Callers:
 *     <none>
 * Callees:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 *     DispatchFdoQueryPower @ 0x1C0002ED0 (DispatchFdoQueryPower.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004330 (UsbcReleaseRemoveLock.c)
 *     UsbcCompleteIrp @ 0x1C0004600 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_qcqLL @ 0x1C00046F0 (WPP_RECORDER_SF_qcqLL.c)
 *     UsbcForwardIrp @ 0x1C00047E0 (UsbcForwardIrp.c)
 *     DispatchFdoSetPower @ 0x1C0004D80 (DispatchFdoSetPower.c)
 *     DispatchPdoSetPower @ 0x1C0005910 (DispatchPdoSetPower.c)
 *     WPP_RECORDER_SF_qqL @ 0x1C00065E0 (WPP_RECORDER_SF_qqL.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006690 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_D @ 0x1C00115BC (WPP_RECORDER_SF_D_ea_1C00115BC.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C00116BC (WPP_RECORDER_SF_qdd_ea_1C00116BC.c)
 *     DispatchFdoInternalDeviceControl @ 0x1C001191C (DispatchFdoInternalDeviceControl.c)
 *     WPP_RECORDER_SF_qD @ 0x1C0013418 (WPP_RECORDER_SF_qD_ea_1C0013418.c)
 *     DispatchFdoWaitWake @ 0x1C00155FC (DispatchFdoWaitWake.c)
 *     DispatchPdoWaitWake @ 0x1C001574C (DispatchPdoWaitWake.c)
 *     USBC_PnP @ 0x1C0022550 (USBC_PnP.c)
 *     USBC_SystemControl @ 0x1C0029DF4 (USBC_SystemControl.c)
 *     USBC_Create @ 0x1C002A678 (USBC_Create.c)
 *     USBC_DeviceControl @ 0x1C002A6BC (USBC_DeviceControl.c)
 */

__int64 __fastcall USBC_Dispatch(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v4; // rbp
  int MinorFunction; // r12d
  int MajorFunction; // edi
  void *v7; // rsi
  __int64 v8; // r15
  __int64 v9; // r13
  unsigned __int32 Power; // edi
  int v11; // edx
  __int64 Pool2; // rax
  int v13; // edx
  int v14; // r8d
  __int64 v15; // r14
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  void *v18; // rcx
  _IO_STACK_LOCATION *v19; // rcx
  _IO_STACK_LOCATION *v20; // rdi
  int v21; // edx
  int v22; // edx
  struct _IO_REMOVE_LOCK *v23; // rcx
  _IO_STACK_LOCATION *v24; // rdx
  _QWORD *v25; // r15
  int v26; // r8d
  unsigned int Options; // eax
  int v28; // r9d
  _QWORD *v29; // rax
  _QWORD *v30; // rcx
  _QWORD *v31; // r9
  int RemlockSize; // [rsp+20h] [rbp-A8h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-78h] BYREF
  struct _KLOCK_QUEUE_HANDLE v35; // [rsp+68h] [rbp-60h] BYREF
  char v36; // [rsp+D0h] [rbp+8h]
  char v37; // [rsp+D8h] [rbp+10h]
  char v38; // [rsp+E0h] [rbp+18h]

  v36 = a1;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v4 = *(_QWORD *)(a1 + 64);
  v37 = 0;
  MinorFunction = CurrentStackLocation->MinorFunction;
  MajorFunction = CurrentStackLocation->MajorFunction;
  v7 = (void *)(v4 + 8);
  v38 = *(_BYTE *)(v4 + 4);
  if ( v38 )
  {
    v8 = v4 + 8;
    v9 = 0LL;
LABEL_9:
    memset(&LockHandle, 0, sizeof(LockHandle));
    if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), a2, File, 1u, 0x20u) < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 4;
        WPP_RECORDER_SF_q(
          WPP_MAIN_CB.Dpc.DeferredRoutine,
          v11,
          1,
          10,
          (__int64)&WPP_9d46e0e596913135c608301edfadda70_Traceguids,
          (char)a2);
      }
      if ( MajorFunction == 22 && MinorFunction )
        PoStartNextPowerIrp(a2);
      Power = -1073741738;
      a2->IoStatus.Information = 0LL;
      a2->IoStatus.Status = -1073741738;
      IofCompleteRequest(a2, 0);
      goto LABEL_87;
    }
    Pool2 = ExAllocatePool2(64LL, 40LL, 1130525525LL);
    v15 = Pool2;
    if ( Pool2 )
    {
      *(_DWORD *)Pool2 = 1801678668;
      *(_DWORD *)(Pool2 + 24) = 1148219977;
      *(_QWORD *)(Pool2 + 32) = a2;
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v8 + 248), &LockHandle);
      v16 = *(_QWORD **)(v8 + 240);
      v17 = (_QWORD *)(v15 + 8);
      if ( *v16 != v8 + 232 )
        goto LABEL_75;
      *v17 = v8 + 232;
      *(_QWORD *)(v15 + 16) = v16;
      *v16 = v17;
      *(_QWORD *)(v8 + 240) = v17;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v13) = 5;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(v8 + 1368),
        v13,
        9,
        11,
        (__int64)&WPP_9d46e0e596913135c608301edfadda70_Traceguids,
        v36,
        MajorFunction,
        MinorFunction);
    }
    switch ( MajorFunction )
    {
      case 0:
        Power = USBC_Create(v4, a2);
        goto LABEL_87;
      case 2:
        if ( *(_BYTE *)(v4 + 4) )
        {
          Power = UsbcForwardIrp(v4 + 8, *(_QWORD *)(v4 + 48), a2);
        }
        else
        {
          Power = -1073741637;
          UsbcCompleteIrp(*(_QWORD *)(v4 + 240), 3221225659LL, a2);
        }
        goto LABEL_87;
      case 14:
        Power = USBC_DeviceControl(v4, a2);
        goto LABEL_87;
      case 15:
        v18 = (void *)(v4 + 8);
        if ( *(_BYTE *)(v4 + 4) )
          Power = DispatchFdoInternalDeviceControl(v18, a2);
        else
          Power = DispatchPdoInternalDeviceControl(v18, a2);
        goto LABEL_87;
      case 22:
        v19 = a2->Tail.Overlay.CurrentStackLocation;
        if ( *(_BYTE *)(v4 + 4) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v13) = 4;
            WPP_RECORDER_SF_qcqLL(
              *(_QWORD *)(v4 + 1376),
              v13,
              v14,
              13,
              RemlockSize,
              *(_QWORD *)(v4 + 40),
              v19->MinorFunction,
              (char)a2,
              *(_DWORD *)(v4 + 20),
              *(_DWORD *)(v4 + 12));
          }
          v20 = a2->Tail.Overlay.CurrentStackLocation;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v13) = 5;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(v4 + 1376),
              v13,
              3,
              10,
              (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
              (char)a2);
          }
          if ( !*(_DWORD *)(v4 + 20) )
          {
            PoStartNextPowerIrp(a2);
            ++a2->CurrentLocation;
            ++a2->Tail.Overlay.CurrentStackLocation;
            Power = PoCallDriver(*(PDEVICE_OBJECT *)(v4 + 48), a2);
            UsbcReleaseRemoveLock(v7, a2);
            IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v4 + 208), a2, 0x20u);
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v21) = 4;
              WPP_RECORDER_SF_q(
                *(_QWORD *)(v4 + 1376),
                v21,
                3,
                11,
                (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
                (char)a2);
            }
            goto LABEL_87;
          }
          v22 = v20->MinorFunction;
          if ( v20->MinorFunction )
          {
            if ( v20->MinorFunction == 2 )
            {
              Power = DispatchFdoSetPower(v7, a2);
            }
            else
            {
              if ( v20->MinorFunction != 3 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v22) = 4;
                  WPP_RECORDER_SF_D(
                    *(_QWORD *)(v4 + 1376),
                    v22,
                    3,
                    12,
                    (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
                    v20->MinorFunction);
                }
                PoStartNextPowerIrp(a2);
                ++a2->CurrentLocation;
                ++a2->Tail.Overlay.CurrentStackLocation;
                Power = PoCallDriver(*(PDEVICE_OBJECT *)(v4 + 48), a2);
                UsbcReleaseRemoveLock(v7, a2);
                v23 = (struct _IO_REMOVE_LOCK *)(v4 + 208);
                goto LABEL_71;
              }
              Power = DispatchFdoQueryPower(v7, a2);
            }
          }
          else
          {
            Power = DispatchFdoWaitWake(v7, a2);
          }
LABEL_87:
          if ( v37 && _InterlockedExchangeAdd((volatile signed __int32 *)(v9 + 308), 0xFFFFFFFF) == 1 )
            KeSetEvent((PRKEVENT)(v9 + 312), 0, 0);
          return Power;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 4;
          WPP_RECORDER_SF_qcqLL(
            *(_QWORD *)(v4 + 400),
            v13,
            v14,
            14,
            RemlockSize,
            *(_QWORD *)(v4 + 232),
            v19->MinorFunction,
            (char)a2,
            *(_DWORD *)(v4 + 28),
            *(_DWORD *)(v4 + 24));
        }
        v24 = a2->Tail.Overlay.CurrentStackLocation;
        v25 = *(_QWORD **)(v4 + 240);
        v26 = v24->MinorFunction;
        switch ( v24->MinorFunction )
        {
          case 0u:
            Power = DispatchPdoWaitWake(v4 + 8, a2);
            goto LABEL_66;
          case 1u:
            goto LABEL_53;
          case 2u:
            Power = DispatchPdoSetPower((PVOID)(v4 + 8));
            if ( Power == 259 )
              goto LABEL_87;
LABEL_54:
            PoStartNextPowerIrp(a2);
LABEL_66:
            if ( Power == 259 )
              goto LABEL_87;
            a2->IoStatus.Status = Power;
            IofCompleteRequest(a2, 0);
            memset(&v35, 0, sizeof(v35));
            KeAcquireInStackQueuedSpinLock(v25 + 31, &v35);
            v29 = (_QWORD *)v25[29];
            if ( v29 == v25 + 29 )
            {
LABEL_70:
              KeReleaseInStackQueuedSpinLock(&v35);
              v23 = (struct _IO_REMOVE_LOCK *)(v25 + 25);
LABEL_71:
              IoReleaseRemoveLockEx(v23, a2, 0x20u);
              goto LABEL_87;
            }
            while ( 1 )
            {
              v30 = (_QWORD *)*v29;
              if ( (_IRP *)v29[3] == a2 )
                break;
              v29 = (_QWORD *)*v29;
              if ( v30 == v25 + 29 )
                goto LABEL_70;
            }
            if ( (_QWORD *)v30[1] == v29 )
            {
              v31 = (_QWORD *)v29[1];
              if ( (_QWORD *)*v31 == v29 )
              {
                *v31 = v30;
                v30[1] = v31;
                ExFreePoolWithTag(v29 - 1, 0x43627355u);
                goto LABEL_70;
              }
            }
LABEL_75:
            __fastfail(3u);
        }
        if ( v24->MinorFunction != 3 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v24) = 4;
            WPP_RECORDER_SF_qD(
              v25[171],
              (_DWORD)v24,
              3,
              40,
              (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
              (char)a2,
              v26);
          }
LABEL_53:
          Power = a2->IoStatus.Status;
          goto LABEL_54;
        }
        Options = v24->Parameters.Create.Options;
        if ( Options )
        {
          if ( Options != 1 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_62;
          v28 = 39;
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
LABEL_62:
            Power = 0;
            PoStartNextPowerIrp(a2);
            goto LABEL_66;
          }
          v28 = 38;
        }
        WPP_RECORDER_SF_qqL(
          *(_QWORD *)(v4 + 400),
          (_DWORD)v24,
          v26,
          v28,
          RemlockSize,
          *(_QWORD *)(v4 + 232),
          (char)a2,
          v24->Parameters.Read.ByteOffset.LowPart);
        goto LABEL_62;
      case 23:
        Power = USBC_SystemControl(v4, a2);
        goto LABEL_87;
      case 27:
        Power = USBC_PnP(v4, a2);
        goto LABEL_87;
      default:
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v13) = 2;
          WPP_RECORDER_SF_D(
            *(_QWORD *)(v8 + 1368),
            v13,
            9,
            12,
            (__int64)&WPP_9d46e0e596913135c608301edfadda70_Traceguids,
            MajorFunction);
        }
        if ( v38 )
        {
          Power = UsbcForwardIrp(v8, *(_QWORD *)(v8 + 40), a2);
        }
        else
        {
          Power = -1073741637;
          UsbcCompleteIrp(v8, 3221225659LL, a2);
        }
        goto LABEL_87;
    }
  }
  v8 = *(_QWORD *)(v4 + 240);
  v9 = v4 + 8;
  _InterlockedIncrement((volatile signed __int32 *)(v4 + 316));
  if ( *(_DWORD *)(v4 + 28) != 10 )
  {
    v37 = 1;
    goto LABEL_9;
  }
  _InterlockedDecrement((volatile signed __int32 *)(v4 + 316));
  if ( MajorFunction == 22 && MinorFunction )
    PoStartNextPowerIrp(a2);
  Power = -1073741738;
  a2->IoStatus.Information = 0LL;
  a2->IoStatus.Status = -1073741738;
  IofCompleteRequest(a2, 0);
  return Power;
}
