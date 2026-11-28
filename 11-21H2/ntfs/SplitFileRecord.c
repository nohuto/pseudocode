/*
 * XREFs of SplitFileRecord @ 0x1C0178C5C
 * Callers:
 *     MakeRoomForAttribute @ 0x1C0178B54 (MakeRoomForAttribute.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     UpdateAttributeListEntry @ 0x1C017948C (UpdateAttributeListEntry.c)
 *     NtfsRestartWriteEndOfFileRecord @ 0x1C0179698 (NtfsRestartWriteEndOfFileRecord.c)
 *     NtfsCloneFileRecord @ 0x1C01796F4 (NtfsCloneFileRecord.c)
 *     CreateAttributeList @ 0x1C0179A2C (CreateAttributeList.c)
 *     GetSizeForAttributeList @ 0x1C0179C34 (GetSizeForAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsRaiseFsLimitationStatusInternal @ 0x1C02460D4 (NtfsRaiseFsLimitationStatusInternal.c)
 */

void __fastcall SplitFileRecord(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v7; // edi
  int v8; // ebx
  __int64 v9; // r14
  __int64 v10; // r12
  char v11; // r11
  unsigned int v12; // r9d
  __int64 v13; // rcx
  char v14; // al
  int v15; // r9d
  unsigned int v16; // edx
  __int64 v17; // rbx
  __int64 i; // rcx
  unsigned __int64 v19; // r15
  _DWORD *v20; // r14
  int v21; // r9d
  __int64 v22; // rdx
  __int64 v23; // r14
  LARGE_INTEGER v24; // rax
  LARGE_INTEGER *v25; // rbx
  __int64 v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rax
  unsigned int v29; // ecx
  __int64 v30; // r12
  __int64 v31; // r10
  unsigned int v32; // r8d
  __int64 v33; // rax
  __int64 v34; // r13
  __int64 LowPart; // rax
  __int64 v36; // rcx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-218h]
  size_t v38; // [rsp+38h] [rbp-210h]
  size_t v39; // [rsp+40h] [rbp-208h]
  size_t v40; // [rsp+40h] [rbp-208h]
  size_t v41; // [rsp+40h] [rbp-208h]
  char v42; // [rsp+70h] [rbp-1D8h]
  char v43; // [rsp+71h] [rbp-1D7h]
  unsigned int v44; // [rsp+78h] [rbp-1D0h]
  unsigned int v45; // [rsp+7Ch] [rbp-1CCh]
  unsigned int Size; // [rsp+90h] [rbp-1B8h]
  size_t Sizea; // [rsp+90h] [rbp-1B8h]
  UNICODE_STRING v49; // [rsp+98h] [rbp-1B0h] BYREF
  __int64 v50; // [rsp+A8h] [rbp-1A0h] BYREF
  LARGE_INTEGER v51; // [rsp+B0h] [rbp-198h] BYREF
  unsigned int v52; // [rsp+B8h] [rbp-190h]
  unsigned int v53; // [rsp+BCh] [rbp-18Ch]
  _DWORD *v54; // [rsp+C0h] [rbp-188h]
  __int64 v55; // [rsp+C8h] [rbp-180h]
  _DWORD *v56; // [rsp+D0h] [rbp-178h]
  _QWORD *v57; // [rsp+D8h] [rbp-170h]
  int v58[2]; // [rsp+E0h] [rbp-168h]
  _QWORD v59[12]; // [rsp+F0h] [rbp-158h] BYREF
  __int64 v60[12]; // [rsp+150h] [rbp-F8h] BYREF
  __int64 v61[10]; // [rsp+1B0h] [rbp-98h] BYREF

  v57 = a4;
  v7 = 0;
  v8 = 0;
  v45 = 0;
  v51.QuadPart = 0LL;
  memset(v61, 0, 0x48uLL);
  v55 = *(_QWORD *)(a2 + 96);
  v43 = 0;
  v61[0] = 0x11477982FFFFFFFFLL;
  memset(v59, 0, 0x58uLL);
  memset(v60, 0, 0x58uLL);
  v9 = a4[1];
  *(_QWORD *)v58 = v9;
  v10 = *a4;
  v53 = *(_DWORD *)(v9 + 24);
  LODWORD(v39) = 0;
  v11 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, v39, (__int64)v59);
  v42 = v11;
  if ( v11 )
  {
    v12 = 0;
  }
  else
  {
    v8 = LODWORD(v59[0]) - v9;
    v12 = GetSizeForAttributeList(v9) + 24;
    v45 = v12;
  }
  *(_QWORD *)&v49.Length = (unsigned int)(v10 - v9);
  Sizea = *(unsigned int *)(v9 + 24);
  v27 = Sizea + v12 - 8;
  if ( ((unsigned __int64)((unsigned int)Sizea + v12 + a3) + 52) >> 1 <= Sizea - 8 + v12 )
    v27 = ((unsigned __int64)((unsigned int)Sizea + v12 + a3) + 52) >> 1;
  v52 = v27;
  v28 = *(unsigned __int16 *)(v9 + 20);
  LODWORD(v50) = v28;
  v16 = v28;
  v44 = v28;
  v29 = v28;
  v30 = v9 + v28;
  v56 = (_DWORD *)(v9 + v28);
  v31 = v9 + v28;
  while ( 1 )
  {
    v32 = *(_DWORD *)v30;
    if ( *(_DWORD *)v30 == -1 )
      break;
    if ( v16 == v8 )
      v29 += v12;
    if ( v16 == *(_DWORD *)&v49.Length )
      v29 += a3;
    v33 = *(unsigned int *)(v30 + 4);
    v29 += v33;
    if ( v32 > 0x20 && v29 >= v52 && v16 != (_DWORD)v50 )
      break;
    v16 += v33;
    v44 = v16;
    v30 = v31 + v33;
    v31 = v30;
    v56 = (_DWORD *)v30;
  }
  Size = Sizea - v16;
  if ( v32 - 33 > 0xFFFFFFDD )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x35E04u);
    LOBYTE(v7) = *v56 != -1;
    NtfsRaiseFsLimitationStatusInternal(v7 + 5, a1, a2, 0, 220676LL);
  }
  else
  {
    if ( !v11 )
      goto LABEL_41;
    v49 = 0LL;
    v49.MaximumLength = 2 * *(unsigned __int8 *)(v30 + 9);
    v49.Length = v49.MaximumLength;
    v49.Buffer = (PWCH)(v31 + *(unsigned __int16 *)(v30 + 10));
    v13 = v31 + 16;
    if ( *(_BYTE *)(v30 + 8) != 1 )
      v13 = 0LL;
    LODWORD(v40) = 0;
    v14 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v32, &v49, v13, 0, 0LL, v40, (__int64)v60);
    while ( 1 )
    {
      if ( !v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220729, v15, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x5C00035E39LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35E39u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 220729LL);
      }
      if ( v30 == v60[0] )
        break;
      if ( v60[5] )
      {
        LODWORD(v38) = 0;
        v14 = NtfsLookupExternalAttribute(a1, a2, *(_DWORD *)v30, &v49, 0LL, 0, 0LL, v38, (__int64)v60);
      }
      else
      {
        LODWORD(v41) = 0;
        v14 = NtfsLookupInFileRecord(a1, a2, 0LL, *(_DWORD *)v30, &v49, 0LL, 0, 0LL, v41, (__int64)v60);
      }
    }
    v16 = v44;
    if ( v42 )
      v17 = *(_QWORD *)(v60[4] + 16);
    else
