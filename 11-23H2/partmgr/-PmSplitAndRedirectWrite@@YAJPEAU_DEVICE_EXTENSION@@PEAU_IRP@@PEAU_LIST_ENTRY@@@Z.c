/*
 * XREFs of ?PmSplitAndRedirectWrite@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x1C00113AC
 * Callers:
 *     ?PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C00110E0 (-PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 * Callees:
 *     ?PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x1C0010DC0 (-PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z.c)
 *     ?PmDiskRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x1C0029354 (-PmDiskRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAX_JK@Z.c)
 */

__int64 __fastcall PmSplitAndRedirectWrite(struct _DEVICE_EXTENSION *a1, struct _IRP *a2, struct _LIST_ENTRY *a3)
{
  __int64 v3; // r12
  int v4; // ebx
  _LIST_ENTRY *Flink; // r15
  struct _DEVICE_EXTENSION *v7; // r13
  __int64 v8; // rdi
  char *v9; // rbp
  unsigned int v10; // esi
  KSPIN_LOCK *v11; // rax
  KIRQL v12; // al
  _LIST_ENTRY *Blink; // r13
  _LIST_ENTRY *v14; // r12
  __int64 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // r12
  __int64 v19; // [rsp+30h] [rbp-58h]
  _LIST_ENTRY *v21; // [rsp+98h] [rbp+10h]
  KSPIN_LOCK *SpinLock; // [rsp+A8h] [rbp+20h]

  v3 = *((_QWORD *)a2 + 23);
  v4 = 0;
  Flink = a3->Flink;
  v7 = a1;
  v19 = v3;
  v8 = *(_QWORD *)(v3 + 24);
  v9 = (char *)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 32LL) + *(unsigned int *)(*((_QWORD *)a2 + 1) + 44LL));
  v10 = *(_DWORD *)(v3 + 8);
  if ( a3->Flink != a3 )
  {
    v11 = (KSPIN_LOCK *)((char *)a1 + 112);
    SpinLock = (KSPIN_LOCK *)((char *)a1 + 112);
    do
    {
      v12 = KeAcquireSpinLockRaiseToDpc(v11);
      Blink = Flink[3].Blink;
      v14 = Flink[4].Flink;
      v21 = Blink;
      KeReleaseSpinLock(SpinLock, v12);
      if ( (__int64)Blink > v8 )
      {
        v15 = (__int64)Blink - v8;
        if ( v10 <= v15 )
          LODWORD(v15) = v10;
        v4 = PmDiskRedirect(a1, a2, v9, v8, v15);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v9 += (unsigned int)v15;
        v8 += (unsigned int)v15;
        v10 -= v15;
        Blink = v21;
      }
      if ( !v10 )
        break;
      if ( (__int64)Blink <= v8 )
      {
        v16 = v8 - (_QWORD)Blink;
        if ( v8 - (__int64)Blink < (__int64)v14 )
        {
          v7 = a1;
          v17 = (__int64)v14 - v16;
          if ( v10 <= v17 )
            LODWORD(v17) = v10;
          v4 = PmPartitionRedirect((KSPIN_LOCK *)a1, (struct _PARTITION_EXTENSION *)&Flink[-8].Blink, a2, v9, v16, v17);
          if ( v4 == -1073741822 )
            v4 = PmDiskRedirect(a1, a2, v9, v8, v17);
          if ( v4 < 0 )
            return (unsigned int)v4;
          v9 += (unsigned int)v17;
          v8 += (unsigned int)v17;
          v10 -= v17;
          if ( !v10 )
            goto LABEL_19;
        }
      }
      Flink = Flink->Flink;
      v11 = SpinLock;
    }
    while ( Flink != a3 );
    v7 = a1;
LABEL_19:
    v3 = v19;
  }
  if ( !v10 || (v4 = PmDiskRedirect(v7, a2, v9, v8, v10), v4 >= 0) )
  {
    if ( *((_DWORD *)a2 + 14) != *(_DWORD *)(v3 + 8) )
      return (unsigned int)-1073741595;
  }
  return (unsigned int)v4;
}
