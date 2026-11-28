/*
 * XREFs of ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00015B0
 * Callers:
 *     ?PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001580 (-PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionOverlapCount @ 0x1C0001ED0 (PartitionOverlapCount.c)
 *     PmEnumerateOverlaps @ 0x1C00028F0 (PmEnumerateOverlaps.c)
 */

__int64 __fastcall PartitionIo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx
  int v6; // ebx
  char *v7; // r12
  __int64 v8; // rax
  __int64 v9; // rax
  _QWORD *v10; // r15
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // rbp
  _QWORD *v13; // r13
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rdx
  _QWORD *v23; // rax
  __int64 v24; // rcx
  _IRP *v25; // rsi
  struct _MDL *v26; // rcx
  unsigned __int64 v27; // rax
  int v28; // r15d
  int v29; // ebx
  __int64 v30; // rax
  int v31; // ecx
  _QWORD *v32; // rdx
  __int64 v33; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int128 v35; // [rsp+48h] [rbp-60h] BYREF
  __int128 v36; // [rsp+58h] [rbp-50h]
  unsigned __int64 v37; // [rsp+B0h] [rbp+8h]
  __int64 v38; // [rsp+B0h] [rbp+8h]
  __int64 v39; // [rsp+B8h] [rbp+10h]

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  v35 = 0LL;
  v36 = 0LL;
  v5 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v2 + 400);
  v6 = 0;
  v39 = v3;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !ExAcquireRundownProtectionCacheAware(v5) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 448), &LockHandle);
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 400)) )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
      v21 = (_QWORD *)((char *)a2 + 168);
      v22 = *(_QWORD **)(v2 + 440);
      if ( *v22 != v2 + 432 )
        goto LABEL_44;
      *v21 = v2 + 432;
      v6 = 259;
      *((_QWORD *)a2 + 22) = v22;
      *v22 = v21;
      *(_QWORD *)(v2 + 440) = v21;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  if ( v6 )
    return (unsigned int)v6;
  v7 = (char *)a2 + 168;
  *((_QWORD *)a2 + 22) = (char *)a2 + 168;
  *((_QWORD *)a2 + 21) = (char *)a2 + 168;
  v8 = *((_QWORD *)a2 + 23);
  *(_OWORD *)(v8 - 72) = *(_OWORD *)v8;
  *(_OWORD *)(v8 - 56) = *(_OWORD *)(v8 + 16);
  *(_OWORD *)(v8 - 40) = *(_OWORD *)(v8 + 32);
  *(_QWORD *)(v8 - 24) = *(_QWORD *)(v8 + 48);
  *(_BYTE *)(v8 - 69) = 0;
  v9 = *((_QWORD *)a2 + 23);
  *(_QWORD *)(v9 - 16) = PartitionIoCompletion;
  *(_QWORD *)(v9 - 8) = 0LL;
  *(_BYTE *)(v9 - 69) = -32;
  if ( (*(_DWORD *)(v2 + 40) & 0x80u) != 0 )
  {
    v6 = -1073741810;
    goto LABEL_26;
  }
  *(_QWORD *)&v35 = v2;
  *((_QWORD *)&v35 + 1) = a2;
  v10 = *(_QWORD **)(v2 + 312);
  v11 = *(unsigned int *)(v3 + 8);
  v12 = *(_QWORD *)(v3 + 24);
  if ( v10 == (_QWORD *)(v2 + 312) )
  {
LABEL_35:
    if ( v11 )
    {
      v28 = v11;
      v6 = PartitionOverlapCount(3, 0, v11, v12, (__int64)&v35);
      if ( v6 < 0 )
        goto LABEL_14;
      LODWORD(v11) = 0;
      LODWORD(v12) = v28 + v12;
    }
LABEL_13:
    v6 = PartitionOverlapCount(4, 0, v11, v12, (__int64)&v35);
LABEL_14:
    if ( v6 < 0 )
      goto LABEL_26;
    if ( (_DWORD)v36 == 1 )
    {
      *(_QWORD *)(*((_QWORD *)a2 + 23) - 48LL) = *((_QWORD *)&v36 + 1);
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    }
    v6 = PmEnumerateOverlaps(
           (int)v2 + 312,
           *(_QWORD *)(v39 + 24),
           *(_DWORD *)(v39 + 8),
           (unsigned int)&PartitionOverlapIo,
           (__int64)&v35);
    if ( v6 < 0 )
      goto LABEL_26;
    *((_QWORD *)a2 + 23) -= 72LL;
    v29 = 0;
    --*((_BYTE *)a2 + 67);
    v30 = *((_QWORD *)a2 + 23);
    *((_QWORD *)a2 + 7) = 0LL;
    *((_DWORD *)a2 + 12) = 0;
    *(_BYTE *)(v30 + 3) |= 1u;
    v31 = v36;
    *((_QWORD *)a2 + 15) = (int)v36;
    if ( !v31 )
      return 259;
    while ( 1 )
    {
      v32 = *(_QWORD **)v7;
      if ( *(char **)(*(_QWORD *)v7 + 8LL) != v7 )
        break;
      v33 = *v32;
      if ( *(_QWORD **)(*v32 + 8LL) != v32 )
        break;
      *(_QWORD *)v7 = v33;
      *(_QWORD *)(v33 + 8) = v7;
      v32[1] = v32;
      *v32 = v32;
      IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)(v32 - 21));
      if ( ++v29 >= (unsigned int)v36 )
        return 259;
    }
