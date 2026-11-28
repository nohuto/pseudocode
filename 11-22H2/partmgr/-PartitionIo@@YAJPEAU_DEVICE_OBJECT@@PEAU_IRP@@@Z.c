/*
 * XREFs of ?PartitionIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001590
 * Callers:
 *     ?PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001560 (-PartitionWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionOverlapCount @ 0x1C0001EB0 (PartitionOverlapCount.c)
 *     PmEnumerateOverlaps @ 0x1C0004060 (PmEnumerateOverlaps.c)
 */

__int64 __fastcall PartitionIo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r15
  _QWORD *v3; // rdi
  __int64 v4; // rbp
  struct _EX_RUNDOWN_REF_CACHE_AWARE *v5; // rcx
  int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // r13d
  _QWORD *v11; // r12
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rbp
  _QWORD *v14; // r13
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  int v21; // r12d
  _QWORD *v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rcx
  _IRP *v26; // rbp
  struct _MDL *v27; // rcx
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  int v30; // ecx
  _QWORD *v31; // rdx
  __int64 v32; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-78h] BYREF
  __int128 v34; // [rsp+48h] [rbp-60h] BYREF
  __int128 v35; // [rsp+58h] [rbp-50h]
  unsigned __int64 v36; // [rsp+B0h] [rbp+8h]
  __int64 v37; // [rsp+B0h] [rbp+8h]
  __int64 v38; // [rsp+B8h] [rbp+10h]

  v2 = *((_QWORD *)a1 + 8);
  v3 = (_QWORD *)((char *)a2 + 168);
  v4 = *((_QWORD *)a2 + 23);
  v34 = 0LL;
  v35 = 0LL;
  v5 = *(struct _EX_RUNDOWN_REF_CACHE_AWARE **)(v2 + 400);
  v38 = v4;
  v7 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !ExAcquireRundownProtectionCacheAware(v5) )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v2 + 448), &LockHandle);
    if ( !ExAcquireRundownProtectionCacheAware(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(v2 + 400)) )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 23) + 3LL) |= 1u;
      v23 = *(_QWORD **)(v2 + 440);
      if ( *v23 != v2 + 432 )
        goto LABEL_47;
      *v3 = v2 + 432;
      v7 = 259;
      v3[1] = v23;
      *v23 = v3;
      *(_QWORD *)(v2 + 440) = v3;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v7 )
      return (unsigned int)v7;
  }
  v3[1] = v3;
  *v3 = v3;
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
    v7 = -1073741810;
    goto LABEL_25;
  }
  *(_QWORD *)&v34 = v2;
  v10 = v2 + 312;
  *((_QWORD *)&v34 + 1) = a2;
  v11 = *(_QWORD **)(v2 + 312);
  v12 = *(unsigned int *)(v4 + 8);
  v13 = *(_QWORD *)(v4 + 24);
  if ( v11 == (_QWORD *)(v2 + 312) )
  {
LABEL_38:
    if ( v12 )
    {
      v21 = 0;
      v7 = PartitionOverlapCount(3, 0, v12, v13, (__int64)&v34);
      if ( v7 < 0 )
        goto LABEL_15;
      LODWORD(v13) = v12 + v13;
      LODWORD(v12) = 0;
LABEL_14:
      v7 = PartitionOverlapCount(4, 0, v12, v13, (__int64)&v34);
LABEL_15:
      if ( v7 < 0 )
        goto LABEL_25;
      if ( (_DWORD)v35 == 1 )
      {
        *(_QWORD *)(*((_QWORD *)a2 + 23) - 48LL) = *((_QWORD *)&v35 + 1);
        return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
      }
      v7 = PmEnumerateOverlaps(
             v10,
             *(_QWORD *)(v38 + 24),
             *(_DWORD *)(v38 + 8),
             (unsigned int)&PartitionOverlapIo,
             (__int64)&v34);
      if ( v7 < 0 )
        goto LABEL_25;
      *((_QWORD *)a2 + 23) -= 72LL;
      --*((_BYTE *)a2 + 67);
      v29 = *((_QWORD *)a2 + 23);
      *((_QWORD *)a2 + 7) = 0LL;
      *((_DWORD *)a2 + 12) = 0;
      *(_BYTE *)(v29 + 3) |= 1u;
      v30 = v35;
      *((_QWORD *)a2 + 15) = (int)v35;
      if ( !v30 )
        return 259;
      while ( 1 )
      {
        v31 = (_QWORD *)*v3;
        if ( *(_QWORD **)(*v3 + 8LL) != v3 )
          break;
        v32 = *v31;
        if ( *(_QWORD **)(*v31 + 8LL) != v31 )
          break;
        *v3 = v32;
        *(_QWORD *)(v32 + 8) = v3;
        v31[1] = v31;
        *v31 = v31;
        IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), (PIRP)(v31 - 21));
        if ( ++v21 >= (unsigned int)v35 )
          return 259;
      }
LABEL_47:
      __fastfail(3u);
    }
LABEL_13:
    v21 = 0;
    goto LABEL_14;
  }
  while ( 1 )
  {
    v14 = v11;
    v11 = (_QWORD *)*v11;
    v15 = v14[2];
    if ( v15 <= v13 )
      goto LABEL_5;
    v28 = v15 - v13;
    if ( v28 >= v12 )
    {
      v10 = v2 + 312;
      goto LABEL_38;
    }
    v37 = (unsigned int)v28;
    v7 = PartitionOverlapCount(1, 0, v28, v13, (__int64)&v34);
    if ( v7 < 0 )
      break;
    v12 -= v37;
    v13 += v37;
LABEL_5:
    if ( !v12 )
      goto LABEL_12;
    v16 = v14[2];
    if ( v16 > v13 )
      goto LABEL_34;
    v17 = v13 - v16;
    v18 = v14[4];
    if ( v17 >= v18 )
      goto LABEL_34;
    v19 = v18 - v17;
    v20 = v12;
    if ( v19 < v12 )
      v20 = v19;
    v36 = v20;
    v7 = PartitionOverlapCount(2, (_DWORD)v14, v20, v13, (__int64)&v34);
    if ( v7 < 0 )
      break;
    v13 += v36;
    v12 -= v36;
    if ( !v12 )
    {
LABEL_12:
      v10 = v2 + 312;
      goto LABEL_13;
    }
LABEL_34:
    v10 = v2 + 312;
    if ( v11 == (_QWORD *)(v2 + 312) )
      goto LABEL_38;
  }
LABEL_25:
  while ( 1 )
  {
    v24 = (_QWORD *)*v3;
    if ( (_QWORD *)*v3 == v3 )
      break;
    if ( (_QWORD *)v24[1] != v3 )
      goto LABEL_47;
    v25 = *v24;
    if ( *(_QWORD **)(*v24 + 8LL) != v24 )
      goto LABEL_47;
    *v3 = v25;
    v26 = (_IRP *)(v24 - 21);
    *(_QWORD *)(v25 + 8) = v3;
    v27 = (struct _MDL *)*(v24 - 20);
    if ( v27 )
      IoFreeMdl(v27);
    IoFreeIrp(v26);
  }
  --*((_BYTE *)a2 + 67);
  *((_QWORD *)a2 + 23) -= 72LL;
  *((_QWORD *)a2 + 7) = 0LL;
  *((_DWORD *)a2 + 12) = v7;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v7;
}
