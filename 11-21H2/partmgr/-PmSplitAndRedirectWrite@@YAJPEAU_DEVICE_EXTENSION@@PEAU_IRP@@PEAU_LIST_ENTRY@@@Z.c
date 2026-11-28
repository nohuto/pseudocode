/*
 * XREFs of ?PmSplitAndRedirectWrite@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAU_LIST_ENTRY@@@Z @ 0x1C0010300
 * Callers:
 *     ?PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C0010034 (-PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 * Callees:
 *     ?PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x1C000FD14 (-PmPartitionRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@PEAU_IRP@@PEAX_JK@Z.c)
 *     ?PmDiskRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAX_JK@Z @ 0x1C00281E8 (-PmDiskRedirect@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@PEAX_JK@Z.c)
 */

__int64 __fastcall PmSplitAndRedirectWrite(struct _DEVICE_EXTENSION *a1, struct _IRP *a2, struct _LIST_ENTRY *a3)
{
  __int64 v3; // r15
  int v4; // ebx
  _LIST_ENTRY *Flink; // r12
  KSPIN_LOCK *v7; // r13
  __int64 v8; // rsi
  char *v9; // rbp
  unsigned int v10; // edi
  KSPIN_LOCK *v11; // rax
  KIRQL v12; // al
  _LIST_ENTRY *v13; // r15
  __int64 v14; // rax
  unsigned int v15; // r13d
  __int64 v16; // rcx
  __int64 v17; // r15
  _LIST_ENTRY *Blink; // [rsp+88h] [rbp+10h]
  __int64 v22; // [rsp+98h] [rbp+20h]

  v3 = *((_QWORD *)a2 + 23);
  v4 = 0;
  Flink = a3->Flink;
  v7 = (KSPIN_LOCK *)a1;
  v22 = v3;
  v8 = *(_QWORD *)(v3 + 24);
  v9 = (char *)(*(_QWORD *)(*((_QWORD *)a2 + 1) + 32LL) + *(unsigned int *)(*((_QWORD *)a2 + 1) + 44LL));
  v10 = *(_DWORD *)(v3 + 8);
  if ( a3->Flink != a3 )
  {
    v11 = (KSPIN_LOCK *)((char *)a1 + 112);
    do
    {
      v12 = KeAcquireSpinLockRaiseToDpc(v11);
      v13 = Flink[4].Flink;
      Blink = Flink[3].Blink;
      KeReleaseSpinLock(v7 + 14, v12);
      v14 = (__int64)Blink;
      if ( (__int64)Blink > v8 )
      {
        v15 = (_DWORD)Blink - v8;
        if ( v10 <= (__int64)Blink - v8 )
          v15 = v10;
        v4 = PmDiskRedirect(a1, a2, v9, v8, v15);
        if ( v4 < 0 )
          return (unsigned int)v4;
        v14 = (__int64)Blink;
        v9 += v15;
        v8 += v15;
        v10 -= v15;
        v7 = (KSPIN_LOCK *)a1;
      }
      if ( !v10 )
        break;
      if ( v14 <= v8 )
      {
        v16 = v8 - v14;
        if ( v8 - v14 < (__int64)v13 )
        {
          v17 = (__int64)v13 - v16;
          if ( v10 <= v17 )
            LODWORD(v17) = v10;
          v4 = PmPartitionRedirect(v7, (struct _PARTITION_EXTENSION *)&Flink[-8].Blink, a2, v9, v16, v17);
          if ( v4 == -1073741822 )
            v4 = PmDiskRedirect((struct _DEVICE_EXTENSION *)v7, a2, v9, v8, v17);
          if ( v4 < 0 )
            return (unsigned int)v4;
          v8 += (unsigned int)v17;
          v9 += (unsigned int)v17;
          v10 -= v17;
          if ( !v10 )
            break;
        }
      }
      Flink = Flink->Flink;
      v11 = v7 + 14;
    }
    while ( Flink != a3 );
    v3 = v22;
  }
  if ( !v10 || (v4 = PmDiskRedirect((struct _DEVICE_EXTENSION *)v7, a2, v9, v8, v10), v4 >= 0) )
  {
    if ( *((_DWORD *)a2 + 14) != *(_DWORD *)(v3 + 8) )
      return (unsigned int)-1073741595;
  }
  return (unsigned int)v4;
}
