/*
 * XREFs of Isoch_ProcessTransferCompletion
 * Callers:
 *     Isoch_WdfEvtDpcForTransferCompletion
 *     Isoch_WdfEvtWorkItemForTransferCompletion
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Isoch_CompleteTransfers
 *     Isoch_DoesDriverOwnRequests
 *     TR_TransfersReclaimed
 *     WPP_RECORDER_SF_DD
 */

void __fastcall Isoch_ProcessTransferCompletion(__int64 a1)
{
  char v1; // bp
  __int64 v2; // rbx
  KIRQL v3; // al
  __int64 *v4; // rdi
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
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065388);
  v13 = &v12;
  v12 = (__int64)&v12;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
  *(_BYTE *)(v2 + 104) = v3;
  if ( *(_BYTE *)(v2 + 332) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v3);
  }
  else
  {
    *(_BYTE *)(v2 + 332) = 1;
    v4 = (__int64 *)(v2 + 416);
    do
    {
      if ( (__int64 *)*v4 != v4 )
      {
        *v13 = *v4;
        *(_QWORD *)(*v4 + 8) = v13;
        **(_QWORD **)(v2 + 424) = &v12;
        v13 = *(__int64 **)(v2 + 424);
        *(_QWORD *)(v2 + 424) = v2 + 416;
        *v4 = (__int64)v4;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), *(_BYTE *)(v2 + 104));
      Isoch_CompleteTransfers(v2, &v12);
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
      *(_BYTE *)(v2 + 104) = v5;
      LOBYTE(v6) = v5;
    }
    while ( (__int64 *)*v4 != v4 );
    v7 = *(unsigned int *)(v2 + 328);
    if ( (v7 & 8) != 0 && !Isoch_DoesDriverOwnRequests((_QWORD *)v2, v7, v6) )
    {
      v1 = 1;
      *(_DWORD *)(v2 + 328) = v8 & 0xFFFFFFF7;
    }
    *(_BYTE *)(v2 + 332) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v6);
    if ( v1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v9 = *(_QWORD *)(v2 + 56);
          *(_DWORD *)v11 = *(_DWORD *)(v9 + 144);
          *(_DWORD *)v10 = *(unsigned __int8 *)(*(_QWORD *)(v2 + 48) + 135LL);
          WPP_RECORDER_SF_DD(
            *(PVOID *)(v9 + 80),
            5u,
            0xEu,
            0x2Bu,
            (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
            *(_DWORD *)v10,
            *(_DWORD *)v11);
        }
      }
      TR_TransfersReclaimed(v2);
    }
  }
}
