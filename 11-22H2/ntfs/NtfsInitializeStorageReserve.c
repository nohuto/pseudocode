/*
 * XREFs of NtfsInitializeStorageReserve @ 0x1C0191760
 * Callers:
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000AF50 (NtfsAcquireExclusiveFcb.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsMapAttributeValue @ 0x1C00F3710 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteAttributeRecord @ 0x1C011F0D8 (NtfsDeleteAttributeRecord.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01C3464 (NtfsCalculateVcbStorageReserveFields.c)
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
  __int64 v18; // r11
  __int64 v19; // rdx
  unsigned int v20; // r8d
  __int64 v21; // rcx
  unsigned __int8 *v22; // r13
  unsigned __int8 *v23; // r9
  unsigned int v24; // ebx
  unsigned int v25; // eax
  size_t v26; // r8
  size_t v27; // r8
  __int64 v28; // rcx
  __int64 v29; // rdx
  signed __int64 v30; // rcx
  signed __int64 v31; // rdx
  signed __int64 v32; // rax
  signed __int64 v33; // rdx
  signed __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rcx
  signed __int64 v37; // rdx
  signed __int64 v38; // rcx
  signed __int64 v39; // rax
  signed __int64 v40; // r8
  signed __int64 v41; // rax
  char v42; // al
  signed __int64 v43; // rcx
  signed __int64 v44; // rdx
  signed __int64 v45; // rax
  signed __int64 v46; // rdx
  signed __int64 v47; // rax
  PVOID v48; // rcx
  size_t v49; // [rsp+38h] [rbp-140h]
  PVOID Bcb; // [rsp+58h] [rbp-120h] BYREF
  __int64 v51; // [rsp+60h] [rbp-118h] BYREF
  unsigned int v52; // [rsp+68h] [rbp-110h]
  unsigned int v53; // [rsp+6Ch] [rbp-10Ch]
  struct _ERESOURCE *v54; // [rsp+70h] [rbp-108h]
  UCHAR *v55; // [rsp+78h] [rbp-100h]
  int v56; // [rsp+80h] [rbp-F8h]
  unsigned int v57; // [rsp+84h] [rbp-F4h]
  void *Src; // [rsp+88h] [rbp-F0h]
  void *v59; // [rsp+90h] [rbp-E8h]
  _DWORD *v60; // [rsp+98h] [rbp-E0h]
  ULONG v61; // [rsp+A0h] [rbp-D8h]
  int v62; // [rsp+A4h] [rbp-D4h]
  unsigned int v63; // [rsp+A8h] [rbp-D0h]
  unsigned __int8 *v64; // [rsp+B0h] [rbp-C8h]
  void *v65; // [rsp+B8h] [rbp-C0h]
  UCHAR *v66; // [rsp+C0h] [rbp-B8h]
  PERESOURCE Resource; // [rsp+C8h] [rbp-B0h]
  __int64 v68; // [rsp+D0h] [rbp-A8h]
  _QWORD v69[19]; // [rsp+E0h] [rbp-98h] BYREF
  unsigned int v70; // [rsp+198h] [rbp+20h] BYREF

  v70 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = 1;
  v51 = 0LL;
  PoolWithTag = 0LL;
  v55 = 0LL;
  v53 = 0;
  v68 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL);
  v7 = v68;
  memset(v69, 0, 0x58uLL);
  v8 = (struct _ERESOURCE *)(a2 + 10768);
  v54 = (struct _ERESOURCE *)(a2 + 10768);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10768), 0);
  NtfsAcquireExclusiveFcb(a1, v68, 0LL, 0);
  Resource = (PERESOURCE)(a2 + 10872);
  ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 10872), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          v7,
          (_DWORD *)(v7 + 8),
          0x80u,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          0,
          (unsigned __int64)v69) )
    goto LABEL_90;
  NtfsMapAttributeValue(a1, v68, &v51, &v70, &Bcb, v69);
  v4 = 1;
  v9 = v70;
  if ( v70 <= 7
    || (v10 = *(unsigned __int16 *)(v51 + 4), (unsigned __int16)v10 < 7u)
    || v10 > v70
    || !*(_BYTE *)(v51 + 6) )
  {
    v5 = 0;
  }
  if ( v5 )
  {
    v61 = RtlComputeCrc32(0, (PUCHAR)(v51 + 6), *(unsigned __int16 *)(v51 + 4) - 6);
    if ( *(_DWORD *)v51 != v61 )
      v5 = 0;
    if ( v5 )
    {
      if ( *(_BYTE *)(v51 + 6) != 1 )
      {
        v8 = v54;
        goto LABEL_90;
      }
      v11 = *(unsigned __int8 *)(v51 + 7);
      if ( (unsigned __int8)v11 <= 0xFu
        && (v12 = *(unsigned __int16 *)(v51 + 8), (unsigned __int16)v12 >= 0x10u)
        && (v13 = *(unsigned __int16 *)(v51 + 4), (unsigned __int16)v12 <= (unsigned __int16)v13)
        && (v14 = *(unsigned __int16 *)(v51 + 10), (unsigned __int16)v14 >= 0xCu)
        && v14 == ((v14 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && ((int)v13 - (int)v12) / (int)v14 >= (int)v11
        && v12 == ((v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL)
        && (v15 = *(unsigned __int16 *)(v51 + 12), (unsigned __int16)v15 >= 4u)
        && v15 == ((v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        && (v9 - (unsigned int)v13) / (unsigned int)v15 >= v11
        && v13 == ((v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        v62 = 16;
        v16 = (12 * v11 + 23) & 0xFFFFFFF8;
        v57 = v16;
        v63 = v16;
        v17 = v16 + 4 * v11;
        v53 = v17;
        PoolWithTag = (UCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17, 0x7253744Eu);
        v55 = PoolWithTag;
        memset(PoolWithTag, 0, v17);
        *((_WORD *)PoolWithTag + 2) = v16;
        v18 = (unsigned __int16)v16;
        PoolWithTag[6] = 1;
        PoolWithTag[7] = *(_BYTE *)(v51 + 7);
        *((_DWORD *)PoolWithTag + 2) = 786448;
        LOWORD(v19) = 12;
        *((_WORD *)PoolWithTag + 6) = 4;
        *((_WORD *)PoolWithTag + 7) = *(_WORD *)(v51 + 14);
        v20 = 0;
        v52 = 0;
        v21 = v51;
        v22 = (unsigned __int8 *)(v51 + *(unsigned __int16 *)(v51 + 8));
        v64 = v22;
        Src = (void *)(v51 + *(unsigned __int16 *)(v51 + 4));
        v65 = Src;
        v23 = PoolWithTag + 16;
        v60 = PoolWithTag + 16;
        v59 = &PoolWithTag[v18];
        v66 = &PoolWithTag[v18];
        v24 = 1;
        v56 = 1;
        while ( v24 <= *(unsigned __int8 *)(v21 + 7) )
        {
          v25 = *v22;
          if ( (unsigned __int8)v25 > 0xFu || v25 <= v20 )
          {
            v5 = 0;
            break;
          }
          v52 = *v23;
          v26 = *(unsigned __int16 *)(v21 + 10);
          if ( (unsigned __int16)v26 >= (unsigned __int16)v19 )
            v26 = (unsigned __int16)v19;
          memmove(v23, v22, v26);
          v27 = *(unsigned __int16 *)(v51 + 12);
          if ( (unsigned __int16)v27 >= *((_WORD *)PoolWithTag + 6) )
            v27 = *((unsigned __int16 *)PoolWithTag + 6);
          memmove(v59, Src, v27);
          v21 = v51;
          v22 += *(unsigned __int16 *)(v51 + 10);
          v64 = v22;
          Src = (char *)Src + *(unsigned __int16 *)(v51 + 12);
          v65 = Src;
          v19 = *((unsigned __int16 *)PoolWithTag + 5);
          v23 = (unsigned __int8 *)v60 + v19;
          v60 = (_DWORD *)((char *)v60 + v19);
          v59 = (char *)v59 + *((unsigned __int16 *)PoolWithTag + 6);
          v66 = (UCHAR *)v59;
          v56 = ++v24;
          v20 = v52;
        }
        *(_DWORD *)PoolWithTag = RtlComputeCrc32(0, PoolWithTag + 6, v57 - 6);
      }
      else
      {
        v5 = 0;
      }
    }
  }
  if ( v69[2] )
  {
    if ( !Bcb )
      goto LABEL_35;
    CcUnpinData(Bcb);
  }
  else
  {
    v69[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_35:
  v4 = 0;
  if ( v5 )
  {
    *(_DWORD *)(a2 + 10980) = v53;
    *(_QWORD *)(a2 + 10984) = PoolWithTag;
    v55 = 0LL;
    NtfsCalculateVcbStorageReserveFields(a2);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v28 = *(_QWORD *)(a2 + 11368);
    v29 = v28 + *(_QWORD *)(a2 + 328);
    *(_QWORD *)(a2 + 328) = v29;
    if ( v28 <= 0 )
    {
      if ( v29 < *(_QWORD *)(a2 + 8392) )
        *(_QWORD *)(a2 + 8392) = v29;
      v43 = *(_QWORD *)(a2 + 304) - (v29 >> 8) - v29 - *(_QWORD *)(a2 + 6448);
      if ( v43 <= 0 )
        v43 = 0LL;
      do
      {
        v44 = *(_QWORD *)(a2 + 8424);
        v45 = v44;
        if ( v43 < v44 )
          v45 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v43, v44);
      }
      while ( v45 != v44 );
      do
      {
        v46 = *(_QWORD *)(a2 + 8432);
        v47 = v46;
        if ( v43 > v46 )
          v47 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v43, v46);
      }
      while ( v47 != v46 );
    }
    else
    {
      if ( v29 > *(_QWORD *)(a2 + 8400) )
        *(_QWORD *)(a2 + 8400) = v29;
      v30 = *(_QWORD *)(a2 + 304) - (v29 >> 8) - v29 - *(_QWORD *)(a2 + 6448);
      if ( v30 <= 0 )
        v30 = 0LL;
      do
      {
        v31 = *(_QWORD *)(a2 + 8424);
        v32 = v31;
        if ( v30 < v31 )
          v32 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v30, v31);
      }
      while ( v32 != v31 );
      do
      {
        v33 = *(_QWORD *)(a2 + 8432);
        v34 = v33;
        if ( v30 > v33 )
          v34 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v30, v33);
      }
      while ( v34 != v33 );
    }
    v35 = *(_QWORD *)(a2 + 328);
    if ( v35 <= 0 )
      v35 = 0LL;
    v36 = 0xFFFFFFFFLL;
    if ( v35 < 0xFFFFFFFFLL )
      v36 = v35;
    *(_QWORD *)(a2 + 328) = v36;
    if ( v36 > *(_QWORD *)(a2 + 8400) )
      *(_QWORD *)(a2 + 8400) = v36;
    if ( v36 < *(_QWORD *)(a2 + 8392) )
      *(_QWORD *)(a2 + 8392) = v36;
    v37 = *(_QWORD *)(a2 + 304) - (v36 >> 8) - *(_QWORD *)(a2 + 6448) - v36;
    if ( v37 <= 0 )
      v37 = 0LL;
    do
    {
      v38 = *(_QWORD *)(a2 + 8424);
      v39 = v38;
      if ( v37 < v38 )
        v39 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8424), v37, v38);
    }
    while ( v39 != v38 );
    do
    {
      v40 = *(_QWORD *)(a2 + 8432);
      v41 = v40;
      if ( v37 > v40 )
        v41 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 8432), v37, v40);
    }
    while ( v41 != v40 );
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 720));
    v4 = 0;
    PoolWithTag = v55;
  }
  else if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( *(_BYTE *)(v69[0] + 8LL) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v69);
        if ( v69[5] )
        {
          LODWORD(v49) = 0;
          v42 = NtfsLookupExternalAttribute(
                  a1,
                  v7,
                  0x80u,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v49,
                  (__int64)v69);
        }
        else
        {
          v42 = NtfsLookupInFileRecord(
                  a1,
                  v7,
                  0LL,
                  0x80u,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned __int64)v69);
        }
      }
      while ( v42 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v7, 7, (__int64)v69);
    }
  }
  v8 = v54;
LABEL_90:
  ExReleaseResourceLite(Resource);
  NtfsReleaseFcbEx(a1, v7, 0);
  ExReleaseResourceLite(v8);
  if ( !v4 )
    goto LABEL_91;
  if ( v69[2] )
  {
    v48 = Bcb;
    if ( !Bcb )
      goto LABEL_91;
    CcUnpinData(Bcb);
  }
  else
  {
    v69[2] = Bcb;
  }
  Bcb = 0LL;
LABEL_91:
  NtfsCleanupAttributeContext((__int64)v48, v69);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
}
