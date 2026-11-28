/*
 * XREFs of PartitionIoctlDsm @ 0x1C001D0A8
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00027E0 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionSendRequest @ 0x1C0002A90 (PartitionSendRequest.c)
 *     PartitionLength @ 0x1C0002B2C (PartitionLength.c)
 *     PmEnumerateOverlaps @ 0x1C0004060 (PmEnumerateOverlaps.c)
 *     QuadAlignOffset @ 0x1C000B434 (QuadAlignOffset.c)
 *     memmove @ 0x1C000B740 (memmove.c)
 */

__int64 __fastcall PartitionIoctlDsm(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  unsigned int v3; // r9d
  __int64 v4; // r13
  unsigned int v5; // r12d
  unsigned int v7; // r8d
  int v8; // ebx
  _DWORD *v9; // rdi
  int v10; // r10d
  unsigned int *v11; // r14
  int v12; // edx
  unsigned int v13; // ecx
  unsigned int v14; // eax
  unsigned __int64 v16; // rax
  unsigned int v17; // r14d
  unsigned __int64 *v18; // rsi
  _QWORD **v19; // rax
  unsigned int v20; // ecx
  int v21; // r10d
  int v22; // ebx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  unsigned int v25; // r12d
  _DWORD *Pool2; // rax
  _DWORD *v27; // rsi
  unsigned int v28; // ecx
  unsigned int v29; // r8d
  unsigned int v30; // eax
  int v31; // eax
  unsigned __int64 v32; // rax
  unsigned int v33; // eax
  unsigned __int64 *v34; // rbx
  unsigned __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  __int128 v41; // [rsp+30h] [rbp-28h] BYREF
  __int128 v42; // [rsp+40h] [rbp-18h]
  unsigned int *v44; // [rsp+A8h] [rbp+50h] BYREF
  char *v45; // [rsp+B0h] [rbp+58h] BYREF
  __int64 v46; // [rsp+B8h] [rbp+60h]

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v45 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = 0;
  v41 = 0LL;
  v46 = v2;
  v42 = 0LL;
  v7 = *(_DWORD *)(v2 + 16);
  if ( v7 < 0x1C )
    goto LABEL_2;
  v9 = *(_DWORD **)(a2 + 24);
  v10 = v9[4];
  v11 = v9 + 3;
  v44 = v9 + 3;
  if ( v10 )
  {
    v5 = v10 + *v11;
    if ( v5 < *v11 )
      goto LABEL_25;
    if ( *v11 < 0x1C || v7 < v5 )
      goto LABEL_2;
  }
  else
  {
    v44 = v9 + 3;
  }
  v12 = v9[6];
  if ( v12 )
  {
    if ( (v9[2] & 1) != 0 )
      goto LABEL_2;
    v13 = v9[5];
    v3 = v12 + v13;
    if ( v12 + v13 >= v13 )
    {
      if ( v13 && (v12 & 0xF) == 0 && v13 >= 0x1C && v7 >= v3 && (((_BYTE)v9 + (_BYTE)v13) & 7) == 0 )
        goto LABEL_17;
LABEL_2:
      v8 = -1073741811;
LABEL_52:
      *(_DWORD *)(a2 + 48) = v8;
      IofCompleteRequest((PIRP)a2, 0);
      return (unsigned int)v8;
    }
LABEL_25:
    v8 = -1073741675;
    goto LABEL_52;
  }
LABEL_17:
  if ( v10 && v12 )
  {
    v14 = v9[5];
    if ( !(*v11 >= v14 ? v3 <= *v11 : v5 <= v14) )
      goto LABEL_2;
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v4 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( (v9[2] & 1) != 0 )
  {
    v16 = PartitionLength(v4, 1);
    v8 = PmEnumerateOverlaps(
           (_QWORD **)(v4 + 312),
           0LL,
           v16,
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
           (__int64)&v41);
    if ( v8 < 0 )
    {
LABEL_51:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
      goto LABEL_52;
    }
  }
  else
  {
    v17 = v9[6];
    v18 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v17 >= 0x10 )
    {
      v19 = (_QWORD **)(v4 + 312);
      do
      {
        v8 = PmEnumerateOverlaps(
               v19,
               *v18,
               v18[1],
               (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
               (__int64)&v41);
        if ( v8 < 0 )
          goto LABEL_51;
        v17 -= 16;
        v19 = (_QWORD **)(v4 + 312);
        v18 += 2;
      }
      while ( v17 >= 0x10 );
    }
    v2 = v46;
    v11 = v44;
  }
  if ( !(_DWORD)v42 )
  {
    v8 = -1073741811;
    goto LABEL_51;
  }
  v20 = 28;
  if ( v9[4] )
    v20 = v5;
  LODWORD(v44) = v20;
  v8 = QuadAlignOffset(v20, &v44);
  if ( v8 < 0 )
    goto LABEL_51;
  v22 = (int)v44;
  v23 = (_DWORD)v44 + 16 * v21;
  if ( v23 < (unsigned int)v44 )
  {
    v8 = -1073741675;
    goto LABEL_51;
  }
  v24 = *(_DWORD *)(v2 + 8);
  if ( v23 >= v24 )
    v24 = (_DWORD)v44 + 16 * v21;
  v25 = v24;
  Pool2 = (_DWORD *)ExAllocatePool2(74LL, v24, 1112108368LL);
  v27 = Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741670;
    goto LABEL_51;
  }
  v28 = v9[4];
  v29 = *v11;
  *Pool2 = 28;
  Pool2[1] = v9[1];
  v30 = v9[2] & 0xFFFFFFFE;
  v27[3] = v29;
  v27[2] = v30;
  v31 = 16 * v42;
  v27[4] = v28;
  v27[5] = v22;
  v27[6] = v31;
  if ( v28 )
    memmove((char *)v27 + v29, (char *)v9 + v29, v28);
  v45 = (char *)v27 + (unsigned int)v27[5];
  if ( (v9[2] & 1) != 0 )
  {
    v32 = PartitionLength(v4, 1);
    PmEnumerateOverlaps(
      (_QWORD **)(v4 + 312),
      0LL,
      v32,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v45);
  }
  else
  {
    v33 = v9[6];
    v34 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v33 >= 0x10 )
    {
      v35 = (unsigned __int64)v33 >> 4;
      do
      {
        PmEnumerateOverlaps(
          (_QWORD **)(v4 + 312),
          *v34,
          v34[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v45);
        v34 += 2;
        --v35;
      }
      while ( v35 );
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v4 + 24) + 56LL), 0);
  v36 = *(_QWORD *)(a2 + 184);
  *(_OWORD *)(v36 - 72) = *(_OWORD *)v36;
  *(_OWORD *)(v36 - 56) = *(_OWORD *)(v36 + 16);
  *(_OWORD *)(v36 - 40) = *(_OWORD *)(v36 + 32);
  *(_QWORD *)(v36 - 24) = *(_QWORD *)(v36 + 48);
  *(_BYTE *)(v36 - 69) = 0;
  v37 = *(_QWORD *)(a2 + 184);
  *(_BYTE *)(v37 - 70) |= 0x12u;
  *(_DWORD *)(v37 - 56) = v25;
  v38 = *(_QWORD *)(a2 + 24);
  v39 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(a2 + 24) = v27;
  *(_QWORD *)(v39 - 16) = PartitionIoctlDsmCompletion;
  *(_QWORD *)(v39 - 8) = v38;
  *(_BYTE *)(v39 - 69) = -32;
  return (unsigned int)PartitionSendRequest(a1, (_IRP *)a2);
}
