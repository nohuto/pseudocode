/*
 * XREFs of HidpPdoPower @ 0x1C0004660
 * Callers:
 *     HidpMajorHandler @ 0x1C0001AA0 (HidpMajorHandler.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqqcc @ 0x1C0001E30 (WPP_RECORDER_SF_qdqqcc.c)
 *     WPP_RECORDER_SF_qdqqccL @ 0x1C0004BC0 (WPP_RECORDER_SF_qdqqccL.c)
 *     WPP_RECORDER_SF_qdqq @ 0x1C0009E70 (WPP_RECORDER_SF_qdqq.c)
 *     WPP_RECORDER_SF_qdq @ 0x1C000E550 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E790 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C00173EC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qdqL @ 0x1C0018A60 (WPP_RECORDER_SF_qdqL.c)
 *     WPP_RECORDER_SF_qdqqccd @ 0x1C0019310 (WPP_RECORDER_SF_qdqqccd.c)
 *     EnqueueCollectionWaitWakeIrp @ 0x1C001EF00 (EnqueueCollectionWaitWakeIrp.c)
 */

__int64 __fastcall HidpPdoPower(__int64 a1, _IRP *a2, int a3)
{
  _IRP *v3; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  __int64 v6; // rsi
  __int64 v7; // rbp
  int MinorFunction; // r14d
  int v9; // r9d
  int Status; // edi
  int v11; // edx
  int v13; // edx
  unsigned int Options; // ecx
  unsigned int v15; // ecx
  unsigned int LowPart; // eax
  POWER_STATE v17; // edi
  __int64 v18; // rdx
  __int64 v19; // rax
  int Context; // [rsp+20h] [rbp-68h]

  v3 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      25,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
  CurrentStackLocation = v3->Tail.Overlay.CurrentStackLocation;
  v6 = a1 + 32;
  v7 = *(_QWORD *)(a1 + 96);
  MinorFunction = CurrentStackLocation->MinorFunction;
  if ( !(_BYTE)MinorFunction )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_16;
    v9 = 28;
    goto LABEL_15;
  }
  if ( (unsigned __int8)(MinorFunction - 2) <= 1u )
  {
    if ( CurrentStackLocation->Parameters.Create.Options )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_16;
      v9 = 27;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_16;
      v9 = 26;
    }
LABEL_15:
    WPP_RECORDER_SF_qdqqccL(
      *(_QWORD *)(v7 + 704),
      (_DWORD)a2,
      a3,
      v9,
      Context,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v3);
    goto LABEL_16;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qdqqcc(
      *(_QWORD *)(v7 + 704),
      (_DWORD)a2,
      9,
      29,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48),
      (char)v3,
      22,
      CurrentStackLocation->MinorFunction);
  }
LABEL_16:
  if ( (unsigned int)(*(_DWORD *)(v6 + 4) - 3) > 2 )
  {
    if ( (_BYTE)MinorFunction )
    {
      if ( (unsigned __int8)(MinorFunction - 2) > 1u )
        goto LABEL_21;
      goto LABEL_53;
    }
    Status = -1073741101;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_22;
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v7 + 704),
      (_DWORD)a2,
      9,
      33,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
      *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
      *(_DWORD *)(v6 + 8),
      *(_QWORD *)(v6 + 48));
    PoStartNextPowerIrp(v3);
    v3->IoStatus.Status = -1073741101;
    IofCompleteRequest(v3, 0);
  }
  else
  {
    if ( (_BYTE)MinorFunction )
    {
      switch ( MinorFunction )
      {
        case 1:
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(a2) = 2;
            WPP_RECORDER_SF_qdqq(
              *(_QWORD *)(v7 + 704),
              (_DWORD)a2,
              9,
              32,
              (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
              *(_DWORD *)(v6 + 8),
              *(_QWORD *)(v6 + 48),
              (char)v3);
          }
          goto LABEL_21;
        case 2:
          PoSetPowerState(
            *(PDEVICE_OBJECT *)(v6 + 48),
            CurrentStackLocation->Parameters.Power.Type,
            CurrentStackLocation->Parameters.Power.State);
          Options = CurrentStackLocation->Parameters.Create.Options;
          if ( !Options )
          {
            LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
            *(_DWORD *)(v6 + 76) = LowPart;
            v17.SystemState = PowerSystemWorking;
            if ( LowPart != 1 )
              v17.SystemState = PowerSystemSleeping3;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) )
            {
              v18 = *(_QWORD *)(v6 + 64);
              v19 = *(_QWORD *)(v18 + 32);
              LOBYTE(v18) = 5;
              WPP_RECORDER_SF_qdqd(
                *(_QWORD *)(v7 + 704),
                v18,
                9,
                30,
                (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
                v19,
                *(_DWORD *)(v6 + 8),
                *(_QWORD *)(v6 + 48),
                LOBYTE(v17.SystemState) - 1);
            }
            v3->Tail.Overlay.CurrentStackLocation->Control |= 1u;
            PoRequestPowerIrp(*(PDEVICE_OBJECT *)(v6 + 48), 2u, v17, CollectionPowerRequestCompletion, v3, 0LL);
            Status = 259;
            goto LABEL_26;
          }
          if ( Options != 1 )
            goto LABEL_21;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) )
          {
            LOBYTE(v13) = 5;
            WPP_RECORDER_SF_qdqL(
              *(_QWORD *)(v7 + 704),
              v13,
              9,
              31,
              (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
              *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
              *(_DWORD *)(v6 + 8),
              *(_QWORD *)(v6 + 48),
              CurrentStackLocation->Parameters.Read.ByteOffset.LowPart - 1);
          }
          v15 = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
          if ( v15 != 1 && v15 - 2 > 2 )
            goto LABEL_21;
          *(_DWORD *)(v6 + 80) = v15;
          break;
        case 3:
          break;
        default:
LABEL_21:
          Status = v3->IoStatus.Status;
          goto LABEL_22;
      }
LABEL_53:
      Status = 0;
      PoStartNextPowerIrp(v3);
      v3->IoStatus.Status = 0;
      IofCompleteRequest(v3, 0);
      goto LABEL_26;
    }
    if ( *(_DWORD *)(v7 + 392) <= *(_DWORD *)(v7 + 372) )
    {
      Status = EnqueueCollectionWaitWakeIrp(v7 + 32, v6, v3);
      if ( Status == 259 )
        goto LABEL_26;
LABEL_22:
      PoStartNextPowerIrp(v3);
      v3->IoStatus.Status = Status;
      IofCompleteRequest(v3, 0);
      if ( Status >= 0 || Status == -1073741637 )
        goto LABEL_26;
      goto LABEL_24;
    }
    Status = -1073741101;
    PoStartNextPowerIrp(v3);
    v3->IoStatus.Status = -1073741101;
    IofCompleteRequest(v3, 0);
  }
LABEL_24:
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (unsigned int)Status;
  WPP_RECORDER_SF_qdqqccd(
    *(_QWORD *)(v7 + 704),
    v11,
    9,
    34,
    (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids,
    *(_QWORD *)(*(_QWORD *)(v6 + 64) + 32LL),
    *(_DWORD *)(v6 + 8),
    *(_QWORD *)(v6 + 48),
    (char)v3,
    22,
    MinorFunction,
    Status);
LABEL_26:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      9,
      35,
      (__int64)&WPP_e5f99db4f53d33f226ca95ed700793b5_Traceguids);
  }
  return (unsigned int)Status;
}
