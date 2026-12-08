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
  KIRQL v6; // r8
  int v7; // edx
  __int64 v8; // rcx
  char v9[4]; // [rsp+28h] [rbp-30h]
  char v10[4]; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+40h] [rbp-18h] BYREF
  __int64 *v12; // [rsp+48h] [rbp-10h]

  v1 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065388);
  v12 = &v11;
  v11 = (__int64)&v11;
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
        *v12 = *v4;
        *(_QWORD *)(*v4 + 8) = v12;
        **(_QWORD **)(v2 + 424) = &v11;
        v12 = *(__int64 **)(v2 + 424);
        *(_QWORD *)(v2 + 424) = v2 + 416;
        *v4 = (__int64)v4;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), *(_BYTE *)(v2 + 104));
      Isoch_CompleteTransfers(v2, &v11);
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
      *(_BYTE *)(v2 + 104) = v5;
      v6 = v5;
    }
    while ( (__int64 *)*v4 != v4 );
    if ( (*(_DWORD *)(v2 + 328) & 8) != 0 && !Isoch_DoesDriverOwnRequests((_QWORD *)v2) )
    {
      v1 = 1;
      *(_DWORD *)(v2 + 328) = v7 & 0xFFFFFFF7;
    }
    *(_BYTE *)(v2 + 332) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v6);
    if ( v1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v8 = *(_QWORD *)(v2 + 56);
          *(_DWORD *)v10 = *(_DWORD *)(v8 + 144);
          *(_DWORD *)v9 = *(unsigned __int8 *)(*(_QWORD *)(v2 + 48) + 135LL);
          WPP_RECORDER_SF_DD(
            *(PVOID *)(v8 + 80),
            5u,
            0xEu,
            0x2Bu,
            (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
            *(_DWORD *)v9,
            *(_DWORD *)v10);
        }
      }
      TR_TransfersReclaimed(v2);
    }
  }
}
