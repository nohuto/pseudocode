/*
 * XREFs of PciDevice_SetPower
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PciBus_PowerDereference
 *     PciBus_PowerReference
 *     PciDevice_RetireD0Irp
 *     PciKsrSaveDeviceData
 *     PciLogDeviceBeginDStateTransition
 *     PciLogDevicePendDStateTransition
 *     PciPowerDownDevice
 *     WPP_RECORDER_SF_Dq
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3, __int64 a4)
{
  int v4; // eax
  unsigned int v7; // edi
  int v8; // r15d
  unsigned int v9; // esi
  KIRQL v10; // r14
  KIRQL v12; // al
  __int64 v13; // rcx
  KIRQL v14; // r15
  char v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // eax
  int v19; // ecx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-A9h]
  int v23; // [rsp+40h] [rbp-89h] BYREF
  int v24; // [rsp+44h] [rbp-85h] BYREF
  int v25; // [rsp+48h] [rbp-81h] BYREF
  int v26; // [rsp+4Ch] [rbp-7Dh] BYREF
  int v27; // [rsp+50h] [rbp-79h] BYREF
  int v28; // [rsp+54h] [rbp-75h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+60h] [rbp-69h] BYREF
  int *v30; // [rsp+80h] [rbp-49h]
  int v31; // [rsp+88h] [rbp-41h]
  int v32; // [rsp+8Ch] [rbp-3Dh]
  int *v33; // [rsp+90h] [rbp-39h]
  int v34; // [rsp+98h] [rbp-31h]
  int v35; // [rsp+9Ch] [rbp-2Dh]
  int *v36; // [rsp+A0h] [rbp-29h]
  int v37; // [rsp+A8h] [rbp-21h]
  int v38; // [rsp+ACh] [rbp-1Dh]
  int *v39; // [rsp+B0h] [rbp-19h]
  int v40; // [rsp+B8h] [rbp-11h]
  int v41; // [rsp+BCh] [rbp-Dh]
  int *v42; // [rsp+C0h] [rbp-9h]
  int v43; // [rsp+C8h] [rbp-1h]
  int v44; // [rsp+CCh] [rbp+3h]
  int *v45; // [rsp+D0h] [rbp+7h]
  int v46; // [rsp+D8h] [rbp+Fh]
  int v47; // [rsp+DCh] [rbp+13h]

  v4 = a2[4];
  if ( !v4 )
  {
    v18 = a2[6];
    if ( v18 == 1 )
    {
      if ( (*(_DWORD *)(a3 + 1416) & 0x70) != 0 && (unsigned int)dword_1C003E0D8 > 5 && tlgKeywordOn() )
      {
        v32 = 0;
        v35 = 0;
        v38 = 0;
        v41 = 0;
        v44 = 0;
        v47 = 0;
        v30 = &v23;
        v24 = *(unsigned __int16 *)(v20 + 36);
        v33 = &v24;
        v25 = *(unsigned __int16 *)(v20 + 38);
        v36 = &v25;
        v26 = *(unsigned __int8 *)(v20 + 40);
        v39 = &v26;
        v27 = *(unsigned __int16 *)(v20 + 44);
        v42 = &v27;
        v28 = *(unsigned __int16 *)(v20 + 46);
        v45 = &v28;
        v23 = v19;
        v31 = 4;
        v34 = 4;
        v37 = 4;
        v40 = 4;
        v43 = 4;
        v46 = 4;
        tlgWriteTransfer_EtwWriteTransfer(4LL, (unsigned __int8 *)dword_1C0034C3B, v20, v21, 8u, &v29);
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
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_Dq(*(PVOID *)(*(_QWORD *)(a3 + 144) + 864LL), 2u, a3, 0xAu, v22);
    }
    return 3221225659LL;
  }
  v7 = a2[6];
  v8 = a2[8];
  if ( v7 - 1 > 3 )
  {
    return 3221225485LL;
  }
  if ( v7 == *(_DWORD *)(a3 + 1096) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_Dq(*(PVOID *)(*(_QWORD *)(a3 + 144) + 864LL), 2u, a3, 0xBu, v22);
    }
    return 0LL;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a3 + 144) + 4LL) == 1 )
  {
    PciLogDeviceBeginDStateTransition(a3, v7, 1);
    v9 = -1073741823;
    switch ( v7 )
    {
      case 1u:
        if ( *(_QWORD *)(a3 + 1128) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
          {
            WPP_RECORDER_SF_q(
              *(PVOID *)(*(_QWORD *)(a3 + 144) + 864LL),
              2u,
              6u,
              0xDu,
              (LPGUID)&WPP_759aeb2f4d9d3ab90e9f5c845d120a43_Traceguids,
              a3);
          }
          return (unsigned int)-1073741631;
        }
        else
        {
          v9 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1400));
          v13 = *(_QWORD *)(a3 + 144);
          v14 = v12;
          *(_QWORD *)(a3 + 1128) = a1;
          v15 = PciBus_PowerReference(v13, 1);
          if ( !v15 )
          {
            PciLogDevicePendDStateTransition(a3);
            _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x2000000uLL);
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1400), v14);
          if ( v15 )
          {
            PciDevice_RetireD0Irp(a3, v16, v17);
          }
        }
        return v9;
      case 2u:
      case 3u:
        PciBus_PowerReference(*(_QWORD *)(a3 + 144), 2);
        break;
      case 4u:
        break;
      default:
        return v9;
    }
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1392));
    if ( (*(_DWORD *)(a3 + 1408) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1392), v10);
    v9 = PciPowerDownDevice(a3, v7, v8, a1);
    PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1);
    return v9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_qL(*(PVOID *)(*(_QWORD *)(a3 + 144) + 864LL), (__int64)a2, a3, a4, v22);
  }
  return 3221225486LL;
}
