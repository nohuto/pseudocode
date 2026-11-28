/*
 * XREFs of Endpoint_ProcessResetNotificationRequest @ 0x1C0018E7C
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0006ED0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00077F0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     Xrb_ProcessURB @ 0x1C0008500 (Xrb_ProcessURB.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C000CF84 (WPP_RECORDER_SF_qq.c)
 *     Controller_PendingPrepareForResetOperationComplete @ 0x1C00116A4 (Controller_PendingPrepareForResetOperationComplete.c)
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Endpoint_ProcessResetNotificationRequest(__int64 a1, _DWORD *a2, __int64 a3)
{
  KSPIN_LOCK *v3; // r12
  int v7; // edx
  int v8; // ebx
  _QWORD *v9; // rax
  int v10; // r9d
  __int64 v11; // rdx
  KIRQL v12; // al
  __int64 v13; // rbx
  int v14; // r9d
  unsigned int v15; // edx
  char v17; // [rsp+30h] [rbp-41h]
  char v18; // [rsp+30h] [rbp-41h]
  char v19; // [rsp+38h] [rbp-39h]
  char v20; // [rsp+38h] [rbp-39h]
  __int128 v21; // [rsp+48h] [rbp-29h] BYREF
  __int128 v22; // [rsp+58h] [rbp-19h]
  __int64 v23; // [rsp+68h] [rbp-9h]
  __int128 v24; // [rsp+70h] [rbp-1h] BYREF
  __int128 v25; // [rsp+80h] [rbp+Fh]
  __int128 v26; // [rsp+90h] [rbp+1Fh]
  __int64 v27; // [rsp+A0h] [rbp+2Fh]

  v3 = (KSPIN_LOCK *)(a1 + 768);
  LODWORD(v23) = 0;
  LODWORD(v27) = 0;
  v21 = 0LL;
  v22 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0LL;
  *(_BYTE *)(a1 + 776) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 768));
  if ( !*(_BYTE *)(a1 + 777) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        2,
        30,
        (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
        a1,
        a3);
    }
    v8 = -1073741436;
    v9 = (_QWORD *)(a1 + 792);
    goto LABEL_35;
  }
  if ( !*(_QWORD *)(a1 + 792) )
  {
    if ( *(_QWORD *)(a1 + 800) )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_9;
      v19 = a1;
      v10 = 32;
      v17 = (char)a2;
      goto LABEL_8;
    }
    if ( *(_BYTE *)(a1 + 808) )
    {
      if ( a2[29] == 1 )
      {
        v11 = *(_QWORD *)(a1 + 784);
        if ( v11
          && (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2560))(
               WdfDriverGlobals,
               v11,
               0LL) )
        {
          Controller_PendingPrepareForResetOperationComplete(*(_QWORD *)(a1 + 64));
          v12 = KeAcquireSpinLockRaiseToDpc(v3);
          v13 = *(_QWORD *)(a1 + 784);
          *(_BYTE *)(a1 + 776) = v12;
          *(_QWORD *)(a1 + 784) = 0LL;
          *(_BYTE *)(a1 + 808) = 0;
          KeReleaseSpinLock(v3, v12);
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v13);
        }
        v8 = 0;
        goto LABEL_34;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_22;
      v20 = a1;
      v14 = 33;
      v18 = a3;
    }
    else
    {
      if ( a2[28] )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_22;
        v14 = 34;
      }
      else
      {
        if ( !a2[29] )
        {
          *(_QWORD *)(a3 + 120) = a1;
          *(_QWORD *)(a1 + 792) = a3;
          *(_QWORD *)(a1 + 800) = a2;
          v27 = 0LL;
          v24 = 0LL;
          LODWORD(v24) = 56;
          v25 = 0LL;
          HIDWORD(v25) = 1;
          v26 = 0LL;
          *(_QWORD *)&v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1632))(
                              WdfDriverGlobals,
                              a1);
          DWORD2(v25) = 2;
          v23 = 0LL;
          v22 = 0LL;
          LODWORD(v22) = 0;
          *((_QWORD *)&v21 + 1) = Endpoint_ResetNotificationTimer;
          *(_QWORD *)&v21 = 40LL;
          BYTE4(v22) = 1;
          DWORD2(v22) = 0;
          v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01015
                                                                                               + 2544))(
                 WdfDriverGlobals,
                 &v21,
                 &v24,
                 a1 + 784);
          if ( v8 >= 0 )
          {
            _InterlockedExchange64(
              (volatile __int64 *)(a3 + 104),
              (__int64)&Endpoint_ResetNotificationRequestCancelRoutine);
            if ( !*(_BYTE *)(a3 + 68) || !_InterlockedExchange64((volatile __int64 *)(a3 + 104), 0LL) )
            {
              v8 = 259;
              *(_BYTE *)(*(_QWORD *)(a3 + 184) + 3LL) |= 1u;
              KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 776));
              return (unsigned int)v8;
            }
            v8 = -1073741536;
          }
          goto LABEL_34;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_22;
        v14 = 35;
      }
      v20 = a1;
      v18 = (char)a2;
    }
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      2,
      v14,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      v18,
      v20);
LABEL_22:
    v8 = -1073741811;
    goto LABEL_34;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v19 = a1;
    v10 = 31;
    v17 = a3;
LABEL_8:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      2,
      v10,
      (__int64)&WPP_3e055d1c4a87314a8de621628025e946_Traceguids,
      v17,
      v19);
  }
LABEL_9:
  v8 = -1073741436;
LABEL_34:
  v9 = (_QWORD *)(a1 + 792);
LABEL_35:
  *v9 = 0LL;
  *(_QWORD *)(a1 + 800) = 0LL;
  *(_QWORD *)(a3 + 120) = 0LL;
  KeReleaseSpinLock(v3, *(_BYTE *)(a1 + 776));
  switch ( v8 )
  {
    case -1073741810:
      v15 = -1073713152;
      break;
    case -1073741670:
      v15 = -1073737728;
      break;
    case -1073741637:
      v15 = -1073738240;
      break;
    case -1073741536:
      v15 = -1073676288;
      break;
    default:
      v15 = v8 != 0 ? 0x80000300 : 0;
      break;
  }
  if ( a2 + 20 == *(_DWORD **)(*(_QWORD *)(a3 + 184) + 48LL) )
    a2[3] = -1412628480;
  a2[21] = v15;
  *(_DWORD *)(a3 + 48) = v8;
  *(_QWORD *)(a3 + 56) = 0LL;
  IofCompleteRequest((PIRP)a3, 0);
  return (unsigned int)v8;
}
