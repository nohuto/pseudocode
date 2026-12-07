/*
 * XREFs of Control_WdfEvtRequestCancel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ESM_AddEvent
 *     TR_QueueDpcForTransferCompletion
 *     WPP_RECORDER_SF_DDi
 */

void __fastcall Control_WdfEvtRequestCancel(__int64 a1)
{
  char v2; // si
  char v3; // r14
  __int64 v4; // r15
  __int64 v5; // rbx
  __int64 v6; // rcx
  KIRQL v7; // al
  __int64 v8; // rdx
  char v9[4]; // [rsp+28h] [rbp-30h]
  char v10[4]; // [rsp+30h] [rbp-28h]

  v2 = 0;
  v3 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065090);
  v5 = *(_QWORD *)(v4 + 56);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = *(_QWORD *)(v5 + 56);
    *(_DWORD *)v10 = *(_DWORD *)(v6 + 144);
    *(_DWORD *)v9 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 135LL);
    WPP_RECORDER_SF_DDi(
      *(PVOID *)(v6 + 80),
      4u,
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 135LL),
      0x29u,
      (LPGUID)&WPP_1132998d7a983e6252cacd8244985166_Traceguids,
      *(_DWORD *)v9,
      *(_DWORD *)v10,
      a1);
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
  *(_BYTE *)(v5 + 104) = v7;
  if ( *(_DWORD *)(v4 + 112) == 1 )
  {
    if ( (*(_DWORD *)(v5 + 352) & 8) != 0 )
    {
      v2 = 1;
    }
    else
    {
      v3 = 1;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), v7);
  if ( v3 )
  {
    v8 = *(_QWORD *)(v5 + 56);
    _m_prefetchw((const void *)(v8 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v8 + 32), 1u) & 1) == 0 )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v8 + 296), 130);
    }
  }
  *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
  if ( *(_DWORD *)(v4 + 112) == 2 && (!v3 || (*(_DWORD *)(v5 + 352) & 0xA) != 0) )
  {
    v2 = 1;
  }
  *(_DWORD *)(v4 + 112) = 3;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
  if ( v2 )
  {
    TR_QueueDpcForTransferCompletion(v5);
  }
}
