/*
 * XREFs of ObpAllocateObject
 * Callers:
 *     CmpCreateKeyBody
 *     IopAllocRealFileObject
 *     ObCreateObjectEx
 *     ObCreateObjectTypeEx
 *     SepDuplicateToken
 * Callees:
 *     ExAllocatePoolWithTag
 *     SeAuditHeaderRequired
 */

__int64 __fastcall ObpAllocateObject(_DWORD *a1, __int64 a2, __int64 a3, _WORD *a4, int a5, _QWORD *a6, _BYTE *a7)
{
  __int64 v7; // rbx
  int v8; // ebp
  POBJECT_TYPE *v10; // rcx
  char v12; // r8
  int v13; // r10d
  int v14; // r9d
  int v15; // r12d
  int v16; // r11d
  char v17; // r14
  char v18; // cl
  char v19; // si
  unsigned __int8 v20; // r13
  char v21; // r14
  char v22; // al
  int v23; // ecx
  int v24; // r15d
  int v25; // r15d
  unsigned int v26; // ecx
  char *PoolWithTag; // rax
  char v28; // r9
  char *v29; // r8
  __int64 v30; // rdx
  char v31; // r8
  unsigned __int32 v32; // edx
  __int128 v34; // xmm0
  unsigned __int8 v35; // dl
  int v36; // [rsp+20h] [rbp-58h]
  int v37; // [rsp+24h] [rbp-54h]
  char v38; // [rsp+80h] [rbp+8h]
  char v39; // [rsp+88h] [rbp+10h]
  int v40; // [rsp+90h] [rbp+18h]

  v39 = a2;
  v7 = a3;
  v8 = *a1 & 0x20;
  v10 = (POBJECT_TYPE *)a3;
  LOBYTE(a3) = v8 != 0 ? 0x10 : 0;
  v40 = 16;
  if ( SeAuditHeaderRequired(v10, a2, a3) )
  {
    v14 = 16;
    v12 |= 0x20u;
  }
  else
  {
    v14 = 0;
  }
  v15 = 32;
  v36 = v14;
  if ( KeGetCurrentThread()->ApcState.Process == PsInitialSystemProcess
    || KeGetCurrentThread()->ApcState.Process == PsIdleProcess
    || !PsInitialSystemProcess )
  {
    v16 = 0;
  }
  else
  {
    v16 = 32;
    v12 |= 8u;
  }
  v17 = *(_BYTE *)(v7 + 66);
  v37 = v16;
  v18 = v12 | 4;
  v19 = v17 & 0x10;
  if ( (v17 & 0x10) == 0 )
  {
    v18 = v12;
  }
  if ( *a4 )
  {
    if ( (v17 & 2) != 0 )
    {
      return 3221225523LL;
    }
    v18 |= 2u;
  }
  else
  {
    v15 = 0;
  }
  v20 = (v17 >> 7) & 0x30;
  v21 = v17 & 0x20;
  v22 = v18 | 1;
  if ( !v21 )
  {
    v22 = v18;
  }
  v38 = v22;
  if ( !a7 )
  {
    v38 = v22;
LABEL_47:
    v23 = 0;
    v40 = 0;
    goto LABEL_16;
  }
  if ( !*a7 && !a7[1] )
  {
    goto LABEL_47;
  }
  v23 = 48;
  v38 = v22 | 0x40;
LABEL_16:
  v24 = 80;
  if ( !v21 )
  {
    v24 = 48;
  }
  v25 = v40 + v15 + v16 + v14 + v13 + (v19 != 0 ? 0x10 : 0) + v24;
  v26 = v25 + v20 + v23;
  if ( v26 + a5 < v26 )
  {
    return 3221225485LL;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag(
                          (POOL_TYPE)(*(_DWORD *)(v7 + 100) | 0x400),
                          v26 + a5,
                          *(_DWORD *)(v7 + 192));
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  v28 = v38;
  if ( v20 )
  {
    v35 = -(char)(v25 + (_BYTE)PoolWithTag) & 0x3F;
    if ( v35 )
    {
      PoolWithTag += v35;
      v28 = v38 | 0x80;
      *((_DWORD *)PoolWithTag - 1) = v35;
    }
  }
  if ( v40 )
  {
    v29 = &PoolWithTag[v25 + a5];
    *(_QWORD *)PoolWithTag = v29;
    *(_OWORD *)v29 = 0LL;
    *((_OWORD *)v29 + 1) = 0LL;
    *((_OWORD *)v29 + 2) = 0LL;
    v30 = *(_QWORD *)PoolWithTag;
    PoolWithTag += 16;
    *(_BYTE *)(v30 + 24) = *a7;
  }
  if ( v36 )
  {
    *(_QWORD *)PoolWithTag = 0LL;
    *((_QWORD *)PoolWithTag + 1) = 0LL;
    PoolWithTag += 16;
  }
  if ( v8 )
  {
    *(_QWORD *)PoolWithTag = 0LL;
    PoolWithTag += 16;
  }
  if ( v37 )
  {
    *(_DWORD *)PoolWithTag = a1[5];
    *((_DWORD *)PoolWithTag + 1) = a1[6];
    *((_DWORD *)PoolWithTag + 2) = a1[7];
    *((_QWORD *)PoolWithTag + 2) = 0LL;
    PoolWithTag += 32;
  }
  if ( v19 )
  {
    *((_DWORD *)PoolWithTag + 2) &= 0xFF000000;
    PoolWithTag[11] = 0;
    *(_QWORD *)PoolWithTag = 0LL;
    PoolWithTag += 16;
  }
  if ( v15 )
  {
    v34 = *(_OWORD *)a4;
    *(_QWORD *)PoolWithTag = 0LL;
    *((_DWORD *)PoolWithTag + 6) = 0;
    *(_OWORD *)(PoolWithTag + 8) = v34;
    PoolWithTag += 32;
  }
  if ( v21 )
  {
    *((_WORD *)PoolWithTag + 12) = 0;
    *((_QWORD *)PoolWithTag + 2) = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
    *((_QWORD *)PoolWithTag + 1) = PoolWithTag;
    *(_QWORD *)PoolWithTag = PoolWithTag;
    PoolWithTag += 32;
  }
  PoolWithTag[26] = v28;
  v31 = 1;
  PoolWithTag[25] = 0;
  PoolWithTag[27] = 1;
  if ( v19 )
  {
    PoolWithTag[27] = 65;
    v31 = 65;
  }
  *((_QWORD *)PoolWithTag + 1) = 0LL;
  *(_QWORD *)PoolWithTag = 1LL;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  PoolWithTag[24] = ObHeaderCookie ^ *(_BYTE *)(v7 + 40) ^ BYTE1(PoolWithTag);
  if ( !v39 )
  {
    v31 |= 2u;
    PoolWithTag[27] = v31;
    if ( (*a1 & 0x10000) != 0 )
    {
      v31 |= 4u;
      PoolWithTag[27] = v31;
    }
  }
  if ( (*a1 & 0x10) != 0 )
  {
    v31 |= 0x10u;
    PoolWithTag[27] = v31;
  }
  if ( (*a1 & 0x20) != 0 )
  {
    PoolWithTag[27] = v31 | 8;
  }
  *((_QWORD *)PoolWithTag + 4) = a1;
  *((_QWORD *)PoolWithTag + 5) = 0LL;
  v32 = _InterlockedIncrement((volatile signed __int32 *)(v7 + 44));
  if ( v32 > *(_DWORD *)(v7 + 52) )
  {
    *(_DWORD *)(v7 + 52) = v32;
  }
  *a6 = PoolWithTag;
  return 0LL;
}
