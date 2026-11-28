/*
 * XREFs of ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1C0001FB0
 * Callers:
 *     <none>
 * Callees:
 *     PmDecrementPendingPartitionsCount @ 0x1C000256C (PmDecrementPendingPartitionsCount.c)
 *     ?PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C00044C0 (-PmQueryDepends@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z @ 0x1C0004A94 (-PmTakePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@E@Z.c)
 *     PmDeletePartition @ 0x1C0004DD4 (PmDeletePartition.c)
 *     ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C0009BDC (-PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1C0010C50 (-PmPartitionChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmQueryVeto@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C0010F24 (-PmQueryVeto@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C00110E0 (-PmSplitAndRedirect@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 *     ?PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C001FB18 (-PmTakeDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     PmSendTelemetry @ 0x1C00215E8 (PmSendTelemetry.c)
 *     ?PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0023188 (-PmGiveDisk@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z @ 0x1C00294CC (-PmPowerChanged@@YAXPEAU_DEVICE_EXTENSION@@PEAU_LIST_ENTRY@@@Z.c)
 */

void __fastcall PmNotificationWorkItem(_QWORD *DeviceObject, PVOID Context)
{
  __int64 v2; // rdi
  unsigned int v3; // r13d
  char v4; // r14
  KIRQL v5; // al
  int v6; // esi
  int v7; // r10d
  KIRQL v8; // bl
  _QWORD *i; // rcx
  int v10; // eax
  int v11; // edx
  int v12; // r8d
  int v13; // eax
  int v14; // ecx
  __int64 *v15; // rcx
  int v16; // r14d
  __int64 **v17; // rsi
  __int64 *v18; // rax
  __int64 *v19; // rdx
  __int64 *v20; // rax
  __int64 ***v21; // rax
  _QWORD *v22; // rdx
  __int64 v23; // rdx
  _QWORD *v24; // rax
  int v25; // eax
  _QWORD *v26; // rdx
  __int64 ***v27; // rax
  __int64 *v28; // rax
  __int64 **v29; // rax
  __int64 *v30; // rax
  _LIST_ENTRY *Blink; // rdx
  _LIST_ENTRY *v32; // rax
  _LIST_ENTRY *Flink; // rcx
  __int64 v34; // rax
  _QWORD *v35; // rdx
  __int64 ***v36; // rax
  _QWORD *v37; // rdx
  __int64 ***v38; // rax
  unsigned int v39; // eax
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
  char v50; // [rsp+C0h] [rbp+40h]
  char v51; // [rsp+D0h] [rbp+50h]
  __int16 v52; // [rsp+D8h] [rbp+58h]

  v2 = DeviceObject[8];
  v43.Blink = &v43;
  v3 = 0;
  v51 = 0;
  v43.Flink = &v43;
  v4 = 0;
  v50 = 0;
  v47 = &v46;
  v46 = (__int64 *)&v46;
  v49 = &v48;
  v48 = (__int64 *)&v48;
  v45 = &v44;
  v44 = (__int64 *)&v44;
  v42 = &v41;
  v41 = (__int64 *)&v41;
  while ( 1 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 56), Executive, 0, 0, 0LL);
    v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
    v6 = 0;
    v7 = 0;
    v52 = 0;
    v8 = v5;
    if ( (*(_DWORD *)(v2 + 512) & 2) == 0 )
      goto LABEL_16;
    for ( i = *(_QWORD **)(v2 + 896); i != (_QWORD *)(v2 + 896); i = (_QWORD *)*i )
    {
      *((_DWORD *)i - 2) = 0;
      v10 = *(_DWORD *)(v2 + 512);
      if ( (v10 & 0x10) != 0 || (v11 = *((_DWORD *)i - 26), (v11 & 4) != 0) )
      {
        *(_DWORD *)(v2 + 512) = v10 | 0x400;
        *((_DWORD *)i - 26) |= 8u;
        v23 = *i;
        if ( *(_QWORD **)(*i + 8LL) != i )
          goto LABEL_79;
        v24 = (_QWORD *)i[1];
        if ( (_QWORD *)*v24 != i )
          goto LABEL_79;
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        v25 = *((_DWORD *)i - 26);
        if ( (v25 & 2) != 0 )
        {
          *((_DWORD *)i - 26) = v25 & 0xFFFFFFFD;
          ++v3;
        }
        v26 = v42;
        v27 = (__int64 ***)(i - 3);
        if ( *v42 != (__int64 *)&v41 )
LABEL_79:
          __fastfail(3u);
        v27[1] = v42;
        *v27 = &v41;
        *v26 = v27;
        v42 = (__int64 **)(i - 3);
      }
      else if ( (v10 & 8) != 0 || (v10 & 0x200) != 0 || (v11 & 0x100) != 0 )
      {
        if ( *(i - 4) )
        {
          v37 = v42;
          v38 = (__int64 ***)(i - 3);
          if ( *v42 != (__int64 *)&v41 )
            goto LABEL_79;
          v38[1] = v42;
          *v38 = &v41;
          *v37 = v38;
          v42 = (__int64 **)(i - 3);
        }
        v39 = *(_DWORD *)(i - 13) & 0xFFFFFEFE;
        *((_DWORD *)i - 26) = v39;
        if ( (v39 & 2) != 0 )
        {
          *((_DWORD *)i - 26) = v39 & 0xFFFFFFFD;
          ++v3;
        }
      }
      else if ( (v10 & 0x1E0) != 0 )
      {
        if ( *(i - 4) || (v34 = *(i - 14)) != 0 && *(_QWORD *)(v34 + 112) )
        {
          Blink = v43.Blink;
          v32 = (_LIST_ENTRY *)(i - 3);
          if ( v43.Blink->Flink != &v43 )
            goto LABEL_79;
          v32->Blink = v43.Blink;
          v32->Flink = &v43;
          Blink->Flink = v32;
          v43.Blink = (_LIST_ENTRY *)(i - 3);
        }
      }
      else
      {
        v12 = *(_DWORD *)(i - 13) & 0x30;
        if ( (v11 & 0x30) != 0 )
        {
          *(_DWORD *)(v2 + 512) = v10 | 0x400;
          if ( *(i - 4) )
          {
            v35 = v45;
            v36 = (__int64 ***)(i - 3);
            if ( *v45 != (__int64 *)&v44 )
              goto LABEL_79;
            v36[1] = v45;
            *v36 = &v44;
            *v35 = v36;
            v45 = (__int64 **)(i - 3);
          }
          *((_DWORD *)i - 2) |= v12;
          *((_DWORD *)i - 26) &= ~v12;
          v7 |= v12;
        }
        else if ( (v11 & 1) == 0 && (v11 & 0x40) == 0 )
        {
          *(_DWORD *)(v2 + 512) = v10 | 0x400;
          v21 = (__int64 ***)(i - 3);
          v22 = v47;
          if ( *v47 != (__int64 *)&v46 )
            goto LABEL_79;
          v21[1] = v47;
          *v21 = &v46;
          *v22 = v21;
          v47 = (__int64 **)(i - 3);
          *((_DWORD *)i - 26) |= 2u;
          ++*(_DWORD *)(v2 + 880);
          *((_DWORD *)i - 26) |= 1u;
        }
      }
    }
    v13 = *(_DWORD *)(v2 + 512);
    if ( (v13 & 0x10) == 0 && (v13 & 0x200) == 0 )
    {
      if ( (v13 & 4) != 0 )
        goto LABEL_16;
      v6 = 4;
      *(_DWORD *)(v2 + 512) = v13 | 4;
      ++*(_DWORD *)(v2 + 880);
      ++v3;
      goto LABEL_56;
    }
    if ( (v13 & 4) != 0 )
    {
      v6 = 16;
      *(_DWORD *)(v2 + 512) = v13 & 0xFFFFFFFB;
LABEL_56:
      v52 = v6;
    }
