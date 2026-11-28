/*
 * XREFs of USBPORT_Core_QueueTransferUrb @ 0x1C000D470
 * Callers:
 *     USBPORT_SendCommand @ 0x1C00080D0 (USBPORT_SendCommand.c)
 *     USBPORT_ControlTransfer @ 0x1C000D380 (USBPORT_ControlTransfer.c)
 *     USBPORT_BulkOrInterruptTransfer @ 0x1C0010C20 (USBPORT_BulkOrInterruptTransfer.c)
 *     USBPORT_GetMSFeatureDescriptor @ 0x1C00384F0 (USBPORT_GetMSFeatureDescriptor.c)
 *     USBPORT_IsochTransfer @ 0x1C00386B0 (USBPORT_IsochTransfer.c)
 *     USBPORT_SCT_GetConfiguration @ 0x1C0038DC0 (USBPORT_SCT_GetConfiguration.c)
 *     USBPORT_SCT_GetInterface @ 0x1C0038F10 (USBPORT_SCT_GetInterface.c)
 *     USBPORT_SCT_GetSetDescriptor @ 0x1C0039070 (USBPORT_SCT_GetSetDescriptor.c)
 *     USBPORT_SCT_GetStatus @ 0x1C0039240 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SCT_SetClearFeature @ 0x1C00393E0 (USBPORT_SCT_SetClearFeature.c)
 *     USBPORT_SCT_VendorClassCommand @ 0x1C00395D0 (USBPORT_SCT_VendorClassCommand.c)
 *     USBPORT_SendCommandEx @ 0x1C003B28C (USBPORT_SendCommandEx.c)
 * Callees:
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x1C0007B9C (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C00084A0 (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_Rh_CtrlEp_Worker @ 0x1C000D810 (USBPORT_Rh_CtrlEp_Worker.c)
 *     USBPORT_ReleaseEpListLock @ 0x1C0010468 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AcquireEpListLock @ 0x1C00104A8 (USBPORT_AcquireEpListLock.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019280 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_Core_QueueTransferUrb(__int64 a1)
{
  ULONG_PTR v1; // rbx
  ULONG_PTR v3; // rsi
  ULONG_PTR v4; // rsi
  _QWORD *v5; // r14
  ULONG_PTR v6; // rbp
  __int64 v7; // rcx
  int v8; // eax
  bool v9; // zf
  int v10; // eax
  int v11; // eax
  _DWORD *v12; // r8
  _IRP *v13; // rdx
  ULONG_PTR v14; // r10
  __int64 v15; // rcx
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  KIRQL v17; // al
  KSPIN_LOCK *v18; // rcx
  KIRQL v19; // [rsp+70h] [rbp+8h]
  unsigned __int8 v20; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)(v1 + 48) != 1131967060 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x43787254uLL, 0LL);
  if ( *(_WORD *)(a1 + 2) == 50 )
  {
    *(_DWORD *)(v1 + 132) = *(_DWORD *)(a1 + 56);
  }
  else if ( (*(_DWORD *)(a1 + 32) & 8) != 0 )
  {
    *(_WORD *)(a1 + 2) = 8;
  }
  v3 = *(_QWORD *)(v1 + 440);
  if ( *(_DWORD *)(v3 + 16) != 1718767685 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x66725045uLL, 0LL);
  v4 = *(_QWORD *)(v3 + 24);
  if ( *(_DWORD *)(v4 + 16) != 1346724712 )
    KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
  v5 = *(_QWORD **)(v4 + 40);
  v6 = v5[8];
  if ( *(_QWORD *)(v6 + 40) )
  {
    v7 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_DWORD *)v7 = 1381266801;
    *(_QWORD *)(v7 + 8) = v1;
    *(_QWORD *)(v7 + 16) = v4;
    *(_QWORD *)(v7 + 24) = a1;
    v6 = v5[8];
  }
  if ( *(_DWORD *)v6 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v6, 0x4F444648uLL, 0LL);
  v8 = *(_DWORD *)(v4 + 32);
  if ( (v8 & 2) == 0 )
  {
    v9 = *(_DWORD *)(v4 + 16) == 1346724712;
    *(_DWORD *)(v4 + 32) = v8 & 0xFFFFFFFB;
    if ( !v9 )
      KeBugCheckEx(0xFEu, 6uLL, v4, 0x50456368uLL, 0LL);
    if ( *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 280LL) && (*(_DWORD *)(v6 + 1676) & 0x40) == 0 )
    {
      v19 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 4696));
      v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 2336));
      v18 = (KSPIN_LOCK *)(v6 + 2336);
      if ( (*(_DWORD *)(v6 + 1332) & 2) != 0 )
      {
        KeReleaseSpinLock(v18, v17);
      }
      else
      {
        KeReleaseSpinLock(v18, v17);
        *(_DWORD *)(v4 + 72) = (*(__int64 (__fastcall **)(_QWORD, ULONG_PTR))(*(_QWORD *)(v6 + 1096) + 280LL))(
                                 *(_QWORD *)(v6 + 1088),
                                 v4 + 712);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 4696), v19);
    }
  }
  v9 = *(_BYTE *)(v1 + 69) == 0;
  *(_DWORD *)(v1 + 356) = *(_DWORD *)(a1 + 36);
  *(_DWORD *)(v1 + 352) = *(_DWORD *)(a1 + 32);
  if ( v9 )
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(a1 + 48);
  }
  else
  {
    *(_QWORD *)(v1 + 384) = *(_QWORD *)(v1 + 80);
    *(_QWORD *)(v1 + 88) = *(_QWORD *)(a1 + 48);
  }
  *(_DWORD *)(v1 + 364) = 0;
  v10 = *(_DWORD *)(a1 + 16);
  if ( (v10 & 2) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)(v1 + 108), 8u);
    v10 = *(_DWORD *)(a1 + 16);
  }
  if ( (v10 & 0x80u) != 0 )
    _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x8000u);
  v11 = *(_DWORD *)(v4 + 444);
  if ( v11 == 1 )
  {
    *(_QWORD *)(v1 + 372) = *(_QWORD *)(a1 + 128);
    v11 = *(_DWORD *)(v4 + 444);
  }
  *(_DWORD *)(v1 + 124) = v11;
  *(_DWORD *)(v1 + 128) = ((*(_DWORD *)(a1 + 32) & 1) == 0) + 1;
  v12 = *(_DWORD **)(a1 + 8);
  *(_DWORD *)(a1 + 36) = 0;
  if ( *v12 != 1215718724 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v12, 0x48766544uLL, 0LL);
  v13 = *(_IRP **)(v1 + 208);
  v14 = v5[8];
  if ( (*(_DWORD *)(v4 + 32) & 2) != 0 )
  {
    if ( *(_DWORD *)v14 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v14, 0x4F444648uLL, 0LL);
    if ( *(_QWORD *)(v14 + 40) )
    {
      v15 = *(_QWORD *)(v14 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v14 + 24)) & *(_DWORD *)(v14 + 32));
      *(_DWORD *)v15 = 829384046;
      *(_QWORD *)(v15 + 8) = v4;
      *(_QWORD *)(v15 + 16) = v13;
      *(_QWORD *)(v15 + 24) = v1;
    }
    if ( *(_DWORD *)(v4 + 444) == 1 )
    {
      if ( v13 )
      {
        CurrentStackLocation = v13->Tail.Overlay.CurrentStackLocation;
        v13->IoStatus.Status = 259;
        CurrentStackLocation->Control |= 1u;
      }
      _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x800u);
      USBPORT_Rh_CtrlEp_Worker(v5, v4);
    }
    else
    {
      _InterlockedOr((volatile signed __int32 *)(v1 + 108), 0x1000u);
      if ( v13 )
        IoCsqInsertIrp((PIO_CSQ)(v14 + 4872), v13, 0LL);
      USBPORT_Ev_Rh_IntrEp_Invalidate((__int64)v5);
    }
  }
  else
  {
    if ( *(_DWORD *)v14 != 1329874504 )
      KeBugCheckEx(0xFEu, 6uLL, v14, 0x4F444648uLL, 0LL);
    if ( v13 )
    {
      IoCsqInsertIrpEx((PIO_CSQ)(v14 + 800), v13, (PIO_CSQ_IRP_CONTEXT)(v1 + 576), (PVOID)v1);
    }
    else
    {
      v20 = 0;
      *(_DWORD *)(v1 + 216) = 4;
      USBPORT_AcquireEpListLock(v5, &v20);
      USBPORT_Core_iInsertPriorityTransfer((__int64)v5, v1);
      USBPORT_ReleaseEpListLock(v5, v20);
    }
  }
}
