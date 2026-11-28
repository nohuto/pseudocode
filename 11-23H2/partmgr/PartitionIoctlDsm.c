/*
 * XREFs of PartitionIoctlDsm @ 0x1C001E498
 * Callers:
 *     ?PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0002810 (-PartitionDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     PartitionSendRequest @ 0x1C0002AC0 (PartitionSendRequest.c)
 *     PartitionLength @ 0x1C0002B5C (PartitionLength.c)
 *     PmEnumerateOverlaps @ 0x1C0004090 (PmEnumerateOverlaps.c)
 *     RtlULongAdd @ 0x1C000417C (RtlULongAdd.c)
 *     Feature_625365307__private_IsEnabledDeviceUsage @ 0x1C000B4F8 (Feature_625365307__private_IsEnabledDeviceUsage.c)
 *     QuadAlignOffset @ 0x1C000B54C (QuadAlignOffset.c)
 *     memmove @ 0x1C000C2C0 (memmove.c)
 *     RtlULongMult @ 0x1C000F374 (RtlULongMult.c)
 */

__int64 __fastcall PartitionIoctlDsm(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  ULONG v3; // r10d
  ULONG v4; // r15d
  __int64 v6; // r12
  ULONG v7; // esi
  int v8; // ebx
  _DWORD *v9; // rdi
  ULONG v10; // r14d
  ULONG *v11; // r9
  unsigned int v12; // ecx
  ULONG v13; // r11d
  unsigned int v14; // r9d
  ULONG v15; // eax
  unsigned __int64 v17; // rax
  unsigned int v19; // r14d
  unsigned __int64 *v20; // rsi
  _QWORD **v21; // rax
  ULONG v22; // ecx
  ULONG v23; // edx
  ULONG v24; // r14d
  ULONG v25; // r15d
  _DWORD *Pool2; // rax
  _DWORD *v27; // rsi
  ULONG *v28; // rbx
  unsigned int v29; // eax
  ULONG v30; // eax
  unsigned int v31; // eax
  unsigned __int64 v32; // rax
  unsigned int v33; // eax
  unsigned __int64 *v34; // rbx
  unsigned __int64 v35; // rdi
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rcx
  __int64 v39; // rax
  ULONG v40; // [rsp+30h] [rbp-48h] BYREF
  ULONG *v41; // [rsp+38h] [rbp-40h]
  char *v42; // [rsp+40h] [rbp-38h] BYREF
  __int64 v43; // [rsp+48h] [rbp-30h]
  __int128 v44; // [rsp+50h] [rbp-28h] BYREF
  ULONG ulMultiplicand[6]; // [rsp+60h] [rbp-18h]
  ULONG pulResult; // [rsp+C8h] [rbp+50h] BYREF
  ULONG v48; // [rsp+D0h] [rbp+58h] BYREF
  ULONG ulAddend; // [rsp+D8h] [rbp+60h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  v42 = 0LL;
  v48 = 0;
  v4 = 0;
  ulAddend = 0;
  v6 = *(_QWORD *)(a1 + 64);
  v44 = 0LL;
  v40 = 0;
  *(_OWORD *)ulMultiplicand = 0LL;
  v7 = *(_DWORD *)(v2 + 16);
  v43 = v2;
  pulResult = 0;
  if ( v7 < 0x1C )
    goto LABEL_2;
  v9 = *(_DWORD **)(a2 + 24);
  v10 = v9[4];
  v11 = v9 + 3;
  v41 = v9 + 3;
  if ( v10 )
  {
    v8 = RtlULongAdd(*v11, v10, &pulResult);
    if ( v8 < 0 )
      goto LABEL_26;
    if ( v12 < 0x1C )
      goto LABEL_2;
    v4 = pulResult;
    if ( v7 < pulResult )
      goto LABEL_2;
  }
  else
  {
    v41 = v9 + 3;
  }
  v13 = v9[6];
  if ( v13 )
  {
    if ( (v9[2] & 1) != 0 )
      goto LABEL_2;
    v8 = RtlULongAdd(v9[5], v13, &v40);
    if ( v8 < 0 )
      goto LABEL_26;
    if ( !v14 )
      goto LABEL_2;
    if ( (v13 & 0xF) != 0 )
      goto LABEL_2;
    if ( v14 < 0x1C )
      goto LABEL_2;
    v3 = v40;
    if ( v7 < v40 || (((_BYTE)v9 + (_BYTE)v14) & 7) != 0 )
      goto LABEL_2;
    v11 = v41;
  }
  if ( v10 && v13 )
  {
    v15 = v9[5];
    if ( !(*v11 >= v15 ? v3 <= *v11 : v4 <= v15) )
    {
LABEL_2:
      v8 = -1073741811;
LABEL_26:
      *(_DWORD *)(a2 + 48) = v8;
      IofCompleteRequest((PIRP)a2, 0);
      return (unsigned int)v8;
    }
  }
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(v6 + 24) + 56LL), Executive, 0, 0, 0LL);
  if ( (v9[2] & 1) != 0 )
  {
    v17 = PartitionLength(v6, 1);
    v8 = PmEnumerateOverlaps(
           (_QWORD **)(v6 + 312),
           0LL,
           v17,
           (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
           (__int64)&v44);
    if ( v8 < 0 )
    {
LABEL_25:
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v6 + 24) + 56LL), 0);
      goto LABEL_26;
    }
  }
  else
  {
    v19 = v9[6];
    v20 = (unsigned __int64 *)((char *)v9 + (unsigned int)v9[5]);
    if ( v19 >= 0x10 )
    {
      v21 = (_QWORD **)(v6 + 312);
      do
      {
        v8 = PmEnumerateOverlaps(
               v21,
               *v20,
               v20[1],
               (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapCount,
               (__int64)&v44);
        if ( v8 < 0 )
          goto LABEL_25;
        v19 -= 16;
        v21 = (_QWORD **)(v6 + 312);
        v20 += 2;
      }
      while ( v19 >= 0x10 );
    }
  }
  if ( !ulMultiplicand[0] )
  {
    v8 = -1073741811;
    goto LABEL_25;
  }
  v22 = 28;
  if ( v9[4] )
    v22 = v4;
  pulResult = v22;
  v8 = QuadAlignOffset(v22, &pulResult);
  if ( v8 < 0 )
    goto LABEL_25;
  if ( (unsigned int)Feature_625365307__private_IsEnabledDeviceUsage() )
  {
    v8 = RtlULongMult(ulMultiplicand[0], 0x10u, &ulAddend);
    if ( v8 < 0 )
      goto LABEL_25;
    v23 = ulAddend;
  }
  else
  {
    v23 = 16 * ulMultiplicand[0];
  }
  v24 = pulResult;
  v8 = RtlULongAdd(pulResult, v23, &v48);
  if ( v8 < 0 )
    goto LABEL_25;
  v25 = v48;
  if ( v48 < *(_DWORD *)(v43 + 8) )
    v25 = *(_DWORD *)(v43 + 8);
  Pool2 = (_DWORD *)ExAllocatePool2(74LL, v25, 1112108368LL);
  v27 = Pool2;
  if ( !Pool2 )
  {
    v8 = -1073741670;
    goto LABEL_25;
  }
  v28 = v41;
  *Pool2 = 28;
  Pool2[1] = v9[1];
  v29 = v9[2] & 0xFFFFFFFE;
  v27[5] = v24;
  v27[2] = v29;
  v27[3] = *v28;
  v27[4] = v9[4];
  if ( (unsigned int)Feature_625365307__private_IsEnabledDeviceUsage() )
    v30 = ulAddend;
  else
    v30 = 16 * ulMultiplicand[0];
  v27[6] = v30;
  v31 = v9[4];
  if ( v31 )
    memmove((char *)v27 + (unsigned int)v27[3], (char *)v9 + *v28, v31);
  v42 = (char *)v27 + (unsigned int)v27[5];
  if ( (v9[2] & 1) != 0 )
  {
    v32 = PartitionLength(v6, 1);
    PmEnumerateOverlaps(
      (_QWORD **)(v6 + 312),
      0LL,
      v32,
      (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
      (__int64)&v42);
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
          (_QWORD **)(v6 + 312),
          *v34,
          v34[1],
          (__int64 (__fastcall *)(__int64, _QWORD *, unsigned __int64, unsigned __int64, __int64))PartitionOverlapDsm,
          (__int64)&v42);
        v34 += 2;
        --v35;
      }
      while ( v35 );
    }
  }
  KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v6 + 24) + 56LL), 0);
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
