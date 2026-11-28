/*
 * XREFs of PciDevice_SetPower @ 0x1C00088C0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001C2C (WPP_RECORDER_SF_q.c)
 *     _tlgKeywordOn @ 0x1C0001FC0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001FF4 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     PciBus_PowerReference @ 0x1C00027B0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000790C (WPP_RECORDER_SF_qL.c)
 *     PciBus_PowerDereference @ 0x1C00079F0 (PciBus_PowerDereference.c)
 *     PciPowerDownDevice @ 0x1C00084C4 (PciPowerDownDevice.c)
 *     PciDevice_RetireD0Irp @ 0x1C0009C5C (PciDevice_RetireD0Irp.c)
 *     __security_check_cookie @ 0x1C000DF60 (__security_check_cookie.c)
 *     PciLogDeviceBeginDStateTransition @ 0x1C000EC78 (PciLogDeviceBeginDStateTransition.c)
 *     PciLogDevicePendDStateTransition @ 0x1C000EE08 (PciLogDevicePendDStateTransition.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C001D514 (WPP_RECORDER_SF_Dq.c)
 *     PciKsrSaveDeviceData @ 0x1C00276D4 (PciKsrSaveDeviceData.c)
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v3; // eax
  __int64 v4; // rbx
  int v6; // eax
  int v7; // ecx
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v11; // edi
  unsigned int v12; // r15d
  unsigned int v13; // esi
  KIRQL v14; // r14
  KIRQL v15; // al
  __int64 v16; // rcx
  KIRQL v17; // r15
  char v18; // r14
  int v19; // [rsp+40h] [rbp-89h] BYREF
  int v20; // [rsp+44h] [rbp-85h] BYREF
  int v21; // [rsp+48h] [rbp-81h] BYREF
  int v22; // [rsp+4Ch] [rbp-7Dh] BYREF
  int v23; // [rsp+50h] [rbp-79h] BYREF
  int v24; // [rsp+54h] [rbp-75h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+60h] [rbp-69h] BYREF
  int *v26; // [rsp+80h] [rbp-49h]
  int v27; // [rsp+88h] [rbp-41h]
  int v28; // [rsp+8Ch] [rbp-3Dh]
  int *v29; // [rsp+90h] [rbp-39h]
  int v30; // [rsp+98h] [rbp-31h]
  int v31; // [rsp+9Ch] [rbp-2Dh]
  int *v32; // [rsp+A0h] [rbp-29h]
  int v33; // [rsp+A8h] [rbp-21h]
  int v34; // [rsp+ACh] [rbp-1Dh]
  int *v35; // [rsp+B0h] [rbp-19h]
  int v36; // [rsp+B8h] [rbp-11h]
  int v37; // [rsp+BCh] [rbp-Dh]
  int *v38; // [rsp+C0h] [rbp-9h]
  int v39; // [rsp+C8h] [rbp-1h]
  int v40; // [rsp+CCh] [rbp+3h]
  int *v41; // [rsp+D0h] [rbp+7h]
  int v42; // [rsp+D8h] [rbp+Fh]
  int v43; // [rsp+DCh] [rbp+13h]

  v3 = a2[4];
  v4 = a3;
  if ( !v3 )
  {
    v6 = a2[6];
    if ( v6 == 1 )
    {
      if ( (*(_DWORD *)(a3 + 1416) & 0x70) != 0 && (unsigned int)dword_1C003A0D8 > 5 && tlgKeywordOn() )
      {
        v28 = 0;
        v31 = 0;
        v34 = 0;
        v37 = 0;
        v40 = 0;
        v43 = 0;
        v26 = &v19;
        v20 = *(unsigned __int16 *)(v8 + 36);
        v29 = &v20;
        v21 = *(unsigned __int16 *)(v8 + 38);
        v32 = &v21;
        v22 = *(unsigned __int8 *)(v8 + 40);
        v35 = &v22;
        v23 = *(unsigned __int16 *)(v8 + 44);
        v38 = &v23;
        v24 = *(unsigned __int16 *)(v8 + 46);
        v41 = &v24;
        v19 = v7;
        v27 = 4;
        v30 = 4;
        v33 = 4;
        v36 = 4;
        v39 = 4;
        v42 = 4;
        tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C0030863, v8, v9, 8u, &v25);
      }
    }
    else if ( v6 == 5 )
    {
      *(_DWORD *)(a3 + 1416) = 0;
    }
    else if ( (a2[2] & 0x400000) != 0 && v6 == 6 )
    {
      PciKsrSaveDeviceData(a3);
    }
    return 0LL;
  }
  if ( v3 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), (_DWORD)a2, a3, 10);
    }
    return 3221225659LL;
  }
  v11 = a2[6];
  v12 = a2[8];
  if ( v11 - 1 > 3 )
    return 3221225485LL;
  if ( v11 == *(_DWORD *)(a3 + 1096) )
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
    PciLogDeviceBeginDStateTransition(v4, v11, a3);
    v13 = -1073741823;
    switch ( v11 )
    {
      case 1u:
        if ( *(_QWORD *)(v4 + 1128) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
          {
            WPP_RECORDER_SF_q(
              *(_QWORD *)(*(_QWORD *)(v4 + 144) + 864LL),
              2u,
              6u,
              0xDu,
              (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
              v4);
          }
          return (unsigned int)-1073741631;
        }
        else
        {
          v13 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1400));
          v16 = *(_QWORD *)(v4 + 144);
          v17 = v15;
          *(_QWORD *)(v4 + 1128) = a1;
          v18 = PciBus_PowerReference(v16, 1);
          if ( !v18 )
          {
            PciLogDevicePendDStateTransition(v4);
            _InterlockedOr64((volatile signed __int64 *)(v4 + 1408), 0x2000000uLL);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1400), v17);
          if ( v18 )
            PciDevice_RetireD0Irp(v4);
        }
        return v13;
      case 2u:
      case 3u:
        PciBus_PowerReference(*(_QWORD *)(v4 + 144), 2);
        break;
      case 4u:
        break;
      default:
        return v13;
    }
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 1392));
    if ( (*(_DWORD *)(v4 + 1408) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v4 + 1408), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(v4 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 1392), v14);
    v13 = PciPowerDownDevice(v4, v11, v12, a1);
    PciBus_PowerDereference(*(volatile signed __int32 **)(v4 + 144), 1);
    return v13;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !*((_BYTE *)&WPP_MAIN_CB.ActiveThreadCount + 4) )
  {
    WPP_RECORDER_SF_qL(
      *(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL),
      2u,
      6u,
      0xCu,
      (__int64)&WPP_71b4463e060f3269ef4973471e8f01c8_Traceguids,
      a3,
      *(_DWORD *)(*(_QWORD *)(a3 + 144) + 4LL));
  }
  return 3221225486LL;
}
