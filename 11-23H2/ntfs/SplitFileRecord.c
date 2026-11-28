/*
 * XREFs of SplitFileRecord @ 0x1C013DED4
 * Callers:
 *     MakeRoomForAttribute @ 0x1C013DB30 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memmove @ 0x1C0037B80 (memmove.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsCloneFileRecord @ 0x1C013E6E4 (NtfsCloneFileRecord.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C013E990 (NtfsRestartWriteEndOfFileRecord.c)
 *     GetSizeForAttributeList @ 0x1C013E9EC (GetSizeForAttributeList.c)
 *     CreateAttributeList @ 0x1C013EA20 (CreateAttributeList.c)
 *     UpdateAttributeListEntry @ 0x1C0187E28 (UpdateAttributeListEntry.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C024F2F4 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // edi
  int v8; // r13d
  __int64 v9; // r12
  __int64 v10; // r14
  unsigned int v11; // r10d
  __int64 v12; // rdx
  unsigned int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // ecx
  __int64 v16; // r14
  unsigned int v17; // r9d
  __int64 v18; // r8
  __int64 v19; // rbx
  __int64 i; // rcx
  unsigned __int64 v21; // r13
  _DWORD *v22; // r15
  int v23; // r9d
  __int64 v24; // rdx
  __int64 v25; // r15
  __int64 v26; // rcx
  _QWORD *v27; // rax
  char v28; // al
  int v29; // r9d
  int v30; // ebx
  __int64 v31; // rax
  __int64 v32; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t v34; // [rsp+38h] [rbp-210h]
  char v35; // [rsp+70h] [rbp-1D8h]
  char v36; // [rsp+71h] [rbp-1D7h]
  unsigned int Sizea; // [rsp+74h] [rbp-1D4h]
  unsigned int v39; // [rsp+7Ch] [rbp-1CCh]
  unsigned int v40; // [rsp+80h] [rbp-1C8h]
  UNICODE_STRING v41; // [rsp+90h] [rbp-1B8h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-1A8h] BYREF
  LARGE_INTEGER v43; // [rsp+A8h] [rbp-1A0h] BYREF
  unsigned int v44; // [rsp+B0h] [rbp-198h]
  _DWORD *v45; // [rsp+B8h] [rbp-190h]
  __int64 v46; // [rsp+C0h] [rbp-188h]
  int v47[2]; // [rsp+C8h] [rbp-180h]
  _DWORD *v48; // [rsp+D0h] [rbp-178h]
  __int64 v49; // [rsp+D8h] [rbp-170h]
  _QWORD *v50; // [rsp+E0h] [rbp-168h]
  __int64 v51[12]; // [rsp+F0h] [rbp-158h] BYREF
  _QWORD v52[12]; // [rsp+150h] [rbp-F8h] BYREF
  __int64 v53[10]; // [rsp+1B0h] [rbp-98h] BYREF

  v50 = a4;
  *(_QWORD *)v47 = a2;
  v7 = 0;
  v8 = 0;
  v40 = 0;
  v43.QuadPart = 0LL;
  memset(v53, 0, 0x48uLL);
  v46 = *(_QWORD *)(a2 + 96);
  v36 = 0;
  v53[0] = 0x11477982FFFFFFFFLL;
  memset(v51, 0, 0x58uLL);
  memset(v52, 0, 0x58uLL);
  v9 = a4[1];
  v10 = *a4;
  v44 = *(_DWORD *)(v9 + 24);
  v49 = a2 + 8;
  v35 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x20u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v51);
  if ( v35 )
  {
    v11 = 0;
  }
  else
  {
    v8 = LODWORD(v51[0]) - v9;
    v11 = GetSizeForAttributeList(v9) + 24;
    v40 = v11;
  }
  *(_QWORD *)&v41.Length = (unsigned int)(v10 - v9);
  v12 = *(unsigned int *)(v9 + 24);
  v13 = v12 + v11 - 8;
  if ( ((unsigned __int64)((unsigned int)v12 + v11 + a3) + 52) >> 1 <= v12 - 8 + (unsigned __int64)v11 )
    v13 = ((unsigned __int64)((unsigned int)v12 + v11 + a3) + 52) >> 1;
  LODWORD(v42) = v13;
  v14 = *(unsigned __int16 *)(v9 + 20);
  v39 = *(unsigned __int16 *)(v9 + 20);
  v15 = v39;
  v16 = v9 + v14;
  v48 = (_DWORD *)(v9 + v14);
  while ( 1 )
  {
    v17 = *(_DWORD *)v16;
    if ( *(_DWORD *)v16 == -1 )
      break;
    if ( (_DWORD)v14 == v8 )
      v15 += v11;
    if ( (_DWORD)v14 == *(_DWORD *)&v41.Length )
      v15 += a3;
    v18 = *(unsigned int *)(v16 + 4);
    v15 += v18;
    if ( v17 > 0x20 && v15 >= v13 && (_DWORD)v14 != *(unsigned __int16 *)(v9 + 20) )
      break;
    LODWORD(v14) = v18 + v14;
    v39 = v14;
    v16 += v18;
    v48 = (_DWORD *)v16;
    v13 = v42;
  }
  Sizea = *(_DWORD *)(v9 + 24) - v14;
  if ( v17 - 33 > 0xFFFFFFDD )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x35E01u);
    LOBYTE(v7) = *v48 != -1;
    NtfsRaiseFsLimitationStatusInternal(v7 + 5, a1, a2, 0, 220673LL);
  }
  else
  {
    if ( v35 )
    {
      v41 = 0LL;
      v41.MaximumLength = 2 * *(unsigned __int8 *)(v16 + 9);
      v41.Length = v41.MaximumLength;
      v41.Buffer = (PWCH)(v16 + *(unsigned __int16 *)(v16 + 10));
      v27 = (_QWORD *)(v16 + 16);
      if ( *(_BYTE *)(v16 + 8) != 1 )
        v27 = 0LL;
      v28 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v17, &v41, v27, 0, 0LL, 0, (unsigned __int64)v52);
      while ( 1 )
      {
        if ( !v28 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220726, v29, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x5C00035E36LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35E36u);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220726LL);
        }
        if ( v16 == v52[0] )
          break;
        if ( v52[5] )
        {
          LODWORD(v34) = 0;
          v28 = NtfsLookupExternalAttribute(a1, a2, *(_DWORD *)v16, &v41, 0LL, 0, 0LL, v34, (__int64)v52);
        }
        else
        {
          v28 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v16, &v41, 0LL, 0, 0LL, 0, (unsigned __int64)v52);
        }
      }
      LODWORD(v14) = v39;
      v19 = *(_QWORD *)(v52[4] + 16LL);
    }
    else
    {
      v19 = *(_QWORD *)(a2 + 8);
    }
    v42 = v19;
    for ( i = v9 + (unsigned int)v14; ; i += *(unsigned int *)(i + 4) )
    {
      v45 = (_DWORD *)i;
      if ( *(_DWORD *)i == -1 )
        break;
      if ( *(_DWORD *)i == 128 && !*(_BYTE *)(i + 8) && *(_DWORD *)(i + 16) )
      {
        v36 = 1;
        break;
      }
    }
    v21 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v43);
    *(_QWORD *)&v41.Length = v43.QuadPart & 0xFFFFFFFFFFFFLL;
    v22 = (_DWORD *)(v21 + *(unsigned __int16 *)(v21 + 20));
    memmove(v22, (const void *)v16, Sizea);
    *(_DWORD *)(v21 + 24) = Sizea + *(unsigned __int16 *)(v21 + 20);
    while ( 1 )
    {
      v45 = v22;
      v24 = *(unsigned int *)(v21 + 24);
      if ( (unsigned __int64)v22 >= v24 + v21 || *v22 == -1 )
        break;
      if ( (unsigned __int64)v22 < v21 || (unsigned __int64)v22 >= v21 + *(unsigned int *)(v46 + 360) )
      {
        v30 = v49;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220785, v23, v49, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035E71LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35E71u);
        NtfsRaiseStatusInternal(a1, -1073741566, v30, 0, 220785LL);
      }
      if ( v35 )
        UpdateAttributeListEntry(
          a1,
          v47[0],
          (unsigned int)&v42,
          *((unsigned __int16 *)v22 + 7),
          (__int64)&v43,
          *(_WORD *)(v21 + 40),
          0LL,
          (__int64)v51);
      *((_WORD *)v22 + 7) = (*(_WORD *)(v21 + 40))++;
      v22 = (_DWORD *)((char *)v22 + (unsigned int)v22[1]);
    }
    v25 = v46;
    *(LARGE_INTEGER *)(v21 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v46 + 48),
                                    0LL,
                                    2,
                                    (__int64 *)v21,
                                    v24,
                                    0,
                                    0LL,
                                    0,
                                    *(_QWORD *)&v41.Length << *(_BYTE *)(v46 + 492),
                                    0,
                                    0,
                                    *(_DWORD *)(v46 + 360));
    *(LARGE_INTEGER *)(v9 + 8) = NtfsWriteLog(
                                   a1,
                                   *(_QWORD *)(v25 + 48),
                                   (void *)v50[2],
                                   4,
                                   v53,
                                   8,
                                   4,
                                   (__int64 *)v16,
                                   Sizea,
                                   (v19 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v25 + 492),
                                   v39,
                                   0,
                                   *(_DWORD *)(v25 + 360));
    NtfsRestartWriteEndOfFileRecord(v9, v16, v53, 8LL);
    if ( !v35 )
    {
      NtfsCleanupAttributeContext(v26, v51);
      memset(v51, 0, 0x58uLL);
      LODWORD(NumberOfBytes) = v40 - 24;
      CreateAttributeList(a1, v47[0], v9, v21, v43.QuadPart, 0LL, NumberOfBytes, (__int64)v51);
    }
    if ( v36 )
    {
      v31 = *(unsigned int *)(v9 + 24);
      if ( (unsigned int)v31 < v44 )
        memset((void *)(v9 + v31), 0, v44 - (unsigned int)v31);
    }
  }
  NtfsCleanupAttributeContext(0LL, v51);
  NtfsCleanupAttributeContext(v32, v52);
}