LABEL_41:
      v17 = *(_QWORD *)(a2 + 8);
    v50 = v17;
    for ( i = v9 + v16; ; i += *(unsigned int *)(i + 4) )
    {
      v54 = (_DWORD *)i;
      if ( *(_DWORD *)i == -1 )
        break;
      if ( *(_DWORD *)i == 128 && !*(_BYTE *)(i + 8) && *(_DWORD *)(i + 16) )
      {
        v43 = 1;
        break;
      }
    }
    v19 = NtfsCloneFileRecord(a1, (LARGE_INTEGER)&v51);
    *(_QWORD *)&v49.Length = v51.QuadPart & 0xFFFFFFFFFFFFLL;
    v20 = (_DWORD *)(v19 + *(unsigned __int16 *)(v19 + 20));
    memmove(v20, (const void *)v30, Size);
    *(_DWORD *)(v19 + 24) = Size + *(unsigned __int16 *)(v19 + 20);
    while ( 1 )
    {
      v54 = v20;
      v22 = *(unsigned int *)(v19 + 24);
      if ( (unsigned __int64)v20 >= v19 + v22 || *v20 == -1 )
        break;
      if ( (unsigned __int64)v20 < v19 || (unsigned __int64)v20 >= v19 + *(unsigned int *)(v55 + 360) )
      {
        v34 = a2 + 8;
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 220788, v21, v34, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035E74LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35E74u);
        NtfsRaiseStatusInternal(a1, -1073741566, v34, 0, 220788LL);
      }
      if ( v42 )
        UpdateAttributeListEntry(
          a1,
          a2,
          (unsigned int)&v50,
          *((unsigned __int16 *)v20 + 7),
          (__int64)&v51,
          *(_WORD *)(v19 + 40),
          0LL,
          (__int64)v59);
      *((_WORD *)v20 + 7) = (*(_WORD *)(v19 + 40))++;
      v20 = (_DWORD *)((char *)v20 + (unsigned int)v20[1]);
    }
    v23 = v55;
    *(LARGE_INTEGER *)(v19 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v55 + 48),
                                    0LL,
                                    2,
                                    (__int64 *)v19,
                                    v22,
                                    0,
                                    0LL,
                                    0,
                                    *(_QWORD *)&v49.Length << *(_BYTE *)(v55 + 492),
                                    0,
                                    0,
                                    *(_DWORD *)(v55 + 360));
    v24 = NtfsWriteLog(
            a1,
            *(_QWORD *)(v23 + 48),
            (void *)v57[2],
            4,
            v61,
            8,
            4,
            (__int64 *)v30,
            Size,
            (v17 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(v23 + 492),
            v44,
            0,
            *(_DWORD *)(v23 + 360));
    v25 = *(LARGE_INTEGER **)v58;
    *(LARGE_INTEGER *)(*(_QWORD *)v58 + 8LL) = v24;
    NtfsRestartWriteEndOfFileRecord(v25, v30, v61, 8LL);
    if ( !v42 )
    {
      NtfsCleanupAttributeContext(v26, v59);
      memset(v59, 0, 0x58uLL);
      LODWORD(NumberOfBytes) = v45 - 24;
      CreateAttributeList(a1, a2, (int)v25, v19, v51.QuadPart, 0LL, NumberOfBytes, v59);
    }
    if ( v43 )
    {
      LowPart = v25[3].LowPart;
      if ( (unsigned int)LowPart < v53 )
        memset((char *)v25 + LowPart, 0, v53 - (unsigned int)LowPart);
    }
  }
  NtfsCleanupAttributeContext(0LL, v59);
  NtfsCleanupAttributeContext(v36, v60);
}
