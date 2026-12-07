/*
 * XREFs of PciPowerUpDeviceTimerCallback
 * Callers:
 *     PciDevice_RetireD0Irp
 * Callees:
 *     __security_check_cookie
 *     PciBus_PowerDereference
 *     PciDisablePme
 *     PciEnablePme
 *     PciIsSameDevice
 *     PciLogDeviceEndDStateTransition
 *     PciPowerUpDevice
 *     PcipSurpriseRemoveAndReenumerateSelf
 *     PciReadSlotIdData
 *     PciStallBetweenPmcsrWrites
 *     PciWaitOnDeviceCrs
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qDDd
 *     WPP_RECORDER_SF_qDDDDDDDDDDDDd
 *     WPP_RECORDER_SF_qDDi
 *     WPP_RECORDER_SF_qDDii
 */

void __fastcall PciPowerUpDeviceTimerCallback(PEX_TIMER Timer, int *Context)
{
  __int64 v2; // r12
  _IRP *v3; // r15
  unsigned int v5; // ebx
  ULONG64 v6; // r9
  __int64 v7; // rax
  char v8; // si
  int v9; // eax
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // al
  volatile signed __int64 *v14; // rdi
  int v15; // ebx
  __int64 v16; // rdx
  __int64 v17; // r8
  KIRQL v18; // r14
  int v19; // ebx
  __int64 v20; // r8
  USHORT v21; // r9
  int v22; // ebx
  __int64 v23; // r8
  int MessageGuid; // [rsp+28h] [rbp-89h]
  __int64 v25; // [rsp+38h] [rbp-79h]
  char v26[8]; // [rsp+40h] [rbp-71h]
  char v27; // [rsp+A8h] [rbp-9h]
  char v28[4]; // [rsp+ACh] [rbp-5h]
  unsigned __int64 QpcTimeStamp; // [rsp+B8h] [rbp+7h] BYREF
  _IRP *v30; // [rsp+C0h] [rbp+Fh]
  __int64 v31; // [rsp+C8h] [rbp+17h] BYREF
  int v32; // [rsp+D0h] [rbp+1Fh]
  __int16 v33; // [rsp+D4h] [rbp+23h]

  v2 = Context[274];
  v3 = (_IRP *)*((_QWORD *)Context + 141);
  QpcTimeStamp = 0LL;
  v31 = 0LL;
  v32 = 0;
  v33 = 0;
  v30 = v3;
  v5 = 10 * PciPowerDelayTable[4 * v2 - 4];
  v6 = KeQueryInterruptTimePrecise(&QpcTimeStamp);
  v7 = *((_QWORD *)Context + 171);
  if ( v7 && v6 - v7 < v5 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_qDDii(
      *(PVOID *)(*((_QWORD *)Context + 18) + 864LL),
      (unsigned __int8)Context[8] >> 5,
      Context[8] & 0x1F,
      v6,
      MessageGuid,
      (char)Context);
  }
  v8 = 0;
  v27 = 0;
  v9 = PciWaitOnDeviceCrs((__int64)Context);
  if ( v9 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_qDDd(
        *(PVOID *)(*((_QWORD *)Context + 18) + 864LL),
        Context[8] & 0x1F,
        (unsigned int)v9,
        v10,
        MessageGuid);
    }
    goto LABEL_47;
  }
  *(_DWORD *)v28 = PciReadSlotIdData(*((_QWORD *)Context + 18), Context[8], (unsigned __int8 *)&v31);
  if ( *(int *)v28 >= 0 )
  {
    if ( PciIsSameDevice((__int64)Context, (__int64)&v31) )
    {
      v13 = 0;
      goto LABEL_7;
    }
    v27 = 1;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_qDDDDDDDDDDDDd(
      *(PVOID *)(*((_QWORD *)Context + 18) + 864LL),
      (unsigned __int16)v32,
      BYTE4(v31),
      WORD1(v31),
      MessageGuid,
      (char)Context,
      Context[8] & 0x1F,
      (unsigned __int8)Context[8] >> 5,
      *((_WORD *)Context + 18),
      *((_WORD *)Context + 19),
      *((_BYTE *)Context + 40),
      *((_WORD *)Context + 22),
      *((_WORD *)Context + 23),
      v31,
      SBYTE2(v31));
    v8 = 0;
    v3 = v30;
  }
  v13 = v27;
