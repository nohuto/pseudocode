/*
 * XREFs of PciDevice_SetPower @ 0x1C0003EA0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0002524 (WPP_RECORDER_SF_q.c)
 *     PciDevice_RetireD0Irp @ 0x1C00038C8 (PciDevice_RetireD0Irp.c)
 *     PciPowerDownDevice @ 0x1C0003B70 (PciPowerDownDevice.c)
 *     PciLogDeviceBeginDStateTransition @ 0x1C000404C (PciLogDeviceBeginDStateTransition.c)
 *     PciBus_PowerDereference @ 0x1C000485C (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0008990 (PciBus_PowerReference.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000B550 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C000B67C (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1C000D640 (__security_check_cookie.c)
 *     PciLogDevicePendDStateTransition @ 0x1C001D61C (PciLogDevicePendDStateTransition.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C001DF74 (WPP_RECORDER_SF_Dq.c)
 *     WPP_RECORDER_SF_qL @ 0x1C001EAF4 (WPP_RECORDER_SF_qL.c)
 *     PciKsrSaveDeviceData @ 0x1C002A458 (PciKsrSaveDeviceData.c)
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  int v4; // eax
  __int64 v5; // rbx
  POWER_STATE v7; // edi
  unsigned int v8; // r15d
  unsigned int v9; // esi
  KIRQL v10; // r14
  KIRQL v12; // al
  __int64 v13; // rcx
  KIRQL v14; // r15
  char v15; // r14
  __int64 v16; // rdx
  int v17; // r8d
  int v18; // eax
  int v19; // ecx
  __int64 v20; // r8
  int v21; // r9d
  int v22; // [rsp+40h] [rbp-89h] BYREF
  int v23; // [rsp+44h] [rbp-85h] BYREF
  int v24; // [rsp+48h] [rbp-81h] BYREF
  int v25; // [rsp+4Ch] [rbp-7Dh] BYREF
  int v26; // [rsp+50h] [rbp-79h] BYREF
  int v27; // [rsp+54h] [rbp-75h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+60h] [rbp-69h] BYREF
  int *v29; // [rsp+80h] [rbp-49h]
  int v30; // [rsp+88h] [rbp-41h]
  int v31; // [rsp+8Ch] [rbp-3Dh]
  int *v32; // [rsp+90h] [rbp-39h]
  int v33; // [rsp+98h] [rbp-31h]
  int v34; // [rsp+9Ch] [rbp-2Dh]
  int *v35; // [rsp+A0h] [rbp-29h]
  int v36; // [rsp+A8h] [rbp-21h]
  int v37; // [rsp+ACh] [rbp-1Dh]
  int *v38; // [rsp+B0h] [rbp-19h]
  int v39; // [rsp+B8h] [rbp-11h]
  int v40; // [rsp+BCh] [rbp-Dh]
  int *v41; // [rsp+C0h] [rbp-9h]
  int v42; // [rsp+C8h] [rbp-1h]
  int v43; // [rsp+CCh] [rbp+3h]
  int *v44; // [rsp+D0h] [rbp+7h]
  int v45; // [rsp+D8h] [rbp+Fh]
  int v46; // [rsp+DCh] [rbp+13h]

  v4 = a2[4];
  v5 = a3;
  if ( !v4 )
  {
    v18 = a2[6];
    if ( v18 == 1 )
    {
      if ( (*(_DWORD *)(a3 + 1416) & 0x70) != 0 && (unsigned int)dword_1C003E0D8 > 5 && (unsigned __int8)tlgKeywordOn() )
      {
        v31 = 0;
        v34 = 0;
        v37 = 0;
        v40 = 0;
        v43 = 0;
        v46 = 0;
        v29 = &v22;
        v23 = *(unsigned __int16 *)(v20 + 36);
        v32 = &v23;
        v24 = *(unsigned __int16 *)(v20 + 38);
        v35 = &v24;
        v25 = *(unsigned __int8 *)(v20 + 40);
        v38 = &v25;
        v26 = *(unsigned __int16 *)(v20 + 44);
        v41 = &v26;
        v27 = *(unsigned __int16 *)(v20 + 46);
        v44 = &v27;
        v22 = v19;
        v30 = 4;
        v33 = 4;
        v36 = 4;
        v39 = 4;
        v42 = 4;
        v45 = 4;
        tlgWriteTransfer_EtwWriteTransfer(4, (int)&dword_1C0034BBB, v20, v21, 8u, &v28);
      }
    }
    else if ( v18 == 5 )
    {
      *(_DWORD *)(a3 + 1416) = 0;
    }
    else if ( (a2[2] & 0x400000) != 0 && v18 == 6 )
    {
      PciKsrSaveDeviceData(a3);
    }
    return 0LL;
  }
  if ( v4 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), (_DWORD)a2, a3, 10);
    }
    return 3221225659LL;
  }
  v7.SystemState = a2[6];
  v8 = a2[8];
  if ( (unsigned int)(v7.SystemState - 1) > 3 )
    return 3221225485LL;
  if ( v7.SystemState == *(_DWORD *)(a3 + 1096) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), (_DWORD)a2, a3, 11);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 144) + 4LL) == 1 )
  {
    LOBYTE(a3) = 1;
    PciLogDeviceBeginDStateTransition(v5, (unsigned int)v7.SystemState, a3);
    v9 = -1073741823;
    switch ( v7.SystemState )
    {
      case PowerSystemWorking:
        if ( *(_QWORD *)(v5 + 1128) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_q(
              *(_QWORD *)(*(_QWORD *)(v5 + 144) + 864LL),
              2u,
              6u,
              0xDu,
              (__int64)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
              v5);
          }
          return (unsigned int)-1073741631;
        }
        else
        {
          v9 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 1400));
          v13 = *(_QWORD *)(v5 + 144);
          v14 = v12;
          *(_QWORD *)(v5 + 1128) = a1;
          v15 = PciBus_PowerReference(v13, 1LL);
          if ( !v15 )
          {
            PciLogDevicePendDStateTransition(v5);
            _InterlockedOr64((volatile signed __int64 *)(v5 + 1408), 0x2000000uLL);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 1400), v14);
          if ( v15 )
            PciDevice_RetireD0Irp(v5, v16, v17);
        }
        return v9;
      case PowerSystemSleeping1:
      case PowerSystemSleeping2:
        PciBus_PowerReference(*(_QWORD *)(v5 + 144), 2LL);
        break;
      case PowerSystemSleeping3:
        break;
      default:
        return v9;
    }
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 1392));
    if ( (*(_DWORD *)(v5 + 1408) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v5 + 1408), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(v5 + 144), 7LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 1392), v10);
    v9 = PciPowerDownDevice(v5, v7, v8, a1);
    PciBus_PowerDereference(*(_QWORD *)(v5 + 144), 1LL);
    return v9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_qL(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), (_DWORD)a2, a3, a4);
  }
  return 3221225486LL;
}
