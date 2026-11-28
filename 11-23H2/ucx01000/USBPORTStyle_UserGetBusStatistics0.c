/*
 * XREFs of USBPORTStyle_UserGetBusStatistics0 @ 0x1C001FA54
 * Callers:
 *     USBPORTStyle_UsbFdoUserIoctl @ 0x1C001F588 (USBPORTStyle_UsbFdoUserIoctl.c)
 * Callees:
 *     StateMachineEngine_EventAdd @ 0x1C0003950 (StateMachineEngine_EventAdd.c)
 *     WPP_RECORDER_SF_d @ 0x1C00143FC (WPP_RECORDER_SF_d.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

char __fastcall USBPORTStyle_UserGetBusStatistics0(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // edx
  int *v7; // rsi
  int v8; // r14d
  char v9; // r15
  KSPIN_LOCK *v10; // rbp
  KIRQL v11; // al
  int *v12; // r14
  int v13; // r15d
  int v14; // r12d
  KIRQL v15; // al
  int v16; // eax
  int v17; // eax
  __int64 v18; // rax

  *(_DWORD *)a3 = *(_DWORD *)(a1 + 496);
  v4 = 0;
  *(_QWORD *)(a3 + 4) = MEMORY[0xFFFFF78000000014];
  if ( !*(_QWORD *)(a1 + 72) )
  {
    v12 = (int *)(a3 + 12);
LABEL_21:
    v17 = ((unsigned __int16)*(_DWORD *)(a1 + 1148) + 1) & 0x7FF;
    *(_DWORD *)(a1 + 1148) = v17;
    *v12 = v17;
    goto LABEL_22;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1004));
  v7 = (int *)(a1 + 1000);
  if ( *(_BYTE *)(a1 + 1008) )
  {
    v8 = *v7;
    v9 = 0;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
    {
      v10 = (KSPIN_LOCK *)(a1 + 992);
      v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
      if ( *(_BYTE *)(a1 + 1009) || v8 != *v7 )
      {
        KeReleaseSpinLock(v10, v11);
      }
      else
      {
        *(_BYTE *)(a1 + 1009) = 1;
        KeReleaseSpinLock(v10, v11);
        StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
      }
      v4 = 0;
    }
  }
  else
  {
    v9 = 1;
  }
  v12 = (int *)(a3 + 12);
  if ( v9 )
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, __int64))(a1 + 72))(*(_QWORD *)(a1 + 40), a3 + 12);
    v14 = *v7;
    *(_DWORD *)(a1 + 984) = *v12;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 1004), 0xFFFFFFFF) == 1 )
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 992));
      if ( *(_BYTE *)(a1 + 1009) || v14 != *v7 )
      {
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v15);
      }
      else
      {
        *(_BYTE *)(a1 + 1009) = 1;
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 992), v15);
        StateMachineEngine_EventAdd((_QWORD *)(a1 + 504), 0xEBE40031);
      }
    }
  }
  else
  {
    v16 = *(_DWORD *)(a1 + 984);
    v13 = 0;
    *v12 = v16;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_22;
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      5,
      11,
      (__int64)&WPP_f4e80384c62a328ce6d2fbb541f7a1fb_Traceguids,
      v16);
  }
  if ( v13 < 0 )
    goto LABEL_21;
LABEL_22:
  *(_QWORD *)(a3 + 36) = 0LL;
  *(_DWORD *)(a3 + 48) = 0;
  *(_WORD *)(a3 + 52) = 1024;
  v18 = *(_QWORD *)(a1 + 344);
  if ( *(_BYTE *)(v18 + 376) )
  {
    *(_BYTE *)(a3 + 52) = 1;
    LOBYTE(v18) = -*(_BYTE *)(a1 + 1140);
    *(_BYTE *)(a3 + 53) = *(_BYTE *)(a1 + 1140) == 0 ? 2 : 0;
  }
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_DWORD *)(a3 + 44) = 0;
  *(_DWORD *)(a3 + 32) = 1;
  *(_DWORD *)(a2 + 12) = 72;
  return v18;
}
