/*
 * XREFs of InsertWithBufferSplit @ 0x1C011BB30
 * Callers:
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     FindMoveableIndexRoot @ 0x1C00F866C (FindMoveableIndexRoot.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     GetIndexBuffer @ 0x1C011C74C (GetIndexBuffer.c)
 *     InsertSimpleAllocation @ 0x1C01234E4 (InsertSimpleAllocation.c)
 *     NtfsPinMappedData @ 0x1C0125DD0 (NtfsPinMappedData.c)
 *     NtfsWriteFileSizes @ 0x1C0126F20 (NtfsWriteFileSizes.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0210080 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x1C0211158 (NtfsAttachRepairInfo_IndexOffset.c)
 */

unsigned __int16 *__fastcall InsertWithBufferSplit(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  char v8; // r14
  PVOID *v9; // r15
  unsigned int *v10; // r13
  __int64 *v11; // rbx
  __int64 IndexBuffer; // rax
  unsigned __int64 v13; // r14
  char *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rdx
  unsigned __int16 *PoolWithTag; // rbx
  unsigned __int16 v20; // ax
  unsigned int v21; // ecx
  __int64 v22; // rbx
  int v23; // r9d
  int v24; // r9d
  char *v25; // rbx
  unsigned int v26; // edx
  PVOID *v27; // rax
  PVOID *v28; // r15
  _QWORD *v29; // r12
  __int16 MoveableIndexRoot; // bx
  __int64 v31; // rax
  __int64 v32; // r8
  __int64 v33; // r8
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // edx
  __int64 v37; // r8
  int v39; // [rsp+20h] [rbp-188h]
  __int64 v40; // [rsp+98h] [rbp-110h]
  _QWORD *v41; // [rsp+98h] [rbp-110h]
  _QWORD *v43; // [rsp+A0h] [rbp-108h]
  void *Src; // [rsp+A8h] [rbp-100h]
  unsigned int Srca; // [rsp+A8h] [rbp-100h]
  unsigned __int64 v46; // [rsp+B0h] [rbp-F8h]
  unsigned int *v47; // [rsp+B8h] [rbp-F0h]
  unsigned __int16 *v48; // [rsp+C0h] [rbp-E8h]
  char *v49; // [rsp+C8h] [rbp-E0h]
  _QWORD *v50; // [rsp+C8h] [rbp-E0h]
  __int64 v51; // [rsp+E0h] [rbp-C8h]
  _QWORD *v52; // [rsp+E0h] [rbp-C8h]
  char *v53; // [rsp+E8h] [rbp-C0h]
  unsigned __int16 *v54; // [rsp+F0h] [rbp-B8h]
  _QWORD *v55; // [rsp+F8h] [rbp-B0h]
  __int64 v56; // [rsp+100h] [rbp-A8h]
  PVOID Bcb[8]; // [rsp+110h] [rbp-98h] BYREF
  __int128 v58; // [rsp+150h] [rbp-58h] BYREF
  __int64 v59; // [rsp+160h] [rbp-48h]

  v8 = 0;
  Src = 0LL;
  memset(Bcb, 0, sizeof(Bcb));
  v58 = 0LL;
  v59 = 0LL;
  v51 = *(_QWORD *)(a2 + 184);
  v9 = (PVOID *)a4[38];
  v49 = (char *)v9[1];
  v10 = (unsigned int *)(v49 + 24);
  v53 = (char *)v9[3];
  NtfsPinMappedData(a1, a2, *((_QWORD *)v49 + 2) << *(_BYTE *)(a2 + 725), *(unsigned int *)(a2 + 720), v9);
  v11 = a4 + 6;
  v55 = a4 + 6;
  if ( !a4[5] || *(_BYTE *)(*v11 + 8) )
    v55 = a4 + 6;
  else
    v8 = 1;
  IndexBuffer = GetIndexBuffer(a1, a2);
  v40 = IndexBuffer;
  if ( v8 && a4[5] && *(_BYTE *)(*v11 + 8) == 1 )
  {
    NtfsCleanupAttributeContext(*v11, a4);
    memset(a4, 0, 0x58uLL);
    IndexBuffer = v40;
  }
  v47 = (unsigned int *)(IndexBuffer + 24);
  v13 = (unsigned __int64)v10 + *v10;
  if ( v13 < (unsigned __int64)v10 || v13 + 16 > (unsigned __int64)&v49[*((unsigned int *)v49 + 8) + 24] )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8,
      1319458,
      0,
      *(_QWORD *)(a2 + 176) + 8LL,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x12200142222LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142222u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319458LL);
  }
  if ( !*(_WORD *)(v13 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v39, a2, (__int64)a4, (__int64)v9, 0LL, v13);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14222Eu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319470LL);
  }
  v14 = (char *)v10 + *v10;
  while ( 1 )
  {
    v15 = *((unsigned __int16 *)v14 + 4);
    v16 = *((unsigned int *)v49 + 8);
    if ( (unsigned int)v13 + *((unsigned __int16 *)v14 + 4) - ((_DWORD)v49 + 24) >= *((_DWORD *)v49 + 8) >> 1 )
      break;
    Src = (void *)v13;
    v13 += v15;
    v14 = (char *)v13;
    if ( v13 < (unsigned __int64)v10 || v13 + 16 > (unsigned __int64)v10 + v16 )
    {
      NtfsAttachCorruption_IndexAttribute(
        a1,
        *(_QWORD *)(a2 + 176) + 8,
        1319483,
        0,
        *(_QWORD *)(a2 + 176) + 8LL,
        *(_QWORD *)(a2 + 176),
        *(_DWORD *)(a2 + 248),
        *(_WORD *)(a2 + 256) >> 1,
        *(void **)(a2 + 264));
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1230014223BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14223Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319483LL);
    }
    if ( !*(_WORD *)(v13 + 8) )
    {
      NtfsAttachRepairInfo_IndexOffset(a1, v39, a2, (__int64)a4, (__int64)v9, 0LL, v13);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142247u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319495LL);
    }
  }
  if ( (*(_BYTE *)(v15 + v13 + 12) & 2) != 0 )
    v13 = (unsigned __int64)Src;
  v17 = *(unsigned __int16 *)(v13 + 8);
  v56 = v17;
  v18 = v17 + v13;
  v46 = v17 + v13;
  if ( v17 + v13 < (unsigned __int64)v10 || v18 + 16 > (unsigned __int64)v10 + v16 )
  {
    NtfsAttachCorruption_IndexAttribute(
      a1,
      *(_QWORD *)(a2 + 176) + 8,
      1319515,
      0,
      *(_QWORD *)(a2 + 176) + 8LL,
      *(_QWORD *)(a2 + 176),
      *(_DWORD *)(a2 + 248),
      *(_WORD *)(a2 + 256) >> 1,
      *(void **)(a2 + 264));
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1240014225BLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x14225Bu);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319515LL);
  }
  if ( !*(_WORD *)(v18 + 8) )
  {
    NtfsAttachRepairInfo_IndexOffset(a1, v39, a2, (__int64)a4, (__int64)v9, 0LL, v18);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142267u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a2 + 176) + 8, *(_QWORD *)(a2 + 176), 1319527LL);
  }
  PoolWithTag = (unsigned __int16 *)ExAllocatePoolWithTag((POOL_TYPE)528, v17 + 8, 0x4946744Eu);
  v48 = PoolWithTag;
  memmove(PoolWithTag, (const void *)v13, *(unsigned __int16 *)(v13 + 8));
  v20 = PoolWithTag[6];
  v54 = PoolWithTag + 4;
  if ( (v20 & 1) != 0 )
  {
    v54 = PoolWithTag + 4;
  }
  else
  {
    PoolWithTag[6] = v20 | 1;
    PoolWithTag[4] += 8;
  }
  Srca = (_DWORD)v49 + 24 + *((_DWORD *)v49 + 7) - v46;
  memmove((char *)v47 + *v47, (const void *)(v13 + v56), Srca);
  v21 = Srca + v47[1];
  v47[1] = v21;
  *((_BYTE *)v47 + 12) = v49[36];
  v22 = v40;
  v41 = (_QWORD *)(v40 + 16);
  *(_QWORD *)(v22 + 8) = NtfsWriteLog(
                           a1,
                           a2,
                           Bcb[0],
                           8,
                           v22,
                           v21 + 24,
                           0,
                           0LL,
                           0,
                           *v41 << *(_BYTE *)(a2 + 725),
                           0,
                           0,
                           *(_DWORD *)(a2 + 720));
  if ( *(__int64 *)(a2 + 40) < 0 )
  {
    if ( _bittest((const signed __int32 *)(a2 + 192), 9u) )
      v10 = (unsigned int *)(v49 + 24);
    v36 = *(_DWORD *)(a2 + 192);
    if ( (v36 & 0x20000) == 0 )
      goto LABEL_70;
    v37 = *(_QWORD *)(a2 + 448);
    if ( v37 >= 0 )
    {
      if ( *(__int64 *)(a2 + 40) <= 0 )
      {
LABEL_70:
        *(_QWORD *)(a2 + 40) = 0LL;
        LOBYTE(v23) = 1;
        NtfsWriteFileSizes(a1, a2, 0, v23, 1, 1);
        goto LABEL_21;
      }
      v23 = 0;
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 16LL) )
      {
        v23 = -4096;
        if ( v37 > 0 )
        {
          if ( (v36 & 0x200) != 0 )
            v10 = (unsigned int *)(v49 + 24);
          *(_QWORD *)(a2 + 448) = 0LL;
        }
        goto LABEL_70;
      }
      if ( (v36 & 0x200) == 0 || !v37 )
      {
LABEL_69:
        *(_QWORD *)(a2 + 448) = 0LL;
        goto LABEL_70;
      }
    }
    else if ( (v36 & 0x200) == 0 )
    {
      goto LABEL_69;
    }
    v10 = (unsigned int *)(v49 + 24);
    goto LABEL_69;
  }
