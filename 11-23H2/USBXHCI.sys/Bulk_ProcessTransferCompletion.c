/*
 * XREFs of Bulk_ProcessTransferCompletion
 * Callers:
 *     Bulk_WdfEvtDpcForTransferCompletion
 *     Bulk_WdfEvtWorkItemForTransferCompletion
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Bulk_CompleteTransfers
 *     Bulk_DoesDriverOwnRequests
 *     TR_TransfersReclaimed
 *     WPP_RECORDER_SF_DDD
 */

void __fastcall Bulk_ProcessTransferCompletion(__int64 a1)
{
  char v1; // bp
  __int64 v2; // rbx
  KIRQL v3; // al
  __int64 ***v4; // rdi
  KIRQL v5; // al
  __int64 v6; // r8
  __int64 v7; // rdx
  int v8; // edx
  __int64 v9; // rcx
  char v10[4]; // [rsp+28h] [rbp-30h]
  char v11[4]; // [rsp+30h] [rbp-28h]
  char v12[4]; // [rsp+38h] [rbp-20h]
  __int64 **v13; // [rsp+40h] [rbp-18h] BYREF
  __int64 ***v14; // [rsp+48h] [rbp-10h]

  v1 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065388);
  v14 = &v13;
  v13 = (__int64 **)&v13;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
  *(_BYTE *)(v2 + 104) = v3;
  if ( *(_BYTE *)(v2 + 328) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v3);
  }
  else
  {
    *(_BYTE *)(v2 + 328) = 1;
    v4 = (__int64 ***)(v2 + 400);
    do
    {
      if ( *v4 != (__int64 **)v4 )
      {
        *v14 = *v4;
        (*v4)[1] = (__int64 *)v14;
        **(_QWORD **)(v2 + 408) = &v13;
        v14 = *(__int64 ****)(v2 + 408);
        *(_QWORD *)(v2 + 408) = v2 + 400;
        *v4 = (__int64 **)v4;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), *(_BYTE *)(v2 + 104));
      Bulk_CompleteTransfers(v2, &v13);
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
      *(_BYTE *)(v2 + 104) = v5;
      LOBYTE(v6) = v5;
    }
    while ( *v4 != (__int64 **)v4 );
    v7 = *(unsigned int *)(v2 + 324);
    if ( (v7 & 0x40) != 0 && !Bulk_DoesDriverOwnRequests((_QWORD *)v2, v7, v6) )
    {
      v1 = 1;
      *(_DWORD *)(v2 + 324) = v8 & 0xFFFFFFBF;
    }
    *(_BYTE *)(v2 + 328) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v6);
    if ( v1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v9 = *(_QWORD *)(v2 + 56);
          *(_DWORD *)v12 = *(_DWORD *)(v2 + 64);
          *(_DWORD *)v11 = *(_DWORD *)(v9 + 144);
          *(_DWORD *)v10 = *(unsigned __int8 *)(*(_QWORD *)(v2 + 48) + 135LL);
          WPP_RECORDER_SF_DDD(
            *(PVOID *)(v9 + 80),
            5u,
            0xEu,
            0x10u,
            (LPGUID)&WPP_92c598da33ef340e00f5370896d293ba_Traceguids,
            *(_DWORD *)v10,
            *(_DWORD *)v11,
            *(_DWORD *)v12);
        }
      }
      TR_TransfersReclaimed(v2);
    }
  }
}
