/*
 * XREFs of Isoch_CompleteTransfers
 * Callers:
 *     Isoch_ProcessTransferCompletion
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Isoch_Stage_FreeScatterGatherList
 *     Isoch_Transfer_CompleteCancelable
 *     StageQueue_ForwardScanGetNextStage
 *     StageQueue_Release
 *     TR_ReleaseSegments
 */

void __fastcall Isoch_CompleteTransfers(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  KIRQL v6; // bl
  int v7; // r12d
  unsigned __int8 *i; // rax
  __int64 v9; // r13
  unsigned __int8 *v10; // rbx
  KIRQL v11; // dl

  while ( 1 )
  {
    v4 = *a2;
    if ( (__int64 *)*a2 == a2 )
    {
      break;
    }
    if ( *(__int64 **)(v4 + 8) != a2 || (v5 = *(_QWORD *)v4, *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *a2 = v5;
    *(_QWORD *)(v5 + 8) = a2;
    *(_QWORD *)(v4 + 8) = v4;
    *(_QWORD *)v4 = v4;
    if ( *(_DWORD *)(v4 + 68) == 259 )
    {
      *(_BYTE *)(v4 + 133) = *(_BYTE *)(v4 + 132);
      v7 = 0;
      *(_BYTE *)(v4 + 134) = *(_BYTE *)(v4 + 130);
      for ( i = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)(v4 + 128));
            ;
            i = StageQueue_ForwardScanGetNextStage((unsigned __int8 *)(v4 + 128)) )
      {
        v10 = i;
        if ( !i )
        {
          break;
        }
        Isoch_Stage_FreeScatterGatherList(a1, (__int64)i);
        *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
        v9 = *(_QWORD *)v10;
        if ( v10[56] )
        {
          IoFreeMdl(*((PMDL *)v10 + 8));
          *((_QWORD *)v10 + 8) = 0LL;
          v10[56] = 0;
        }
        TR_ReleaseSegments(a1, (const signed __int64 **)v10 + 1, 1);
        TR_ReleaseSegments(a1, (const signed __int64 **)v10 + 3, 0);
        StageQueue_Release((unsigned __int8 *)(v9 + 128), v10);
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
        ++*(_DWORD *)(v4 + 112);
        ++v7;
      }
      *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
      Isoch_Transfer_CompleteCancelable(a1, v4, -1, 0xC0010000, 1, 0);
      v11 = *(_BYTE *)(a1 + 104);
      *(_DWORD *)(a1 + 376) -= v7;
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v11);
    }
    else
    {
      v6 = KfRaiseIrql(2u);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01023 + 2104))(
        WdfDriverGlobals,
        *(_QWORD *)(v4 + 24),
        *(unsigned int *)(v4 + 68));
      KeLowerIrql(v6);
    }
  }
}
