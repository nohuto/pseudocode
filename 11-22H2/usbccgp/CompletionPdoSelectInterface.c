/*
 * XREFs of CompletionPdoSelectInterface @ 0x1C0012520
 * Callers:
 *     <none>
 * Callees:
 *     UsbcDecrementPendingCount @ 0x1C00028AC (UsbcDecrementPendingCount.c)
 *     UsbcReleaseRemoveLock @ 0x1C0004330 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_d @ 0x1C00048E0 (WPP_RECORDER_SF_d.c)
 *     MemDup @ 0x1C0007400 (MemDup.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0008C40 (WPP_RECORDER_SF_qd.c)
 *     memmove @ 0x1C000FCC0 (memmove.c)
 */

__int64 __fastcall CompletionPdoSelectInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v7; // r15
  __int64 v8; // rsi
  KIRQL v9; // al
  __int64 v10; // rcx
  __int64 *v11; // r14
  __int64 v12; // rdx
  _BYTE *v13; // rbp
  int v14; // r9d
  void *v16; // rcx
  void *v17; // rax
  __int64 v18; // [rsp+28h] [rbp-40h]
  KIRQL NewIrql; // [rsp+78h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(a2 + 48);
  v7 = a3[29];
  v8 = *(_QWORD *)(v4 + 8);
  if ( *(_BYTE *)(a2 + 65) )
    *(_BYTE *)(v4 + 3) |= 1u;
  if ( v6 >= 0 )
  {
    v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + 80));
    v10 = 32LL;
    v11 = *(__int64 **)(v7 + 88);
    NewIrql = v9;
    v12 = *v11;
    if ( *(_WORD *)(v8 + 2) != 1 )
      v10 = 48LL;
    v13 = (_BYTE *)(v10 + v8);
    if ( v12 )
    {
      while ( *(_BYTE *)(v12 + 2) != v13[2] )
      {
        v11 += 2;
        v12 = *v11;
        if ( !*v11 )
          goto LABEL_9;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qd(
          a3[49],
          4u,
          1u,
          0x1Bu,
          (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids,
          a3[28],
          (unsigned __int8)v13[2]);
      v16 = (void *)v11[1];
      if ( v16 )
        ExFreePoolWithTag(v16, 0x43627355u);
      v17 = MemDup(v13, *(unsigned __int16 *)v13);
      v11[1] = (__int64)v17;
      if ( v17 )
      {
        memmove(v17, v13, *(unsigned __int16 *)v13);
        goto LABEL_12;
      }
      *(_DWORD *)(a2 + 48) = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 28;
        LODWORD(v18) = v6;
        goto LABEL_11;
      }
    }
    else
    {
LABEL_9:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v14 = 29;
        LODWORD(v18) = *(unsigned __int8 *)(v10 + v8 + 2);
LABEL_11:
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_d(a3[49], v12, 8, v14, (__int64)&WPP_c6fc530aaee539743bd3c3af181bea18_Traceguids, v18);
      }
    }
LABEL_12:
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 80), NewIrql);
  }
  UsbcDecrementPendingCount(v7, a2);
  UsbcReleaseRemoveLock(v7, a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 200), (PVOID)a2, 0x20u);
  return 0LL;
}
