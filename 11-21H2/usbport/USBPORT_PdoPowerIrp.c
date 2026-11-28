/*
 * XREFs of USBPORT_PdoPowerIrp @ 0x1C0003E00
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0002FE0 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_PdoSystemPowerIrp @ 0x1C0005334 (USBPORT_PdoSystemPowerIrp.c)
 *     USBPORT_PdoDevicePowerIrp @ 0x1C00054AC (USBPORT_PdoDevicePowerIrp.c)
 *     USBPORT_PdoWaitWakeIrp @ 0x1C0006488 (USBPORT_PdoWaitWakeIrp.c)
 *     USBPORT_Core_IoCompleteIrp @ 0x1C0008EA4 (USBPORT_Core_IoCompleteIrp.c)
 */

__int64 __fastcall USBPORT_PdoPowerIrp(__int64 a1, _IRP *a2, __int64 a3)
{
  ULONG_PTR v3; // rax
  __int64 v7; // r11
  ULONG_PTR v8; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 Status; // rsi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 Options; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rdx
  __int64 v19; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v3 != 1329877074 )
    KeBugCheckEx(0xFEu, 6uLL, v3, 0x4F445052uLL, 0LL);
  v7 = *(_QWORD *)(v3 + 16);
  v8 = *(_QWORD *)(v7 + 64);
  if ( *(_DWORD *)v8 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v8, 0x4F444648uLL, 0LL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Status = a2->IoStatus.Status;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v11 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v11 = 2003783792;
    *(_QWORD *)(v11 + 8) = CurrentStackLocation->MinorFunction;
    *(_QWORD *)(v11 + 16) = a1;
    *(_QWORD *)(v11 + 24) = Status;
    v12 = *(_QWORD *)(v7 + 64);
    if ( *(_QWORD *)(v12 + 40) )
    {
      v13 = *(_QWORD *)(v12 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v12 + 24)) & *(_DWORD *)(v12 + 32));
      *(_DWORD *)v13 = 2003791984;
      *(_QWORD *)(v13 + 8) = CurrentStackLocation->Parameters.Create.SecurityContext;
      *(_QWORD *)(v13 + 16) = CurrentStackLocation->Parameters.QueryDirectory.FileName;
      *(_QWORD *)(v13 + 24) = CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart;
    }
  }
  if ( CurrentStackLocation->MinorFunction )
  {
    Options = (unsigned int)CurrentStackLocation->MinorFunction - 2;
    if ( CurrentStackLocation->MinorFunction == 2 )
    {
      v15 = *(_QWORD *)(v7 + 64);
      if ( *(_QWORD *)(v15 + 40) )
      {
        v16 = *(_QWORD *)(v15 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v15 + 24)) & *(_DWORD *)(v15 + 32));
        *(_QWORD *)(v16 + 8) = 0LL;
        *(_QWORD *)(v16 + 16) = 0LL;
        *(_DWORD *)v16 = 1349546834;
        *(_QWORD *)(v16 + 24) = (int)CurrentStackLocation->Parameters.Create.Options;
      }
      Options = CurrentStackLocation->Parameters.Create.Options;
      if ( !(_DWORD)Options )
        return USBPORT_PdoSystemPowerIrp(a1, a2, a3, 0xFFFFFFFFLL);
      if ( (_DWORD)Options == 1 )
        return USBPORT_PdoDevicePowerIrp(a1, a2, a3, 0xFFFFFFFFLL);
    }
    else if ( CurrentStackLocation->MinorFunction == 3 )
    {
      v18 = *(_QWORD *)(v7 + 64);
      LODWORD(Status) = 0;
      if ( *(_QWORD *)(v18 + 40) )
      {
        v19 = *(_QWORD *)(v18 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v18 + 24)) & *(_DWORD *)(v18 + 32));
        *(_QWORD *)(v19 + 8) = 0LL;
        *(_QWORD *)(v19 + 16) = 0LL;
        *(_QWORD *)(v19 + 24) = 0LL;
        *(_DWORD *)v19 = 1349677394;
      }
      PoStartNextPowerIrp(a2);
    }
    goto LABEL_16;
  }
  LODWORD(Status) = USBPORT_PdoWaitWakeIrp(a1, a2, CurrentStackLocation, 0xFFFFFFFFLL);
  result = 259LL;
  if ( (_DWORD)Status != 259 )
  {
LABEL_16:
    USBPORT_Core_IoCompleteIrp(Options, a2, a3, (unsigned int)Status, 0LL);
    return (unsigned int)Status;
  }
  return result;
}
