/*
 * XREFs of TR_AcquireDoubleBuffer
 * Callers:
 *     Bulk_TransferData_DetermineTransferMechanism
 *     Control_MapTransfer
 * Callees:
 *     CommonBuffer_AcquireBuffer
 */

unsigned int *__fastcall TR_AcquireDoubleBuffer(__int64 a1)
{
  _QWORD *v2; // rax
  unsigned int *v3; // rbx
  __int64 v4; // rdx

  *(_BYTE *)(a1 + 104) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v2 = (_QWORD *)(a1 + 224);
  v3 = *(unsigned int **)(a1 + 224);
  if ( v3 == (unsigned int *)(a1 + 224) )
  {
    v3 = CommonBuffer_AcquireBuffer(*(_KEVENT **)(*(_QWORD *)(a1 + 40) + 120LL), *(_DWORD *)(a1 + 24), a1, 0x32676E52u);
  }
  else
  {
    if ( *((_QWORD **)v3 + 1) != v2 || (v4 = *(_QWORD *)v3, *(unsigned int **)(*(_QWORD *)v3 + 8LL) != v3) )
    {
      __fastfail(3u);
    }
    *v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    *((_QWORD *)v3 + 1) = v3;
    *(_QWORD *)v3 = v3;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), *(_BYTE *)(a1 + 104));
  return v3;
}
