/*
 * XREFs of Control_TransferData_Free
 * Callers:
 *     Control_Transfer_Complete
 * Callees:
 *     _guard_dispatch_icall_nop
 *     SecureDmaEnabler_ReleaseResourcesAfterDma
 *     TR_SendCompleteStageRequest
 */

void __fastcall Control_TransferData_Free(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  int v7; // edx
  __int64 v8; // rbx
  KIRQL v9; // di
  __int64 v10; // r8
  _MDL *v11; // rcx

  v2 = *(_QWORD *)(a2 + 48);
  if ( *(_DWORD *)(a2 + 64) == 2 )
  {
    v5 = *(_QWORD **)(a2 + 88);
    *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
    v6 = *(_QWORD **)(a1 + 232);
    if ( *v6 != a1 + 224 )
    {
      __fastfail(3u);
    }
    v5[1] = v6;
    *v5 = a1 + 224;
    *v6 = v5;
    *(_QWORD *)(a1 + 232) = v5;
    KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
    *(_QWORD *)(a2 + 88) = 0LL;
  }
  else if ( *(_DWORD *)(a2 + 64) == 3 )
  {
    if ( *(_BYTE *)(a1 + 280) )
    {
      v7 = *(_DWORD *)(a2 + 200);
      if ( v7 )
      {
        TR_SendCompleteStageRequest(a1, v7);
        SecureDmaEnabler_ReleaseResourcesAfterDma(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 104LL), a2 + 168);
      }
    }
    else if ( *(_QWORD *)(a2 + 96) )
    {
      v8 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 96LL) + 24LL);
      v9 = KfRaiseIrql(2u);
      LOBYTE(v10) = (*(_BYTE *)(v2 + 32) & 1) == 0;
      (*(void (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)(v8 + 8) + 96LL))(v8, *(_QWORD *)(a2 + 96), v10);
      KeLowerIrql(v9);
      *(_QWORD *)(a2 + 96) = 0LL;
    }
    v11 = *(_MDL **)(a2 + 72);
    if ( v11 && v11 != *(_MDL **)(v2 + 48) && v11 != *(_MDL **)(a1 + 120) )
    {
      IoFreeMdl(v11);
      *(_QWORD *)(a2 + 72) = 0LL;
    }
  }
  *(_BYTE *)(a2 + 16) = 0;
}
