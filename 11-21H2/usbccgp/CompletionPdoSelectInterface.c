/*
 * XREFs of CompletionPdoSelectInterface @ 0x1C0011CC0
 * Callers:
 *     <none>
 * Callees:
 *     UsbcDecrementPendingCount @ 0x1C00028AC (UsbcDecrementPendingCount.c)
 *     UsbcReleaseRemoveLock @ 0x1C0003E10 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00067D0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_d @ 0x1C00069B0 (WPP_RECORDER_SF_d.c)
 *     MemDup @ 0x1C00072D0 (MemDup.c)
 *     memmove @ 0x1C000F840 (memmove.c)
 */

__int64 __fastcall CompletionPdoSelectInterface(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v4; // rax
  int v6; // r12d
  __int64 v7; // rbp
  __int64 v8; // rdi
  KIRQL v9; // al
  int v10; // edx
  __int64 v11; // rcx
  __int64 *v12; // r14
  unsigned __int8 *v13; // rdi
  __int64 v14; // rcx
  int v15; // r9d
  void *v17; // rcx
  void *v18; // rax
  __int64 v19; // [rsp+28h] [rbp-40h]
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
    v11 = 32LL;
    v12 = *(__int64 **)(v7 + 88);
    NewIrql = v9;
    if ( *(_WORD *)(v8 + 2) != 1 )
      v11 = 48LL;
    v13 = (unsigned __int8 *)(v11 + v8);
    v14 = *v12;
    if ( *v12 )
    {
      v10 = v13[2];
      while ( *(_BYTE *)(v14 + 2) != (_BYTE)v10 )
      {
        v12 += 2;
        v14 = *v12;
        if ( !*v12 )
          goto LABEL_10;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qd(
          a3[49],
          4u,
          1u,
          0x1Bu,
          (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids,
          a3[28],
          v13[2]);
      v17 = (void *)v12[1];
      if ( v17 )
        ExFreePoolWithTag(v17, 0x43627355u);
      v18 = MemDup(v13, *(unsigned __int16 *)v13);
      v12[1] = (__int64)v18;
      if ( v18 )
      {
        memmove(v18, v13, *(unsigned __int16 *)v13);
        goto LABEL_13;
      }
      *(_DWORD *)(a2 + 48) = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 28;
        LODWORD(v19) = v6;
        goto LABEL_12;
      }
    }
    else
    {
LABEL_10:
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v19) = v13[2];
        v15 = 29;
LABEL_12:
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_d(a3[49], v10, 8, v15, (__int64)&WPP_eb2d54ef597a364649e9c56070972a44_Traceguids, v19);
      }
    }
LABEL_13:
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + 80), NewIrql);
  }
  UsbcDecrementPendingCount(v7, a2);
  UsbcReleaseRemoveLock(v7, a2);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v7 + 200), (PVOID)a2, 0x20u);
  return 0LL;
}
