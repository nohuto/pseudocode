/*
 * XREFs of Bulk_ProcessTransferCompletion
 * Callers:
 *     Bulk_WdfEvtDpcForTransferCompletion
 *     Bulk_WdfEvtWorkItemForTransferCompletion
 * Callees:
 *     _guard_dispatch_icall
 *     Bulk_CompleteTransfers
 *     TR_TransfersReclaimed
 *     WPP_RECORDER_SF_ddL
 */

void __fastcall Bulk_ProcessTransferCompletion(__int64 a1)
{
  char v1; // bp
  __int64 v2; // rbx
  KIRQL v3; // al
  __int64 ***v4; // rdi
  KIRQL v5; // al
  int v6; // edx
  __int64 v7; // rcx
  char v8[4]; // [rsp+28h] [rbp-30h]
  char v9[4]; // [rsp+30h] [rbp-28h]
  char v10[4]; // [rsp+38h] [rbp-20h]
  __int64 **v11; // [rsp+40h] [rbp-18h] BYREF
  __int64 ***v12; // [rsp+48h] [rbp-10h]

  v1 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14006F270);
  v12 = &v11;
  v11 = (__int64 **)&v11;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
  *(_BYTE *)(v2 + 104) = v3;
  if ( *(_BYTE *)(v2 + 336) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v3);
  }
  else
  {
    *(_BYTE *)(v2 + 336) = 1;
    v4 = (__int64 ***)(v2 + 408);
    do
    {
      if ( *v4 != (__int64 **)v4 )
      {
        *v12 = *v4;
        (*v4)[1] = (__int64 *)v12;
        **(_QWORD **)(v2 + 416) = &v11;
        v12 = *(__int64 ****)(v2 + 416);
        *(_QWORD *)(v2 + 416) = v2 + 408;
        *v4 = (__int64 **)v4;
      }
      KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), *(_BYTE *)(v2 + 104));
      Bulk_CompleteTransfers(v2, &v11);
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 96));
      *(_BYTE *)(v2 + 104) = v5;
    }
    while ( *v4 != (__int64 **)v4 );
    v6 = *(_DWORD *)(v2 + 332);
    if ( (v6 & 0x40) != 0 && *(_QWORD *)(v2 + 376) == v2 + 376 && *(_QWORD *)(v2 + 392) == v2 + 392 )
    {
      v1 = 1;
      *(_DWORD *)(v2 + 332) = v6 & 0xFFFFFFBF;
    }
    *(_BYTE *)(v2 + 336) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 96), v5);
    if ( v1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v7 = *(_QWORD *)(v2 + 56);
          *(_DWORD *)v10 = *(_DWORD *)(v2 + 64);
          *(_DWORD *)v9 = *(_DWORD *)(v7 + 160);
          *(_DWORD *)v8 = *(unsigned __int8 *)(*(_QWORD *)(v2 + 48) + 143LL);
          WPP_RECORDER_SF_ddL(
            *(PVOID *)(v7 + 88),
            5u,
            0xEu,
            0x10u,
            (LPGUID)&WPP_0bd5082071343ce5f74f657d45a33615_Traceguids,
            *(_DWORD *)v8,
            *(_DWORD *)v9,
            *(_DWORD *)v10);
        }
      }
      TR_TransfersReclaimed(v2);
    }
  }
}
