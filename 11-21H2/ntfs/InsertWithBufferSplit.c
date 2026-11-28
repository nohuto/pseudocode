/*
 * XREFs of InsertWithBufferSplit @ 0x1C0133984
 * Callers:
 *     AddToIndex @ 0x1C00E493C (AddToIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     InsertSimpleAllocation @ 0x1C00E71F8 (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C00E73B8 (NtfsPinMappedData.c)
 *     FindMoveableIndexRoot @ 0x1C00EB1DC (FindMoveableIndexRoot.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     GetIndexBuffer @ 0x1C0134560 (GetIndexBuffer.c)
 *     NtfsWriteFileSizes @ 0x1C013AEB0 (NtfsWriteFileSizes.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C02068F8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C02079A8 (NtfsAttachRepairInfo_IndexOffset.c)
 */

_WORD *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, const void **a3, __int64 a4, __int64 a5)
{
  __int64 v8; // r12
  unsigned int *v9; // r13
  char v10; // bl
  __int64 IndexBuffer; // r14
  unsigned __int64 v12; // r14
  __int64 v13; // r8
  unsigned __int16 v14; // dx
  __int64 v15; // r9
  __int64 v16; // rdx
  _WORD *PoolWithTag; // rbx
  __int16 v18; // ax
  unsigned int v19; // r8d
  LARGE_INTEGER v20; // r9
  int v21; // r9d
  LARGE_INTEGER *v22; // rbx
  unsigned int v23; // edx
  PVOID *v24; // rax
  __int64 v25; // r12
  __int64 v26; // r15
  __int16 MoveableIndexRoot; // bx
  __int64 v28; // rax
  __int64 v29; // r8
  LARGE_INTEGER *v30; // r13
  __int64 v31; // rdx
  char v32; // cl
  __int64 v33; // rdx
  __int64 v34; // rcx
  int v35; // edx
  int v37; // [rsp+20h] [rbp-188h]
  void *Src; // [rsp+80h] [rbp-128h]
  __int64 *Srca; // [rsp+80h] [rbp-128h]
  void **v41; // [rsp+98h] [rbp-110h]
  unsigned int v42; // [rsp+A0h] [rbp-108h]
  unsigned __int16 *v43; // [rsp+A8h] [rbp-100h]
  void *v44; // [rsp+B0h] [rbp-F8h]
  unsigned int *v45; // [rsp+B8h] [rbp-F0h]
  _WORD *v46; // [rsp+C0h] [rbp-E8h]
  __int64 v47; // [rsp+C8h] [rbp-E0h]
  __int64 *v48; // [rsp+C8h] [rbp-E0h]
  __int64 v49; // [rsp+D8h] [rbp-D0h]
  LARGE_INTEGER *v50; // [rsp+D8h] [rbp-D0h]
  unsigned __int64 v51; // [rsp+E0h] [rbp-C8h]
  LARGE_INTEGER *v52; // [rsp+E8h] [rbp-C0h]
  _DWORD *v53; // [rsp+F0h] [rbp-B8h]
  __int64 v54; // [rsp+100h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+110h] [rbp-98h] BYREF
  __int128 v56; // [rsp+150h] [rbp-58h] BYREF
  __int64 v57; // [rsp+160h] [rbp-48h]

  Src = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v56 = 0LL;
  v57 = 0LL;
  v49 = *(_QWORD *)(a2 + 184);
  v8 = *(_QWORD *)(a4 + 304);
  v54 = v8;
  v47 = *(_QWORD *)(v8 + 8);
  v9 = (unsigned int *)(v47 + 24);
  v51 = *(_QWORD *)(v8 + 24);
  NtfsPinMappedData(
    a1,
    a2,
    (LARGE_INTEGER)(*(_QWORD *)(v47 + 16) << *(_BYTE *)(a2 + 725)),
    *(_DWORD *)(a2 + 720),
    (PVOID *)v8);
  if ( !*(_QWORD *)(a4 + 40) || (v10 = 1, *(_BYTE *)(*(_QWORD *)(a4 + 48) + 8LL)) )
    v10 = 0;
  IndexBuffer = GetIndexBuffer(a1, a2);
  v52 = (LARGE_INTEGER *)IndexBuffer;
  if ( v10 )
  {
    if ( *(_QWORD *)(a4 + 40) )
    {
      v34 = *(_QWORD *)(a4 + 48);
      if ( *(_BYTE *)(v34 + 8) == 1 )
      {
        NtfsCleanupAttributeContext(v34, a4);
        memset((void *)a4, 0, 0x58uLL);
      }
    }
  }
  v45 = (unsigned int *)(IndexBuffer + 24);
  v12 = (unsigned __int64)v9 + *v9;
  if ( v12 < (unsigned __int64)v9 || (v13 = *(unsigned int *)(v47 + 32), v12 + 16 > (unsigned __int64)v9 + v13) )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8,
      1319440,
      0,
      *(_QWORD *)(a2 + 176) + 8LL,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200142210LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142210u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319440LL);
  }
  v14 = *(_WORD *)(v12 + 8);
  if ( !v14 )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, a4, v8, 0LL, v12);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14221Cu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319452LL);
  }
  while ( (unsigned int)v12 + v14 - (_DWORD)v9 < (unsigned int)v13 >> 1 )
  {
    Src = (void *)v12;
    v12 += v14;
    if ( v12 < (unsigned __int64)v9 || v12 + 16 > (unsigned __int64)v9 + v13 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 176) + 8,
        1319465,
        0,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12300142229LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142229u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319465LL);
    }
    v14 = *(_WORD *)(v12 + 8);
    if ( !v14 )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, a4, v8, 0LL, v12);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142235u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319477LL);
    }
  }
  if ( (*(_BYTE *)(*(unsigned __int16 *)(v12 + 8) + v12 + 12) & 2) != 0 )
    v12 = (unsigned __int64)Src;
  v43 = (unsigned __int16 *)(v12 + 8);
  v15 = *(unsigned __int16 *)(v12 + 8);
  v16 = v15 + v12;
  v44 = (void *)(v15 + v12);
  if ( v15 + v12 < (unsigned __int64)v9 || v16 + 16 > (unsigned __int64)v9 + v13 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8,
      1319497,
      0,
      *(_QWORD *)(a2 + 176) + 8LL,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12400142249LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142249u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319497LL);
  }
  if ( !*(_WORD *)(v16 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v37, a2, a4, v8, 0LL, v16);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142255u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319509LL);
  }
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, v15 + 8, 0x4946744Eu);
  v46 = PoolWithTag;
  memmove(PoolWithTag, (const void *)v12, *v43);
  v18 = PoolWithTag[6];
  if ( (v18 & 1) == 0 )
  {
    PoolWithTag[6] = v18 | 1;
    PoolWithTag[4] += 8;
  }
  v53 = (_DWORD *)(v47 + 28);
  v42 = v47 + 24 + *(_DWORD *)(v47 + 28) - (_DWORD)v44;
  memmove((char *)v45 + *v45, v44, v42);
  v45[1] += v42;
  v19 = v45[1];
  *((_BYTE *)v45 + 12) = *(_BYTE *)(v47 + 36);
  Srca = (__int64 *)&v52[2];
  v52[1] = NtfsWriteLog(
             a1,
             a2,
             Bcb[0],
             8,
             (__int64 *)v52,
             v19 + 24,
             0,
             0LL,
             0,
             v52[2].QuadPart << *(_BYTE *)(a2 + 725),
             0,
             0,
             *(_DWORD *)(a2 + 720));
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    v35 = *(_DWORD *)(a2 + 192);
    if ( (v35 & 0x200) != 0 )
    {
      v35 = *(_DWORD *)(a2 + 192);
      LODWORD(v9) = v47 + 24;
    }
    if ( (v35 & 0x20000) == 0 )
      goto LABEL_66;
    v20 = *(LARGE_INTEGER *)(a2 + 448);
    if ( v20.QuadPart >= 0 )
    {
      if ( *(__int64 *)(a2 + 40) <= 0 )
      {
LABEL_66:
        *(_QWORD *)(a2 + 40) = 0LL;
        LOBYTE(v20.LowPart) = 1;
        NtfsWriteFileSizes(a1, a2, 0, v20.LowPart, 1, 1);
        goto LABEL_20;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
      {
        if ( v20.QuadPart > 0 )
        {
          if ( (v35 & 0x200) != 0 )
            LODWORD(v9) = v47 + 24;
          *(_QWORD *)(a2 + 448) = 0LL;
        }
        goto LABEL_66;
      }
      if ( (v35 & 0x200) == 0 || !v20.QuadPart )
      {
LABEL_65:
        *(_QWORD *)(a2 + 448) = 0LL;
        goto LABEL_66;
      }
    }
    else if ( (v35 & 0x200) == 0 )
    {
      goto LABEL_65;
    }
    LODWORD(v9) = v47 + 24;
    goto LABEL_65;
  }
