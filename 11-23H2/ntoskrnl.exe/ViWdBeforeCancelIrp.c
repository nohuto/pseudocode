/*
 * XREFs of ViWdBeforeCancelIrp
 * Callers:
 *     IovCancelIrp
 * Callees:
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 *     ViWdInsertSortIrp
 */

void __fastcall ViWdBeforeCancelIrp(__int64 a1)
{
  __int16 v1; // di
  unsigned int v3; // esi
  __int64 v4; // rdx
  _QWORD *v5; // rax

  v1 = VfWdCancelTimeoutTicks;
  if ( VfWdCancelTimeoutTicks )
  {
    ++ViWdCancelIrpCount;
    v3 = VfWdCancelTimeoutTicks + ViWdTickCount;
    KxAcquireSpinLock(&VfWdIrpListLock);
    if ( *(_BYTE *)(a1 + 28) )
    {
      if ( *(_DWORD *)(a1 + 24) <= v3 )
      {
LABEL_8:
        KxReleaseSpinLock((volatile signed __int64 *)&VfWdIrpListLock);
        return;
      }
      v4 = *(_QWORD *)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 8LL) != a1 || (v5 = *(_QWORD **)(a1 + 8), *v5 != a1) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      *(_QWORD *)(v4 + 8) = v5;
      --ViWdIrpListLength;
    }
    *(_DWORD *)(a1 + 24) = v3;
    *(_WORD *)(a1 + 30) = v1;
    ViWdInsertSortIrp(a1);
    goto LABEL_8;
  }
}
