/*
 * XREFs of DispatchPdoInternalDeviceControl @ 0x1C00017E0
 * Callers:
 *     USBC_Dispatch @ 0x1C0001010 (USBC_Dispatch.c)
 * Callees:
 *     DispatchPdoUrb @ 0x1C0001B20 (DispatchPdoUrb.c)
 *     UsbcCompleteIrp @ 0x1C0004690 (UsbcCompleteIrp.c)
 *     UsbcForwardIrp @ 0x1C0004870 (UsbcForwardIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006720 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006B00 (WPP_RECORDER_SF_qL.c)
 *     DispatchPdoIdleNotificationRequest @ 0x1C000CEB0 (DispatchPdoIdleNotificationRequest.c)
 *     UsbcDbgBreak @ 0x1C0014CC8 (UsbcDbgBreak.c)
 */

__int64 __fastcall DispatchPdoInternalDeviceControl(char *PeekContext, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 v3; // rsi
  unsigned int v5; // ebp
  int v6; // ecx
  _IRP *v7; // r14
  unsigned int LowPart; // edi
  unsigned int v9; // eax
  int v10; // ecx
  _IO_SECURITY_CONTEXT *SecurityContext; // rax
  int v12; // eax
  _NAMED_PIPE_CREATE_PARAMETERS *v13; // rax
  unsigned int v14; // edi
  unsigned int v15; // edi
  _DEVICE_OBJECT *v18; // rcx

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v3 = *((_QWORD *)PeekContext + 29);
  v5 = 0;
  v6 = *((_DWORD *)PeekContext + 5);
  v7 = Irp;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( v6 == 2 || v6 == 9 )
  {
    v10 = *((_DWORD *)PeekContext + 4);
    if ( v10 == 1 )
    {
      v12 = *(_DWORD *)(v3 + 4);
      if ( v12 != 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(Irp) = 2;
        WPP_RECORDER_SF_qL(
          *((_QWORD *)PeekContext + 49),
          (_DWORD)Irp,
          8,
          39,
          (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
          *((_QWORD *)PeekContext + 28),
          v12);
      }
      goto LABEL_19;
    }
    v9 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 2;
      WPP_RECORDER_SF_qL(
        *((_QWORD *)PeekContext + 49),
        (_DWORD)Irp,
        8,
        38,
        (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v10);
      v9 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    }
    v5 = -1073741101;
  }
  else
  {
    v9 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 2;
      WPP_RECORDER_SF_qL(
        *((_QWORD *)PeekContext + 49),
        (_DWORD)Irp,
        8,
        37,
        (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
        *((_QWORD *)PeekContext + 28),
        v6);
      v9 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
    }
    v5 = -1073741436;
  }
  if ( v9 != 2228227 )
  {
    if ( v9 == 4788299 )
      goto LABEL_19;
LABEL_15:
    UsbcCompleteIrp(v3, v5, v7);
    return v5;
  }
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( !SecurityContext || WORD1(SecurityContext->SecurityQos) != 54 )
    goto LABEL_15;
LABEL_19:
  v13 = (_NAMED_PIPE_CREATE_PARAMETERS *)*((_QWORD *)PeekContext + 47);
  if ( v13 )
  {
    if ( LowPart == 2228263 )
      return (unsigned int)DispatchPdoIdleNotificationRequest(PeekContext, v7);
    CurrentStackLocation->Parameters.CreatePipe.Parameters = v13;
  }
  if ( LowPart > 0x22001F )
  {
    if ( LowPart != 2228263 )
    {
      if ( LowPart != 2232243 )
        return (unsigned int)UsbcForwardIrp(v3, *(_QWORD *)(v3 + 40), v7);
      goto LABEL_35;
    }
    return (unsigned int)DispatchPdoIdleNotificationRequest(PeekContext, v7);
  }
  if ( LowPart != 2228255 )
  {
    v14 = LowPart - 2228227;
    if ( !v14 )
      return (unsigned int)DispatchPdoUrb(PeekContext, v7);
    v15 = v14 - 4;
    if ( v15 )
    {
      if ( v15 == 12 && PeekContext[404] == 1 && PeekContext[405] == 1 )
      {
        LODWORD(CurrentStackLocation->Parameters.Create.SecurityContext->SecurityQos) = 3;
        UsbcCompleteIrp(v3, 0LL, v7);
        return 0LL;
      }
      return (unsigned int)UsbcForwardIrp(v3, *(_QWORD *)(v3 + 40), v7);
    }
LABEL_35:
    if ( *(_BYTE *)(v3 + 1384) == 1 )
    {
      if ( !*(_BYTE *)(v3 + 604) && PeekContext[405] == 1 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(Irp) = 4;
          WPP_RECORDER_SF_q(
            *((_QWORD *)PeekContext + 49),
            (_DWORD)Irp,
            2,
            40,
            (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
            *((_QWORD *)PeekContext + 28));
        }
        *(_WORD *)(PeekContext + 405) = 0;
        UsbcCompleteIrp(v3, v5, v7);
        return v5;
      }
      PeekContext[406] = 1;
    }
    goto LABEL_42;
  }
  if ( *(_BYTE *)(v3 + 1384) != 1 )
  {
LABEL_42:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)PeekContext + 49),
        (_DWORD)Irp,
        2,
        41,
        (__int64)&WPP_c1c9d1a8621b3147b485980c0ec0f768_Traceguids,
        *((_QWORD *)PeekContext + 28));
    }
    return (unsigned int)UsbcForwardIrp(v3, *(_QWORD *)(v3 + 32), v7);
  }
  v18 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
  PeekContext[407] = 1;
  IoInvalidateDeviceState(v18);
  UsbcDbgBreak(*(struct _DRIVER_OBJECT **)(v3 + 16));
  v5 = -1073741823;
  UsbcCompleteIrp(v3, 3221225473LL, v7);
  return v5;
}
