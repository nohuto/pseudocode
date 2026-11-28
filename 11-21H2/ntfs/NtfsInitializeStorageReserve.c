/*
 * XREFs of NtfsInitializeStorageReserve @ 0x1C01999C0
 * Callers:
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01800E0 (NtfsCalculateVcbStorageReserveFields.c)
 */

void __fastcall NtfsInitializeStorageReserve(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // si
  UCHAR *PoolWithTag; // r14
  __int64 v7; // r15
  struct _ERESOURCE *v8; // r13
  unsigned int v9; // r13d
  unsigned int v10; // eax
  unsigned int v11; // r8d
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned int v16; // r13d
  unsigned int v17; // ebx
  __int64 v18; // rdx
  unsigned int v19; // r8d
  _BYTE *v20; // rcx
  unsigned __int8 *v21; // r13
  unsigned __int8 *v22; // r9
  unsigned int v23; // ebx
  unsigned int v24; // eax
  unsigned __int16 v25; // ax
  unsigned __int16 v26; // cx
  char v27; // al
  __int64 v28; // rcx
  __int64 v29; // rdx
  signed __int64 v30; // rcx
  signed __int64 v31; // rdx
  signed __int64 v32; // rax
  signed __int64 v33; // rdx
  signed __int64 v34; // rax
  signed __int64 v35; // rcx
  signed __int64 v36; // rdx
  signed __int64 v37; // rax
  signed __int64 v38; // rdx
  signed __int64 v39; // rax
  __int64 v40; // rax
  __int64 v41; // rcx
  signed __int64 v42; // rdx
  signed __int64 v43; // rcx
  signed __int64 v44; // rax
  signed __int64 v45; // r8
  signed __int64 v46; // rax
  PVOID v47; // rcx
  size_t Size; // [rsp+38h] [rbp-140h]
  size_t v49; // [rsp+40h] [rbp-138h]
  size_t v50; // [rsp+40h] [rbp-138h]
  PVOID Bcb; // [rsp+58h] [rbp-120h] BYREF
  _BYTE *v52; // [rsp+60h] [rbp-118h] BYREF
  unsigned int v53; // [rsp+68h] [rbp-110h]
  unsigned int v54; // [rsp+6Ch] [rbp-10Ch]
  struct _ERESOURCE *v55; // [rsp+70h] [rbp-108h]
  UCHAR *v56; // [rsp+78h] [rbp-100h]
  int v57; // [rsp+80h] [rbp-F8h]
  unsigned int v58; // [rsp+84h] [rbp-F4h]
  void *Src; // [rsp+88h] [rbp-F0h]
  void *v60; // [rsp+90h] [rbp-E8h]
  _DWORD *v61; // [rsp+98h] [rbp-E0h]
  ULONG v62; // [rsp+A0h] [rbp-D8h]
  int v63; // [rsp+A4h] [rbp-D4h]
  unsigned int v64; // [rsp+A8h] [rbp-D0h]
  unsigned __int8 *v65; // [rsp+B0h] [rbp-C8h]
  void *v66; // [rsp+B8h] [rbp-C0h]
  void *v67; // [rsp+C0h] [rbp-B8h]
  PERESOURCE Resource; // [rsp+C8h] [rbp-B0h]
  __int64 v69; // [rsp+D0h] [rbp-A8h]
  __int64 v70[19]; // [rsp+E0h] [rbp-98h] BYREF
  unsigned int v71; // [rsp+198h] [rbp+20h] BYREF

  v71 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = 1;
  v52 = 0LL;
  PoolWithTag = 0LL;
  v56 = 0LL;
  v54 = 0;
  v69 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL);
  v7 = v69;
  memset(v70, 0, 0x58uLL);
  v8 = (struct _ERESOURCE *)(a2 + 10512);
  v55 = (struct _ERESOURCE *)(a2 + 10512);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10512), 0);
  NtfsAcquireExclusiveFcb(a1, v69, 0LL, 0);
  Resource = (PERESOURCE)(a2 + 10616);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10616), 1u);
  LODWORD(v49) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          v7,
          (_DWORD *)(v7 + 8),
          128,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          v49,
          (__int64)v70) )
    goto LABEL_89;
  NtfsMapAttributeValue(a1, v69, (PVOID *)&v52, &v71, &Bcb, v70);
  v4 = 1;
  v9 = v71;
  if ( v71 <= 7 || (v10 = *((unsigned __int16 *)v52 + 2), (unsigned __int16)v10 < 7u) || v10 > v71 || !v52[6] )
    v5 = 0;
  if ( v5 )
  {
    v62 = RtlComputeCrc32(0, v52 + 6, *((unsigned __int16 *)v52 + 2) - 6);
    if ( *(_DWORD *)v52 != v62 )
      v5 = 0;
    if ( v5 )
    {
      if ( v52[6] != 1 )
      {
        v8 = v55;
        goto LABEL_89;
      }
      v11 = (unsigned __int8)v52[7];
      if ( (unsigned __int8)v11 <= 0xFu
        && (v12 = *((unsigned __int16 *)v52 + 4), (unsigned __int16)v12 >= 0x10u)
        && (v13 = *((unsigned __int16 *)v52 + 2), (unsigned __int16)v12 <= (unsigned __int16)v13)
        && (v14 = *((unsigned __int16 *)v52 + 5), (unsigned __int16)v14 >= 0xCu)
        && v14 == ((v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && ((int)v13 - (int)v12) / (int)v14 >= (int)v11
        && v12 == ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        && (v15 = *((unsigned __int16 *)v52 + 6), (unsigned __int16)v15 >= 4u)
        && v15 == ((v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && (v9 - (unsigned int)v13) / (unsigned int)v15 >= v11
        && v13 == ((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        v63 = 16;
        v16 = (12 * v11 + 23) & 0xFFFFFFF8;
        v58 = v16;
        v64 = v16;
        v17 = v16 + 4 * v11;
        v54 = v17;
        PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17, 0x7253744Eu);
        v56 = PoolWithTag;
        memset(PoolWithTag, 0, v17);
        *((_WORD *)PoolWithTag + 2) = v16;
        PoolWithTag[6] = 1;
        PoolWithTag[7] = v52[7];
        *((_DWORD *)PoolWithTag + 2) = 786448;
        LOWORD(v18) = 12;
        *((_WORD *)PoolWithTag + 6) = 4;
        *((_WORD *)PoolWithTag + 7) = *((_WORD *)v52 + 7);
        v19 = 0;
        v53 = 0;
        v20 = v52;
        v21 = &v52[*((unsigned __int16 *)v52 + 4)];
        v65 = v21;
        Src = &v52[*((unsigned __int16 *)v52 + 2)];
        v66 = Src;
        v22 = PoolWithTag + 16;
        v61 = PoolWithTag + 16;
        v60 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
        v67 = v60;
        v23 = 1;
        v57 = 1;
        while ( v23 <= (unsigned __int8)v20[7] )
        {
          v24 = *v21;
          if ( (unsigned __int8)v24 > 0xFu || v24 <= v19 )
          {
            v5 = 0;
            break;
          }
          v53 = *v22;
          v25 = *((_WORD *)v20 + 5);
          if ( v25 >= (unsigned __int16)v18 )
            v25 = v18;
          memmove(v22, v21, v25);
          v26 = *((_WORD *)v52 + 6);
          if ( v26 >= *((_WORD *)PoolWithTag + 6) )
            v26 = *((_WORD *)PoolWithTag + 6);
          memmove(v60, Src, v26);
          v20 = v52;
          v21 += *((unsigned __int16 *)v52 + 5);
          v65 = v21;
          Src = (char *)Src + *((unsigned __int16 *)v52 + 6);
          v66 = Src;
          v18 = *((unsigned __int16 *)PoolWithTag + 5);
          v22 = (unsigned __int8 *)v61 + v18;
          v61 = (_DWORD *)((char *)v61 + v18);
          v60 = (char *)v60 + *((unsigned __int16 *)PoolWithTag + 6);
          v67 = v60;
          v57 = ++v23;
          v19 = v53;
        }
        *(_DWORD *)PoolWithTag = RtlComputeCrc32(0, PoolWithTag + 6, v58 - 6);
      }
      else
      {
        v5 = 0;
      }
    }
  }
  if ( !v70[2] )
  {
    v70[2] = (__int64)Bcb;
LABEL_39:
    Bcb = 0LL;
    goto LABEL_40;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    goto LABEL_39;
  }
LABEL_40:
  v4 = 0;
  if ( v5 )
  {
    *(_DWORD *)(a2 + 10724) = v54;
    *(_QWORD *)(a2 + 10728) = PoolWithTag;
    v56 = 0LL;
    NtfsCalculateVcbStorageReserveFields((_QWORD *)a2);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v28 = *(_QWORD *)(a2 + 11112);
    v29 = v28 + *(_QWORD *)(a2 + 328);
    *(_QWORD *)(a2 + 328) = v29;
    if ( v28 <= 0 )
    {
      if ( v29 < *(_QWORD *)(a2 + 8376) )
        *(_QWORD *)(a2 + 8376) = v29;
      v35 = *(_QWORD *)(a2 + 304) - (v29 >> 8) - v29 - *(_QWORD *)(a2 + 6432);
      if ( v35 <= 0 )
        v35 = 0LL;
      do
      {
        v36 = *(_QWORD *)(a2 + 8408);
        v37 = v36;
        if ( v35 < v36 )
          v37 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v35, v36);
      }
      while ( v37 != v36 );
      do
      {
        v38 = *(_QWORD *)(a2 + 8416);
        v39 = v38;
        if ( v35 > v38 )
          v39 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v35, v38);
      }
      while ( v39 != v38 );
    }
    else
    {
      if ( v29 > *(_QWORD *)(a2 + 8384) )
        *(_QWORD *)(a2 + 8384) = v29;
      v30 = *(_QWORD *)(a2 + 304) - (v29 >> 8) - v29 - *(_QWORD *)(a2 + 6432);
      if ( v30 <= 0 )
        v30 = 0LL;
      do
      {
        v31 = *(_QWORD *)(a2 + 8408);
        v32 = v31;
        if ( v30 < v31 )
          v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v30, v31);
      }
      while ( v32 != v31 );
      do
      {
        v33 = *(_QWORD *)(a2 + 8416);
        v34 = v33;
        if ( v30 > v33 )
          v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v30, v33);
      }
      while ( v34 != v33 );
    }
    v40 = *(_QWORD *)(a2 + 328);
    if ( v40 <= 0 )
      v40 = 0LL;
    v41 = 0xFFFFFFFFLL;
    if ( v40 < 0xFFFFFFFFLL )
      v41 = v40;
    *(_QWORD *)(a2 + 328) = v41;
    if ( v41 > *(_QWORD *)(a2 + 8384) )
      *(_QWORD *)(a2 + 8384) = v41;
    if ( v41 < *(_QWORD *)(a2 + 8376) )
      *(_QWORD *)(a2 + 8376) = v41;
    v42 = *(_QWORD *)(a2 + 304) - (v41 >> 8) - v41 - *(_QWORD *)(a2 + 6432);
    if ( v42 <= 0 )
      v42 = 0LL;
    do
    {
      v43 = *(_QWORD *)(a2 + 8408);
      v44 = v43;
      if ( v42 < v43 )
        v44 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8408), v42, v43);
    }
    while ( v44 != v43 );
    do
    {
      v45 = *(_QWORD *)(a2 + 8416);
      v46 = v45;
      if ( v42 > v45 )
        v46 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8416), v42, v45);
    }
    while ( v46 != v45 );
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v4 = 0;
    PoolWithTag = v56;
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( *(_BYTE *)(v70[0] + 8) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v70);
        if ( v70[5] )
        {
          LODWORD(Size) = 0;
          v27 = NtfsLookupExternalAttribute(
                  a1,
                  v7,
                  0x80u,
                  (const UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  Size,
                  (__int64)v70);
        }
        else
        {
          LODWORD(v50) = 0;
          v27 = NtfsLookupInFileRecord(
                  a1,
                  v7,
                  0LL,
                  128,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v50,
                  (__int64)v70);
        }
      }
      while ( v27 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v70);
    }
  }
  v8 = v55;
LABEL_89:
  ExReleaseResourceLite(Resource);
  NtfsReleaseFcbEx(a1, v7, 0);
  ExReleaseResourceLite(v8);
  if ( !v4 )
    goto LABEL_90;
  if ( v70[2] )
  {
    v47 = Bcb;
    if ( !Bcb )
      goto LABEL_90;
    CcUnpinData(Bcb);
  }
  else
  {
    v70[2] = (__int64)Bcb;
  }
  Bcb = 0LL;
LABEL_90:
  NtfsCleanupAttributeContext((__int64)v47, v70);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