LABEL_7:
  if ( *(int *)v28 < 0 || v13 )
  {
LABEL_47:
    v15 = -1073741810;
    if ( Context[274] != 1 )
    {
      PciBus_PowerDereference(*((_QWORD *)Context + 18), 1);
    }
    v14 = (volatile signed __int64 *)(Context + 352);
    if ( _bittest64((const signed __int64 *)Context + 176, 0x27u) )
    {
      PcipSurpriseRemoveAndReenumerateSelf((__int64)Context, 0);
      v8 = 1;
    }
    goto LABEL_51;
  }
  v14 = (volatile signed __int64 *)(Context + 352);
  if ( (Context[352] & 0x2000LL) != 0 )
  {
    PciDisablePme((__int64)Context, v11, v12);
    if ( _bittest64((const signed __int64 *)Context + 179, 0x33u) )
    {
      if ( (unsigned int)PciStallBetweenPmcsrWrites((__int64)Context) == -1073741608 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
        {
          v19 = Context[8];
          KeQueryInterruptTimePrecise(&QpcTimeStamp);
          WPP_RECORDER_SF_qDDi(
            *(PVOID *)(*((_QWORD *)Context + 18) + 864LL),
            (unsigned __int8)v19 >> 5,
            v20,
            0x14u,
            MessageGuid);
        }
        if ( ExSetTimer(*((PEX_TIMER *)Context + 140), -100000LL, 0LL, 0LL)
          && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && !PciSkipWppTracing[0] )
        {
          v21 = 21;
LABEL_36:
          *(_DWORD *)v26 = ((unsigned int)Context[8] >> 5) & 7;
          LODWORD(v25) = Context[8] & 0x1F;
          WPP_RECORDER_SF_qDD(
            *(PVOID *)(*((_QWORD *)Context + 18) + 864LL),
            2u,
            6u,
            v21,
            (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
            Context,
            v25,
            *(_QWORD *)v26);
          goto LABEL_18;
        }
        goto LABEL_18;
      }
    }
  }
  v15 = PciPowerUpDevice((ULONG_PTR)Context);
  if ( v15 != -1073741608 )
  {
    v8 = 0;
    *((_QWORD *)Context + 172) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    if ( v15 >= 0 )
    {
      v18 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 174);
      if ( *((_QWORD *)Context + 142) )
      {
        PciEnablePme((__int64)Context, v16, v17);
      }
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 174, v18);
LABEL_15:
      *((_QWORD *)Context + 141) = 0LL;
      v3->IoStatus.Status = v15;
      IofCompleteRequest(v3, 0);
      _InterlockedAnd64(v14, 0xFFFFFFFFFFFFDFFFuLL);
      if ( (unsigned int)(v2 - 2) <= 1 )
      {
        PciBus_PowerDereference(*((_QWORD *)Context + 18), 2);
      }
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)Context + 5, 0LL, 0x20u);
      goto LABEL_18;
    }
LABEL_51:
    if ( !v8 )
    {
      IoInvalidateDeviceRelations(*(PDEVICE_OBJECT *)(*((_QWORD *)Context + 18) + 280LL), BusRelations);
    }
    goto LABEL_15;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    v22 = Context[8];
    KeQueryInterruptTimePrecise(&QpcTimeStamp);
    WPP_RECORDER_SF_qDDi(
      *(PVOID *)(*((_QWORD *)Context + 18) + 864LL),
      (unsigned __int8)v22 >> 5,
      v23,
      0x16u,
      MessageGuid);
  }
  if ( ExSetTimer(*((PEX_TIMER *)Context + 140), -10 * Context[277], 0LL, 0LL)
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !PciSkipWppTracing[0] )
  {
    v21 = 23;
    goto LABEL_36;
  }
LABEL_18:
  PciLogDeviceEndDStateTransition((__int64)Context, 1LL, 1);
}
