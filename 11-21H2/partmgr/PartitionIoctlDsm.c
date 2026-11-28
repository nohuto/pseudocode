/*
 * XREFs of PartitionIoctlDsm @ 0x1C001C814
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002A00 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PmEnumerateOverlaps @ 0x1C00028F0 (PmEnumerateOverlaps.c)
 *     PartitionSendRequest @ 0x1C0002CBC (PartitionSendRequest.c)
 *     PartitionLength @ 0x1C0002D58 (PartitionLength.c)
 *     RtlULongAdd @ 0x1C0004274 (RtlULongAdd.c)
 *     QuadAlignOffset @ 0x1C000B644 (QuadAlignOffset.c)
 *     memmove @ 0x1C000B940 (memmove.c)
 */

__int64 __fastcall PartitionIoctlDsm(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  ULONG v3; // r10d
  ULONG v4; // r14d
  __int64 v5; // r13
  ULONG v7; // esi
  int v8; // ebx
  _DWORD *v9; // rdi
  ULONG v10; // r15d
  unsigned int v11; // ecx
  ULONG v12; // r11d
  unsigned int v13; // r9d
  ULONG v14; // ecx
  ULONG v15; // eax
  unsigned __int64 v17; // rax
  unsigned int v19; // r15d
  unsigned __int64 *v20; // rsi
  _QWORD **v21; // rax
  ULONG v22; // ecx
  int v23; // r9d
  ULONG v24; // esi
  ULONG v25; // r15d
  _DWORD *Pool2; // rax
  _DWORD *v27; // rbx
  unsigned int v28; // ecx
  unsigned int v29; // r8d
  unsigned int v30; // eax
  int v31; // eax
  unsigned __int64 v32; // rax
  unsigned int v33; // eax
  unsigned __int64 *v34; // rsi
  unsigned __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  char *v40; // [rsp+30h] [rbp-38h] BYREF
  __int64 v41; // [rsp+38h] [rbp-30h]
  __int128 v42; // [rsp+40h] [rbp-28h] BYREF
  __int128 v43; // [rsp+50h] [rbp-18h]
  ULONG pulResult; // [rsp+B8h] [rbp+50h] BYREF
  ULONG v46; // [rsp+C0h] [rbp+58h] BYREF
  ULONG v47; // [rsp+C8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v40 = 0LL;
  v47 = 0;
  v4 = 0;
  v5 = *(_QWORD *)(a1 + 64);
  v42 = 0LL;
  v46 = 0;
  v43 = 0LL;
  v7 = *(_DWORD *)(v2 + 16);
  v41 = v2;
  pulResult = 0;
  if ( v7 < 0x1C )
    goto LABEL_2;
  v9 = *(_DWORD **)(a2 + 24);
  v10 = v9[4];
  if ( v10 )
  {
    v8 = RtlULongAdd(v9[3], v10, &pulResult);
    if ( v8 < 0 )
      goto LABEL_23;
    if ( v11 < 0x1C )
      goto LABEL_2;
    v4 = pulResult;
    if ( v7 < pulResult )
      goto LABEL_2;
  }
  v12 = v9[6];
  if ( v12 )
  {
    if ( (v9[2] & 1) != 0 )
      goto LABEL_2;
    v8 = RtlULongAdd(v9[5], v12, &v46);
    if ( v8 < 0 )
      goto LABEL_23;
    if ( !v13 )
      goto LABEL_2;
    if ( (v12 & 0xF) != 0 )
      goto LABEL_2;
    if ( v13 < 0x1C )
      goto LABEL_2;
    v3 = v46;
    if ( v7 < v46 || (((_BYTE)v9 + (_BYTE)v13) & 7) != 0 )
      goto LABEL_2;
  }
  if ( v10 && v12 )
  {
    v14 = v9[3];
    v15 = v9[5];
    if ( !(v14 >= v15 ? v3 <= v14 : v4 <= v15) )
    {
LABEL_2:
      v8 = -1073741811;
LABEL_23:
      *(_DWORD *)(a2 + 48) = v8;
      IofCompleteRequest((PIRP)a2, 0);
      return (unsigned int)v8;
    }
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v5 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( (v9[2] & 1) != 0 )
  {
    v17 = PartitionLength(v5, 1);
    v8 = PmEnumerateOverlaps(
           (_QWORD **)(v5 + 312),
           0LL,
           v17,
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
           (__int64)&v42);
    if ( v8 < 0 )
    {
LABEL_22:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v5 + 24) + 56LL), 0);
      goto LABEL_23;
    }
  }
  else
  {
    v19 = v9[6];
    v20 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v19 >= 0x10 )
    {
      v21 = (_QWORD **)(v5 + 312);
      do
      {
        v8 = PmEnumerateOverlaps(
               v21,
               *v20,
               v20[1],
               (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
               (__int64)&v42);
        if ( v8 < 0 )
          goto LABEL_22;
        v19 -= 16;
        v21 = (_QWORD **)(v5 + 312);
        v20 += 2;
      }
      while ( v19 >= 0x10 );
    }
  }
  if ( !(_DWORD)v43 )
  {
    v8 = -1073741811;
    goto LABEL_22;
  }
  v22 = 28;
  if ( v9[4] )
    v22 = v4;
  pulResult = v22;
  v8 = QuadAlignOffset(v22, &pulResult);
  if ( v8 < 0 )
    goto LABEL_22;
  v24 = pulResult;
  v8 = RtlULongAdd(pulResult, 16 * v23, &v47);
  if ( v8 < 0 )
    goto LABEL_22;
  v25 = v47;
  if ( v47 < *(_DWORD *)(v41 + 8) )
    v25 = *(_DWORD *)(v41 + 8);
  Pool2 = (_DWORD *)ExAllocatePool2(74LL, v25, 1112108368LL);
  v27 = Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741670;
    goto LABEL_22;
  }
  v28 = v9[4];
  v29 = v9[3];
  *Pool2 = 28;
  Pool2[1] = v9[1];
  v30 = v9[2] & 0xFFFFFFFE;
  v27[3] = v29;
  v27[2] = v30;
  v31 = 16 * v43;
  v27[4] = v28;
  v27[5] = v24;
  v27[6] = v31;
  if ( v28 )
    memmove((char *)v27 + v29, (char *)v9 + v29, v28);
  v40 = (char *)v27 + (unsigned int)v27[5];
  if ( (v9[2] & 1) != 0 )
  {
    v32 = PartitionLength(v5, 1);
    PmEnumerateOverlaps(
      (_QWORD **)(v5 + 312),
      0LL,
      v32,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v40);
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
          (_QWORD **)(v5 + 312),
          *v34,
          v34[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v40);
        v34 += 2;
        --v35;
      }
      while ( v35 );
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v5 + 24) + 56LL), 0);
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
