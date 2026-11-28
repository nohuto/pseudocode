/*
 * XREFs of ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FA0
 * Callers:
 *     <none>
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C0002560 (PmDecrementPendingPartitionsCount.c)
 *     ?PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C0004900 (-PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z @ 0x1C0004EC8 (-PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z.c)
 *     PmDeletePartition @ 0x1C0005218 (PmDeletePartition.c)
 *     ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C0009FC0 (-PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C000FBB0 (-PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmQueryVeto@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C000FE78 (-PmQueryVeto@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C0010034 (-PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C001E36C (-PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001EC98 (-PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendTelemetry @ 0x1C00206B0 (PmSendTelemetry.c)
 *     ?PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C00227E4 (-PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

void __fastcall PmNotificationWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  int v3; // r13d
  char v4; // si
  KIRQL v5; // al
  int v6; // ecx
  int v7; // r10d
  int v8; // r12d
  KIRQL v9; // bl
  _QWORD *i; // rcx
  int v11; // eax
  int v12; // r8d
  int v13; // edx
  int v14; // edx
  __int64 *v15; // rcx
  __int64 **v16; // rsi
  __int64 *v17; // rax
  __int64 *v18; // rdx
  __int64 *v19; // rax
  __int64 ***v20; // rax
  _QWORD *v21; // rdx
  int v22; // eax
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v24; // rax
  _LIST_ENTRY *Flink; // rcx
  __int64 v26; // rdx
  _QWORD *v27; // rax
  int v28; // eax
  _QWORD *v29; // rdx
  __int64 ***v30; // rax
  __int64 *v31; // rax
  __int64 **v32; // rax
  __int64 *v33; // rax
  __int64 v34; // rax
  _QWORD *v35; // r8
  __int64 ***v36; // rax
  _QWORD *v37; // rdx
  __int64 ***v38; // rax
  unsigned int v39; // r8d
  __int64 *v40; // rcx
  __int64 *v41; // [rsp+30h] [rbp-50h] BYREF
  __int64 **v42; // [rsp+38h] [rbp-48h]
  struct _LIST_ENTRY v43; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v44; // [rsp+50h] [rbp-30h] BYREF
  __int64 **v45; // [rsp+58h] [rbp-28h]
  __int64 *v46; // [rsp+60h] [rbp-20h] BYREF
  __int64 **v47; // [rsp+68h] [rbp-18h]
  __int64 *v48; // [rsp+70h] [rbp-10h] BYREF
  __int64 **v49; // [rsp+78h] [rbp-8h]
  char v50; // [rsp+B0h] [rbp+30h]

  v2 = DeviceObject[8];
  v43.Blink = &v43;
  v3 = 0;
  v4 = 0;
  v43.Flink = &v43;
  v47 = &v46;
  v46 = (__int64 *)&v46;
  v49 = &v48;
  v48 = (__int64 *)&v48;
  v45 = &v44;
  v44 = (__int64 *)&v44;
  v42 = &v41;
  v41 = (__int64 *)&v41;
  v50 = 0;
  while ( 1 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
    v6 = *(_DWORD *)(v2 + 512);
    v7 = 0;
    v8 = 0;
    v9 = v5;
    if ( (v6 & 2) != 0 )
    {
      for ( i = *(_QWORD **)(v2 + 896); i != (_QWORD *)(v2 + 896); i = (_QWORD *)*i )
      {
        *((_DWORD *)i - 2) = 0;
        v11 = *(_DWORD *)(v2 + 512);
        if ( (v11 & 0x10) != 0 || (v12 = *((_DWORD *)i - 26), (v12 & 4) != 0) )
        {
          *(_DWORD *)(v2 + 512) = v11 | 0x400;
          *((_DWORD *)i - 26) |= 8u;
          v26 = *i;
          if ( *(_QWORD **)(*i + 8LL) != i )
            goto LABEL_77;
          v27 = (_QWORD *)i[1];
          if ( (_QWORD *)*v27 != i )
            goto LABEL_77;
          *v27 = v26;
          *(_QWORD *)(v26 + 8) = v27;
          v28 = *((_DWORD *)i - 26);
          if ( (v28 & 2) != 0 )
          {
            *((_DWORD *)i - 26) = v28 & 0xFFFFFFFD;
            ++v3;
          }
          v29 = v42;
          v30 = (__int64 ***)(i - 3);
          if ( *v42 != (__int64 *)&v41 )
LABEL_77:
            __fastfail(3u);
          v30[1] = v42;
          *v30 = &v41;
          *v29 = v30;
          v42 = (__int64 **)(i - 3);
        }
        else if ( (v11 & 8) != 0 || (v11 & 0x200) != 0 || (v12 & 0x100) != 0 )
        {
          if ( *(i - 4) )
          {
            v37 = v42;
            v38 = (__int64 ***)(i - 3);
            if ( *v42 != (__int64 *)&v41 )
              goto LABEL_77;
            v38[1] = v42;
            *v38 = &v41;
            *v37 = v38;
            v42 = (__int64 **)(i - 3);
            v12 = *((_DWORD *)i - 26);
          }
          v39 = v12 & 0xFFFFFEFE;
          *((_DWORD *)i - 26) = v39;
          if ( (v39 & 2) != 0 )
          {
            *((_DWORD *)i - 26) = v39 & 0xFFFFFFFD;
            ++v3;
          }
        }
        else if ( (v11 & 0x1E0) != 0 )
        {
          if ( *(i - 4) || (v34 = *(i - 14)) != 0 && *(_QWORD *)(v34 + 112) )
          {
            Blink = v43.Blink;
            v24 = (_LIST_ENTRY *)(i - 3);
            if ( v43.Blink->Flink != &v43 )
              goto LABEL_77;
            v24->Blink = v43.Blink;
            v24->Flink = &v43;
            Blink->Flink = v24;
            v43.Blink = (_LIST_ENTRY *)(i - 3);
          }
        }
        else
        {
          v13 = *(_DWORD *)(i - 13) & 0x30;
          if ( (v12 & 0x30) != 0 )
          {
            *(_DWORD *)(v2 + 512) = v11 | 0x400;
            if ( *(i - 4) )
            {
              v35 = v45;
              v36 = (__int64 ***)(i - 3);
              if ( *v45 != (__int64 *)&v44 )
                goto LABEL_77;
              v36[1] = v45;
              *v36 = &v44;
              *v35 = v36;
              v45 = (__int64 **)(i - 3);
            }
            *((_DWORD *)i - 2) |= v13;
            *((_DWORD *)i - 26) &= ~v13;
            v7 |= v13;
          }
          else if ( (v12 & 1) == 0 && (v12 & 0x40) == 0 )
          {
            *(_DWORD *)(v2 + 512) = v11 | 0x400;
            v20 = (__int64 ***)(i - 3);
            v21 = v47;
            if ( *v47 != (__int64 *)&v46 )
              goto LABEL_77;
            v20[1] = v47;
            *v20 = &v46;
            *v21 = v20;
            v47 = (__int64 **)(i - 3);
            *((_DWORD *)i - 26) |= 2u;
            ++*(_DWORD *)(v2 + 880);
            *((_DWORD *)i - 26) |= 1u;
          }
        }
      }
      v6 = *(_DWORD *)(v2 + 512);
      if ( (v6 & 0x10) != 0 || (v6 & 0x200) != 0 )
      {
        if ( (v6 & 4) != 0 )
        {
          v6 &= ~4u;
          v8 = 16;
          *(_DWORD *)(v2 + 512) = v6;
        }
      }
      else if ( (v6 & 4) == 0 )
      {
        v22 = *(_DWORD *)(v2 + 880) + 1;
        *(_DWORD *)(v2 + 512) = v6 | 4;
        v6 = *(_DWORD *)(v2 + 512);
        ++v3;
        *(_DWORD *)(v2 + 880) = v22;
        v8 = 4;
      }
    }
    v14 = v6 & 0x7E0;
    if ( (v6 & 0x7E0) != 0 )
    {
      *(_DWORD *)(v2 + 512) = v6 & ~v14;
      v8 |= v14;
    }
    if ( v43.Flink == &v43 && !v8 && v46 == (__int64 *)&v46 && !v7 && v44 == (__int64 *)&v44 && v41 == (__int64 *)&v41 )
      break;
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v9);
    KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
    while ( 1 )
    {
      v16 = (__int64 **)v41;
      if ( v41 == (__int64 *)&v41 )
        break;
      if ( (__int64 **)v41[1] != &v41 )
        goto LABEL_77;
      v31 = (__int64 *)*v41;
      if ( *(__int64 **)(*v41 + 8) != v41 )
        goto LABEL_77;
      v41 = (__int64 *)*v41;
      v31[1] = (__int64)&v41;
      PmTakePartition((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v16 - 15), (v8 & 0x10) != 0);
      if ( (*(_DWORD *)(v16 - 10) & 8) != 0 )
      {
        v32 = v49;
        if ( *v49 != (__int64 *)&v48 )
          goto LABEL_77;
        v16[1] = (__int64 *)v49;
        *v16 = (__int64 *)&v48;
        *v32 = (__int64 *)v16;
        v49 = v16;
      }
    }
    if ( (v8 & 0x10) != 0 )
      PmTakeDisk((struct _DEVICE_EXTENSION *)v2);
    if ( (v8 & 0x40) != 0 )
      PmQueryDepends((struct _DEVICE_EXTENSION *)v2, &v43);
    if ( (v8 & 0x80u) != 0 )
      PmPowerChanged((struct _DEVICE_EXTENSION *)v2, &v43);
    if ( (v8 & 0x20) != 0 )
      PmSplitAndRedirect((struct _DEVICE_EXTENSION *)v2, &v43);
    if ( (v8 & 0x100) != 0 )
      PmQueryVeto((struct _DEVICE_EXTENSION *)v2, &v43);
    if ( (v8 & 0x400) != 0 )
    {
      v4 = 1;
      v50 = 1;
    }
    else
    {
      v4 = v50;
    }
    while ( v43.Flink != &v43 )
    {
      if ( v43.Flink->Blink != &v43 )
        goto LABEL_77;
      Flink = v43.Flink->Flink;
      if ( v43.Flink->Flink->Blink != v43.Flink )
        goto LABEL_77;
      v43.Flink = v43.Flink->Flink;
      Flink->Blink = &v43;
    }
    while ( 1 )
    {
      v17 = v44;
      if ( v44 == (__int64 *)&v44 )
        break;
      if ( (__int64 **)v44[1] != &v44 )
        goto LABEL_77;
      v40 = (__int64 *)*v44;
      if ( *(__int64 **)(*v44 + 8) != v44 )
        goto LABEL_77;
      v44 = (__int64 *)*v44;
      v40[1] = (__int64)&v44;
      if ( (v17[2] & 0x10) != 0 )
        PmPartitionChanged((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v17 - 15));
    }
    if ( (v8 & 4) != 0 )
      PmGiveDisk((struct _DEVICE_EXTENSION *)v2);
    while ( 1 )
    {
      v18 = v46;
      if ( v46 == (__int64 *)&v46 )
        break;
      if ( (__int64 **)v46[1] != &v46 )
        goto LABEL_77;
      v19 = (__int64 *)*v46;
      if ( *(__int64 **)(*v46 + 8) != v46 )
        goto LABEL_77;
      v46 = (__int64 *)*v46;
      v19[1] = (__int64)&v46;
      PmGivePartition((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v18 - 15));
    }
  }
  *(_BYTE *)(v2 + 816) = 0;
  KeSetEvent((PRKEVENT)(v2 + 824), 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v9);
  KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
  PmDecrementPendingPartitionsCount((struct _DEVICE_EXTENSION *)v2);
  if ( v4 )
    PmSendTelemetry((struct _DEVICE_EXTENSION *)v2);
  while ( 1 )
  {
    v15 = v48;
    if ( v48 == (__int64 *)&v48 )
      break;
    if ( (__int64 **)v48[1] != &v48 )
      goto LABEL_77;
    v33 = (__int64 *)*v48;
    if ( *(__int64 **)(*v48 + 8) != v48 )
      goto LABEL_77;
    v48 = (__int64 *)*v48;
    v33[1] = (__int64)&v48;
    PmDeletePartition(v15 - 15);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), *(PVOID *)(v2 + 848), 0x20u);
}