LABEL_20:
  v56 = 0LL;
  WORD4(v56) = 16;
  WORD6(v56) = 2;
  v21 = 16;
  if ( (*(_BYTE *)(v12 + 12) & 1) != 0 )
  {
    v21 = 24;
    WORD4(v56) = 24;
    WORD6(v56) = 3;
    v57 = *(_QWORD *)(*v43 + v12 - 8);
  }
  v22 = (LARGE_INTEGER *)v47;
  v48 = (__int64 *)(v47 + 16);
  v22[1] = NtfsWriteLog(
             a1,
             a2,
             *(void **)v8,
             16,
             (__int64 *)&v56,
             v21,
             16,
             (__int64 *)v12,
             v42 + *v43,
             *v48 << *(_BYTE *)(a2 + 725),
             0,
             (unsigned __int16)v12 - (unsigned __int16)v22,
             *(_DWORD *)(a2 + 720));
  v23 = WORD4(v56);
  *v53 = WORD4(v56) + v12 - (_DWORD)v9;
  memmove((void *)v12, &v56, v23);
  if ( v51 >= (unsigned __int64)v44 )
  {
    Bcb[3] = (char *)v45 + v51 + *v45 - (_QWORD)v44;
    v24 = Bcb;
  }
  else
  {
    v24 = (PVOID *)v8;
  }
  InsertSimpleAllocation(a1, a2, a3, v24, a5);
  *(LARGE_INTEGER *)((char *)v46 + (unsigned __int16)v46[4] - 8) = v22[2];
  v25 = v8 - 64;
  if ( v25 == *(_QWORD *)(a4 + 96) )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, (_QWORD *)a4);
    v28 = *(_QWORD *)(a2 + 176);
    if ( *(_QWORD *)(a4 + 48) )
      v29 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v29 = *(unsigned int *)(v28 + 8);
    v41 = (void **)(a4 + 16);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v28 + 96) + 48LL),
      (LARGE_INTEGER)(v29 << *(_BYTE *)(*(_QWORD *)(v28 + 96) + 492LL)),
      *(_DWORD *)(*(_QWORD *)(v28 + 96) + 360LL),
      (PVOID *)(a4 + 16));
    v30 = *(LARGE_INTEGER **)(a4 + 8);
    v31 = *(_QWORD *)(a2 + 176);
    v32 = *(_BYTE *)(*(_QWORD *)(v31 + 96) + 492LL);
    if ( *(_QWORD *)(a4 + 48) )
      v33 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v33 = *(unsigned int *)(v31 + 8);
    v26 = v25 + 24;
    v30[1] = NtfsWriteLog(
               a1,
               *(_QWORD *)(v49 + 48),
               *v41,
               17,
               Srca,
               8,
               17,
               v48,
               8,
               v33 << v32,
               MoveableIndexRoot - (unsigned __int16)v30,
               *(_WORD *)(v25 + 24) - MoveableIndexRoot,
               *(_DWORD *)(v49 + 360));
  }
  else
  {
    v50 = *(LARGE_INTEGER **)(v54 - 56);
    NtfsPinMappedData(
      a1,
      a2,
      (LARGE_INTEGER)(v50[2].QuadPart << *(_BYTE *)(a2 + 725)),
      *(_DWORD *)(a2 + 720),
      (PVOID *)v25);
    v26 = v54 - 40;
    v50[1] = NtfsWriteLog(
               a1,
               a2,
               *(void **)v25,
               18,
               Srca,
               8,
               18,
               (__int64 *)&v22[2],
               8,
               v50[2].QuadPart << *(_BYTE *)(a2 + 725),
               0,
               *(_WORD *)(v54 - 40) - (unsigned __int16)v50,
               *(_DWORD *)(a2 + 720));
  }
  *(_QWORD *)(*(unsigned __int16 *)(*(_QWORD *)v26 + 8LL) + *(_QWORD *)v26 - 8LL) = *Srca;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v46;
}