LABEL_44:
    __fastfail(3u);
  }
  while ( 1 )
  {
    v13 = v10;
    v10 = (_QWORD *)*v10;
    v14 = v13[2];
    if ( v14 > v12 )
    {
      v27 = v14 - v12;
      if ( v27 >= v11 )
        goto LABEL_35;
      v38 = (unsigned int)v27;
      v6 = PartitionOverlapCount(1, 0, v27, v12, (__int64)&v35);
      if ( v6 < 0 )
        goto LABEL_26;
      v11 -= v38;
      v12 += v38;
    }
    if ( !v11 )
      goto LABEL_13;
    v15 = v13[2];
    if ( v15 <= v12 )
    {
      v16 = v12 - v15;
      v17 = v13[4];
      if ( v16 < v17 )
        break;
    }
LABEL_18:
    if ( v10 == (_QWORD *)(v2 + 312) )
      goto LABEL_35;
  }
  v18 = v17 - v16;
  v19 = v11;
  if ( v18 < v11 )
    v19 = v18;
  v37 = v19;
  v6 = PartitionOverlapCount(2, (_DWORD)v13, v19, v12, (__int64)&v35);
  if ( v6 >= 0 )
  {
    v12 += v37;
    v11 -= v37;
    if ( !v11 )
      goto LABEL_13;
    goto LABEL_18;
  }
LABEL_26:
  while ( 1 )
  {
    v23 = *(_QWORD **)v7;
    if ( *(char **)v7 == v7 )
      break;
    if ( (char *)v23[1] != v7 )
      goto LABEL_44;
    v24 = *v23;
    if ( *(_QWORD **)(*v23 + 8LL) != v23 )
      goto LABEL_44;
    *(_QWORD *)v7 = v24;
    v25 = (_IRP *)(v23 - 21);
    *(_QWORD *)(v24 + 8) = v7;
    v26 = (struct _MDL *)*(v23 - 20);
    if ( v26 )
      IoFreeMdl(v26);
    IoFreeIrp(v25);
  }
  --*((_BYTE *)a2 + 67);
  *((_QWORD *)a2 + 23) -= 72LL;
  *((_QWORD *)a2 + 7) = 0LL;
  *((_DWORD *)a2 + 12) = v6;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v6;
}