LABEL_16:
    v14 = *(_DWORD *)(v2 + 512) & 0x7E0;
    if ( v14 )
    {
      v6 |= v14;
      *(_DWORD *)(v2 + 512) &= ~v14;
      v52 = v6;
    }
    if ( v43.Flink == &v43 && !v6 && v46 == (__int64 *)&v46 && !v7 && v44 == (__int64 *)&v44 && v41 == (__int64 *)&v41 )
      break;
    KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v8);
    KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
    if ( v4 )
      goto LABEL_25;
    v16 = v6 & 0x10;
    while ( 1 )
    {
      v17 = (__int64 **)v41;
      if ( v41 == (__int64 *)&v41 )
        break;
      if ( (__int64 **)v41[1] != &v41 )
        goto LABEL_79;
      v28 = (__int64 *)*v41;
      if ( *(__int64 **)(*v41 + 8) != v41 )
        goto LABEL_79;
      v41 = (__int64 *)*v41;
      v28[1] = (__int64)&v41;
      PmTakePartition((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v17 - 15), v16 != 0);
      if ( (*(_DWORD *)(v17 - 10) & 8) != 0 )
      {
        v29 = v49;
        if ( *v49 != (__int64 *)&v48 )
          goto LABEL_79;
        v17[1] = (__int64 *)v49;
        *v17 = (__int64 *)&v48;
        *v29 = (__int64 *)v17;
        v49 = v17;
      }
    }
    if ( v16 )
      PmTakeDisk((struct _DEVICE_EXTENSION *)v2);
    v4 = v50;
    if ( (v52 & 0x40) != 0 )
      PmQueryDepends((struct _DEVICE_EXTENSION *)v2, &v43);
    if ( (v52 & 0x80u) != 0 )
      PmPowerChanged((struct _DEVICE_EXTENSION *)v2, &v43);
    if ( (v52 & 0x20) != 0 )
      PmSplitAndRedirect((struct _DEVICE_EXTENSION *)v2, &v43);
    if ( (v52 & 0x100) != 0 )
      PmQueryVeto((struct _DEVICE_EXTENSION *)v2, &v43);
    if ( (v52 & 0x400) != 0 )
      v51 = 1;
    while ( v43.Flink != &v43 )
    {
      if ( v43.Flink->Blink != &v43 )
        goto LABEL_79;
      Flink = v43.Flink->Flink;
      if ( v43.Flink->Flink->Blink != v43.Flink )
        goto LABEL_79;
      v43.Flink = v43.Flink->Flink;
      Flink->Blink = &v43;
    }
    while ( 1 )
    {
      v18 = v44;
      if ( v44 == (__int64 *)&v44 )
        break;
      if ( (__int64 **)v44[1] != &v44 )
        goto LABEL_79;
      v40 = (__int64 *)*v44;
      if ( *(__int64 **)(*v44 + 8) != v44 )
        goto LABEL_79;
      v44 = (__int64 *)*v44;
      v40[1] = (__int64)&v44;
      if ( (v18[2] & 0x10) != 0 )
      {
        PmPartitionChanged((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v18 - 15));
        v50 = v4;
      }
    }
    if ( (v52 & 4) != 0 )
    {
      PmGiveDisk((struct _DEVICE_EXTENSION *)v2);
      v50 = v4;
    }
    while ( 1 )
    {
      v19 = v46;
      if ( v46 == (__int64 *)&v46 )
        break;
      if ( (__int64 **)v46[1] != &v46 )
        goto LABEL_79;
      v20 = (__int64 *)*v46;
      if ( *(__int64 **)(*v46 + 8) != v46 )
        goto LABEL_79;
      v46 = (__int64 *)*v46;
      v20[1] = (__int64)&v46;
      PmGivePartition((struct _DEVICE_EXTENSION *)v2, (struct _PARTITION_EXTENSION *)(v19 - 15));
    }
  }
  *(_BYTE *)(v2 + 816) = 0;
  KeSetEvent((PRKEVENT)(v2 + 824), 0, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v8);
  KeReleaseMutex((PRKMUTEX)(v2 + 56), 0);
LABEL_25:
  PmDecrementPendingPartitionsCount(v2, v3);
  if ( v51 )
    PmSendTelemetry((struct _DEVICE_EXTENSION *)v2);
  while ( 1 )
  {
    v15 = v48;
    if ( v48 == (__int64 *)&v48 )
      break;
    if ( (__int64 **)v48[1] != &v48 )
      goto LABEL_79;
    v30 = (__int64 *)*v48;
    if ( *(__int64 **)(*v48 + 8) != v48 )
      goto LABEL_79;
    v48 = (__int64 *)*v48;
    v30[1] = (__int64)&v48;
    PmDeletePartition(v15 - 15);
  }
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), *(PVOID *)(v2 + 848), 0x20u);
}
