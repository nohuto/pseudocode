/*
 * XREFs of Isoch_ProcessTransferCompletion
 * Callers:
 *     Isoch_WdfEvtDpcForTransferCompletion
 *     Isoch_WdfEvtWorkItemForTransferCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Isoch_CompleteTransfers
 *     Isoch_DoesDriverOwnRequests
 *     TR_TransfersReclaimed
 *     WPP_RECORDER_SF_dD
 */

void __fastcall Isoch_ProcessTransferCompletion(__int64 a1)
{
  char v1; // bp
  __int64 v2; // rbx
  KIRQL v3; // al
  __int64 v4; // rdi
  KIRQL v5; // al
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // edx
  __int64 v9; // rcx
  char v10[4]; // [rsp+28h] [rbp-30h]
  char v11[4]; // [rsp+30h] [rbp-28h]
  __int64 v12; // [rsp+40h] [rbp-18h] BYREF
  __int64 *v13; // [rsp+48h] [rbp-10h]

  v1 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F270);
  v13 = &v12;
  v12 = (__int64)&v12;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
  *(_BYTE *)(v2 + 104) = v3;
  if ( *(_BYTE *)(v2 + 340) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v3);
  }
  else
  {
    *(_BYTE *)(v2 + 340) = 1;
    v4 = v2 + 424;
    do
    {
      if ( *(_QWORD *)v4 != v4 )
      {
        *v13 = *(_QWORD *)v4;
        *(_QWORD *)(*(_QWORD *)v4 + 8LL) = v13;
        **(_QWORD **)(v2 + 432) = &v12;
        v13 = *(__int64 **)(v2 + 432);
        *(_QWORD *)(v2 + 432) = v2 + 424;
        *(_QWORD *)v4 = v4;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), *(_BYTE *)(v2 + 104));
      Isoch_CompleteTransfers(v2, &v12);
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
      *(_BYTE *)(v2 + 104) = v5;
      LOBYTE(v6) = v5;
    }
    while ( *(_QWORD *)v4 != v4 );
    v7 = *(unsigned int *)(v2 + 336);
    if ( (v7 & 8) != 0 && !Isoch_DoesDriverOwnRequests((_QWORD *)v2, v7, v6) )
    {
      v1 = 1;
      *(_DWORD *)(v2 + 336) = v8 & 0xFFFFFFF7;
    }
    *(_BYTE *)(v2 + 340) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v6);
    if ( v1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v9 = *(_QWORD *)(v2 + 56);
          *(_DWORD *)v11 = *(_DWORD *)(v9 + 160);
          *(_DWORD *)v10 = *(unsigned __int8 *)(*(_QWORD *)(v2 + 48) + 143LL);
          WPP_RECORDER_SF_dD(
            *(PVOID *)(v9 + 88),
            5u,
            0xEu,
            0x2Bu,
            (LPGUID)&WPP_b80ab209778234705416705b8c3a36dd_Traceguids,
            *(_DWORD *)v10,
            *(_DWORD *)v11);
        }
      }
      TR_TransfersReclaimed(v2);
    }
  }
}
