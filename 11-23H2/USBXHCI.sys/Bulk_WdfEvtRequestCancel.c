/*
 * XREFs of Bulk_WdfEvtRequestCancel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ESM_AddEvent
 *     TR_QueueDpcForTransferCompletion
 *     WPP_RECORDER_SF_DDDq
 */

void __fastcall Bulk_WdfEvtRequestCancel(__int64 a1)
{
  char v1; // bp
  char v2; // r14
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rcx
  __int64 *v11; // rcx
  int v12; // [rsp+20h] [rbp-38h]

  v1 = 0;
  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0065090);
  v4 = *(_QWORD *)(v3 + 56);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_DDDq(
      *(PVOID *)(*(_QWORD *)(v4 + 56) + 80LL),
      4u,
      *(unsigned __int8 *)(*(_QWORD *)(v4 + 48) + 135LL),
      0xDu,
      v12);
  }
  *(_BYTE *)(v4 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 96));
  if ( *(_DWORD *)(v3 + 64) == 1 )
  {
    v5 = *(_DWORD *)(v4 + 324);
    if ( (v5 & 0x20) != 0 )
    {
      v7 = v4 + 368;
      v8 = *(_QWORD *)(v4 + 368);
      if ( v8 != v4 + 368 )
      {
        **(_QWORD **)(v4 + 408) = v8;
        *(_QWORD *)(*(_QWORD *)v7 + 8LL) = *(_QWORD *)(v4 + 408);
        **(_QWORD **)(v4 + 376) = v4 + 400;
        *(_QWORD *)(v4 + 408) = *(_QWORD *)(v4 + 376);
        *(_QWORD *)(v4 + 376) = v4 + 368;
        *(_QWORD *)v7 = v7;
      }
      v1 = 1;
    }
    else
    {
      v2 = 1;
      *(_DWORD *)(v4 + 324) = v5 | 0x10;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), *(_BYTE *)(v4 + 104));
  if ( v2 )
  {
    v6 = *(_QWORD *)(v4 + 56);
    _m_prefetchw((const void *)(v6 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v6 + 32), 1u) & 1) == 0 )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v6 + 296), 130);
    }
  }
  *(_BYTE *)(v4 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 96));
  if ( *(_DWORD *)(v3 + 64) == 2 )
  {
    v9 = *(_QWORD *)v3;
    if ( *(_QWORD *)(*(_QWORD *)v3 + 8LL) != v3
      || (v10 = *(_QWORD **)(v3 + 8), *v10 != v3)
      || (*v10 = v9, *(_QWORD *)(v9 + 8) = v10, v11 = *(__int64 **)(v4 + 408), *v11 != v4 + 400) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v3 = v4 + 400;
    v1 = 1;
    *(_QWORD *)(v3 + 8) = v11;
    *v11 = v3;
    *(_QWORD *)(v4 + 408) = v3;
  }
  *(_DWORD *)(v3 + 64) = 3;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 96), *(_BYTE *)(v4 + 104));
  if ( v1 )
  {
    TR_QueueDpcForTransferCompletion(v4);
  }
}
