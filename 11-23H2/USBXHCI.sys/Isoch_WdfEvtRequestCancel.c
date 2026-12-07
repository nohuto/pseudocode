/*
 * XREFs of Isoch_WdfEvtRequestCancel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ESM_AddEvent
 *     TR_QueueDpcForTransferCompletion
 *     WPP_RECORDER_SF_DDi
 */

void __fastcall Isoch_WdfEvtRequestCancel(__int64 a1)
{
  char v2; // bp
  char v3; // r14
  __int64 v4; // rdi
  __int64 v5; // rbx
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 *v13; // rcx
  char v14[4]; // [rsp+28h] [rbp-20h]
  char v15[4]; // [rsp+30h] [rbp-18h]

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
    *(_DWORD *)v15 = *(_DWORD *)(v6 + 144);
    *(_DWORD *)v14 = *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 135LL);
    WPP_RECORDER_SF_DDi(
      *(PVOID *)(v6 + 80),
      4u,
      *(unsigned __int8 *)(*(_QWORD *)(v5 + 48) + 135LL),
      0x33u,
      (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
      *(_DWORD *)v14,
      *(_DWORD *)v15,
      a1);
  }
  *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
  if ( *(_DWORD *)(v4 + 64) == 1 )
  {
    v7 = *(_DWORD *)(v5 + 328);
    if ( (v7 & 2) != 0 )
    {
      v8 = v5 + 384;
      v9 = *(_QWORD *)(v5 + 384);
      if ( v9 != v5 + 384 )
      {
        **(_QWORD **)(v5 + 424) = v9;
        *(_QWORD *)(*(_QWORD *)v8 + 8LL) = *(_QWORD *)(v5 + 424);
        **(_QWORD **)(v5 + 392) = v5 + 416;
        *(_QWORD *)(v5 + 424) = *(_QWORD *)(v5 + 392);
        *(_QWORD *)(v5 + 392) = v5 + 384;
        *(_QWORD *)v8 = v8;
      }
      v2 = 1;
    }
    else
    {
      v3 = 1;
      *(_DWORD *)(v5 + 328) = v7 | 4;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
  if ( v3 )
  {
    v10 = *(_QWORD *)(v5 + 56);
    _m_prefetchw((const void *)(v10 + 32));
    if ( (_InterlockedOr((volatile signed __int32 *)(v10 + 32), 1u) & 1) == 0 )
    {
      ESM_AddEvent((KSPIN_LOCK *)(v10 + 296), 130);
    }
  }
  *(_BYTE *)(v5 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 96));
  if ( *(_DWORD *)(v4 + 64) == 2 )
  {
    v11 = *(_QWORD *)v4;
    if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4
      || (v12 = *(_QWORD **)(v4 + 8), *v12 != v4)
      || (*v12 = v11, *(_QWORD *)(v11 + 8) = v12, v13 = *(__int64 **)(v5 + 424), *v13 != v5 + 416) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v4 = v5 + 416;
    v2 = 1;
    *(_QWORD *)(v4 + 8) = v13;
    *v13 = v4;
    *(_QWORD *)(v5 + 424) = v4;
  }
  *(_DWORD *)(v4 + 64) = 3;
  KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 96), *(_BYTE *)(v5 + 104));
  if ( v2 )
  {
    TR_QueueDpcForTransferCompletion(v5);
  }
}
