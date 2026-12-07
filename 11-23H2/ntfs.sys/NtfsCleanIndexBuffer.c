/*
 * XREFs of NtfsCleanIndexBuffer
 * Callers:
 *     NtfsCleanDirectory
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanIndexEntry
 *     NtfsIsZeroMemory
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsCleanIndexBuffer(
        _LIST_ENTRY *a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        PVOID BcbVoid,
        char a6)
{
  char v9; // r14
  char v10; // r13
  __int64 v11; // r12
  unsigned __int64 v12; // r15
  int v13; // ecx
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // r12
  __int64 v16; // rax
  void *v17; // rbx
  size_t v18; // r8
  __int64 v19; // r8
  __int64 v20; // rdx
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // r9
  unsigned __int64 v23; // rax
  size_t v24; // r8
  void *v25; // r9
  size_t v26; // r8
  int v27; // [rsp+28h] [rbp-49h]
  __int64 v28[8]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v29; // [rsp+E0h] [rbp+6Fh] BYREF

  v29 = a4;
  memset(v28, 0, sizeof(v28));
  LOBYTE(v29) = 0;
  if ( a6 )
  {
    v9 = 1;
    if ( *(_DWORD *)(a2 + 664) == 48 )
    {
      v10 = 1;
    }
    else
    {
      if ( (*(_DWORD *)(a2 + 496) & 4) == 0 )
      {
        return;
      }
      v10 = 0;
    }
    v11 = *(unsigned int *)(a2 + 720);
    v12 = *(unsigned int *)(a3 + 28) + a3 + 24;
    v28[2] = a3 + 24;
    v13 = *(_DWORD *)a3;
    v14 = *(unsigned int *)(a3 + 24) + a3 + 24;
    v15 = a3 + v11;
    v28[0] = (__int64)BcbVoid;
    v28[4] = *(_QWORD *)(a3 + 16);
    v28[5] = *(_QWORD *)(a3 + 8);
    v28[3] = 0LL;
    *(_OWORD *)&v28[6] = 0LL;
    v28[1] = a3;
    if ( v13 != IndexSignature || v12 > v15 || v14 >= v12 || v14 + 16 >= v12 )
    {
      if ( v13 == BaadSignature )
      {
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          v14,
          (_LIST_ENTRY *)0x24C00142B3CLL,
          0,
          v27,
          a2,
          0LL,
          v28,
          0LL,
          a3);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142B3Cu);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          1321788LL);
      }
      NtfsAttachRepairInfo_IndexOffset((__int64)a1, v14, (_LIST_ENTRY *)0x1A100142B48LL, 0, v27, a2, 0LL, v28, 0LL, a3);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142B48u);
      }
      NtfsRaiseStatusInternal(
        (__int64)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
        *(_QWORD *)(a2 + 176),
        1321800LL);
    }
    v28[3] = v14;
    while ( 1 )
    {
      v16 = *(unsigned __int16 *)(v14 + 8);
      if ( !(_WORD)v16 )
      {
LABEL_15:
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          v14,
          (_LIST_ENTRY *)0x1A200142B5FLL,
          0,
          v27,
          a2,
          0LL,
          v28,
          0LL,
          v14);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142B5Fu);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          1321823LL);
      }
      v17 = (void *)(v14 + v16);
      if ( v14 + v16 > v12 )
      {
        NtfsAttachRepairInfo_IndexOffset(
          (__int64)a1,
          v14,
          (_LIST_ENTRY *)0x1A300142B6ELL,
          0,
          v27,
          a2,
          0LL,
          v28,
          0LL,
          v14);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142B6Eu);
        }
        NtfsRaiseStatusInternal(
          (__int64)a1,
          0xC0000102,
          (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
          *(_QWORD *)(a2 + 176),
          1321838LL);
      }
      if ( (*(_BYTE *)(v14 + 12) & 2) != 0 )
      {
        break;
      }
      NtfsCleanIndexEntry(
        a1,
        *(_QWORD *)(a2 + 176),
        0LL,
        a2,
        v28,
        (unsigned __int16 *)v14,
        (unsigned __int64)v17,
        v10,
        &v29);
      v28[3] = (__int64)v17;
      v14 = (unsigned __int64)v17;
      if ( (unsigned __int64)v17 + 16 > v12 )
      {
        goto LABEL_15;
      }
    }
    if ( NtfsIsZeroMemory((_BYTE *)(v14 + v16), (unsigned int)(v15 - (_DWORD)v17), (unsigned int)(v15 - (_DWORD)v17)) )
    {
      v9 = v29;
    }
    else
    {
      memset(v17, 0, v18);
    }
    goto LABEL_43;
  }
  v19 = *(unsigned int *)(a2 + 720);
  if ( *(_DWORD *)a3 != IndexSignature )
  {
    if ( NtfsIsZeroMemory((_BYTE *)a3, *(unsigned int *)(a2 + 720), v19) )
    {
      return;
    }
    memset((void *)a3, 0, v26);
    v9 = 1;
LABEL_43:
    if ( !v9 )
    {
      return;
    }
    goto LABEL_44;
  }
  v20 = *(unsigned int *)(a3 + 24);
  v21 = v19 + a3;
  v22 = *(unsigned int *)(a3 + 28) + a3 + 24;
  v23 = v20 + a3 + 24;
  if ( v23 >= v22 || v23 + 16 > v22 || v22 > v21 || (unsigned int)v20 <= 0x10 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      (__int64)a1,
      2,
      0x1A400142BAFLL,
      v22,
      (_DWORD *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1A400142BAFLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x142BAFu);
    }
    NtfsRaiseStatusInternal(
      (__int64)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(a2 + 176) + 8LL),
      *(_QWORD *)(a2 + 176),
      1321903LL);
  }
  if ( !NtfsIsZeroMemory(
          (_BYTE *)(*(unsigned int *)(a3 + 28) + a3 + 24),
          (unsigned int)(v21 - v22),
          (unsigned int)(v21 - v22)) )
  {
    memset(v25, 0, v24);
LABEL_44:
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
}