LABEL_21:
  v58 = 0LL;
  WORD4(v58) = 16;
  WORD6(v58) = 2;
  v24 = 16;
  if ( (*(_BYTE *)(v13 + 12) & 1) != 0 )
  {
    v24 = 24;
    WORD4(v58) = 24;
    WORD6(v58) = 3;
    v59 = *(_QWORD *)(*(unsigned __int16 *)(v13 + 8) + v13 - 8);
  }
  v25 = v49;
  v50 = v49 + 16;
  *((_QWORD *)v25 + 1) = NtfsWriteLog(
                           a1,
                           a2,
                           (unsigned int)*v9,
                           16,
                           (__int64)&v58,
                           v24,
                           16,
                           v13,
                           Srca + *(unsigned __int16 *)(v13 + 8),
                           *v50 << *(_BYTE *)(a2 + 725),
                           0,
                           (unsigned __int16)v13 - (unsigned __int16)v25,
                           *(_DWORD *)(a2 + 720));
  v26 = WORD4(v58);
  v10[1] = WORD4(v58) + v13 - (_DWORD)v10;
  memmove((void *)v13, &v58, v26);
  if ( (unsigned __int64)v53 >= v46 )
  {
    Bcb[3] = &v53[*v47 - v46 + (_QWORD)v47];
    v27 = Bcb;
  }
  else
  {
    v27 = v9;
  }
  InsertSimpleAllocation(a1, a2, a3, v27, a5);
  *(_QWORD *)((char *)v48 + *v54 - 8) = *((_QWORD *)v25 + 2);
  v28 = v9 - 8;
  if ( v28 == (PVOID *)a4[12] )
  {
    MoveableIndexRoot = FindMoveableIndexRoot(a1, a2, a4);
    v31 = *(_QWORD *)(a2 + 176);
    if ( *v55 )
      v32 = *(unsigned int *)(a4[4] + 16LL);
    else
      v32 = *(unsigned int *)(v31 + 8);
    v43 = a4 + 2;
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v31 + 96) + 48LL),
      v32 << *(_BYTE *)(*(_QWORD *)(v31 + 96) + 492LL),
      *(unsigned int *)(*(_QWORD *)(v31 + 96) + 360LL),
      a4 + 2);
    v33 = a4[1];
    v34 = *(_QWORD *)(a2 + 176);
    if ( *v55 )
      v35 = *(unsigned int *)(a4[4] + 16LL);
    else
      v35 = *(unsigned int *)(v34 + 8);
    v29 = v41;
    *(_QWORD *)(v33 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v51 + 48),
                             *v43,
                             17,
                             (__int64)v41,
                             8,
                             17,
                             (__int64)v50,
                             8,
                             v35 << *(_BYTE *)(*(_QWORD *)(v34 + 96) + 492LL),
                             MoveableIndexRoot - (unsigned __int16)v33,
                             *((_WORD *)v28 + 12) - MoveableIndexRoot,
                             *(_DWORD *)(v51 + 360));
  }
  else
  {
    v52 = v28[1];
    NtfsPinMappedData(a1, a2, v52[2] << *(_BYTE *)(a2 + 725), *(unsigned int *)(a2 + 720), v28);
    v29 = v41;
    v52[1] = NtfsWriteLog(
               a1,
               a2,
               (unsigned int)*v28,
               18,
               (__int64)v41,
               8,
               18,
               (__int64)(v25 + 16),
               8,
               v52[2] << *(_BYTE *)(a2 + 725),
               0,
               *((_WORD *)v28 + 12) - (unsigned __int16)v52,
               *(_DWORD *)(a2 + 720));
  }
  *(_QWORD *)((char *)v28[3] + *((unsigned __int16 *)v28[3] + 4) - 8) = *v29;
  if ( Bcb[0] )
    CcUnpinData(Bcb[0]);
  return v48;
}
