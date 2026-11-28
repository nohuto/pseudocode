/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00F8790
 * Callers:
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsRestartIndexEnumeration @ 0x1C015ECD8 (NtfsRestartIndexEnumeration.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C001D408 (NtfsAcquireResourceShared.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReinitializeIndexContext @ 0x1C00F7B10 (NtfsReinitializeIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00FBD60 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00FC830 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00FF230 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00FF6C0 (NtfsCheckFileRecord.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0210554 (NtfsAttachCorruption_IndexEntry.c)
 */

char *__fastcall NtfsRetrieveOtherFileName(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        _QWORD *a8)
{
  __int64 v10; // r15
  __int64 v12; // rax
  unsigned __int8 v13; // r14
  __int64 v14; // r12
  _QWORD *v15; // rbx
  __int64 v16; // rax
  bool v17; // cc
  __int16 v18; // r14
  __int64 v19; // rcx
  _QWORD *v20; // rdx
  _QWORD *v22; // rdx
  int v23; // r9d
  __int64 v24; // r15
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // r14
  int v28; // edx
  char *v29; // rbx
  char *v30; // rdx
  int v31; // [rsp+20h] [rbp-D9h]
  unsigned __int8 v32; // [rsp+40h] [rbp-B9h]
  int v33[2]; // [rsp+48h] [rbp-B1h]
  __int64 v34; // [rsp+50h] [rbp-A9h] BYREF
  PVOID v35; // [rsp+58h] [rbp-A1h] BYREF
  int v36[2]; // [rsp+60h] [rbp-99h]
  _QWORD *v37; // [rsp+68h] [rbp-91h]
  _BYTE *v38; // [rsp+70h] [rbp-89h]
  __int128 Buffer; // [rsp+78h] [rbp-81h] BYREF
  int v40[18]; // [rsp+90h] [rbp-69h] BYREF

  v10 = a1;
  v34 = a2;
  *(_QWORD *)v36 = a1;
  v38 = a7;
  v37 = a8;
  memset(v40, 0, sizeof(v40));
  v12 = a3[23];
  *a7 = 0;
  *(_QWORD *)v33 = v12;
  if ( a4 == *(_QWORD *)(a2 + 168) && _bittest16((const signed __int16 *)(a4 + 12), 0xEu) )
    return (char *)(a4 + *(unsigned __int16 *)(a4 + 8));
  v13 = ~*(_BYTE *)(a4 + 81);
  v14 = *(_QWORD *)(a2 + 136);
  v32 = v13;
  v15 = *(_QWORD **)(v14 + 104);
  if ( !*v15 && v15 != *(_QWORD **)(v14 + 96) && (v31 = v14, !(unsigned __int8)ReadIndexBuffer(v10, a3, 0LL, 5LL))
    || (v16 = v15[2] + *(unsigned int *)v15[2], (*(_BYTE *)(v16 + 12) & 2) != 0) )
  {
LABEL_7:
    if ( a3[3] <= 0x10000 )
      goto LABEL_8;
    v35 = 0LL;
    Buffer = 0LL;
    NtfsReadMftRecord(v10, v33[0], a4, 0, v31, 0, (PVOID *)(a5 + 16), &v35);
    if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
    {
      v24 = *(_QWORD *)v33 + 656LL;
      *(_QWORD *)&Buffer = *(_QWORD *)a4;
      ExAcquirePushLockSharedEx(*(_QWORD *)v33 + 656LL, 0LL);
      *(_WORD *)(a5 + 330) |= 1u;
      v25 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(*(_QWORD *)v33 + 1344LL), &Buffer);
      if ( v25 )
      {
        v27 = v25[1];
        if ( !NtfsAcquireResourceShared(v26, v27, 0) )
        {
          ExReleasePushLockEx(v24, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
          if ( !a6 )
          {
            *(_QWORD *)(v34 + 176) = *(_QWORD *)a4;
            *v38 = 1;
            return 0LL;
          }
          goto LABEL_53;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v27 + 28));
        *(_QWORD *)(a5 + 352) = v27;
        ExReleasePushLockEx(v24, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
        v13 = v32;
      }
      v10 = *(_QWORD *)v36;
    }
    v28 = (int)v35;
    LODWORD(v34) = 0;
    if ( (*((_BYTE *)v35 + 22) & 1) == 0 || *((_QWORD *)v35 + 4) || *((_WORD *)v35 + 8) != *(_WORD *)(a4 + 6) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)v33 + 656LL, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsAttachCorruption_IndexEntry(v10, v28, 1314391, v23, (int)a3, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
      NtfsAttachRepairInfoPriv(v10, 0, 0LL, (_LIST_ENTRY *)0x14A00140E57LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(v10, 0xC0000102, 0x140E57u);
      NtfsRaiseStatusInternal(v10, -1073741566, a3[22] + 8, a3[22], 1314391LL);
    }
    if ( !(unsigned __int8)NtfsCheckFileRecord(v10, 0, (__int64)&v34) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)v33 + 656LL, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsCheckFileRecord(v10, 1, (__int64)&v34);
    }
    v29 = (char *)v35 + *((unsigned __int16 *)v35 + 10);
    v30 = (char *)v35 + *((unsigned int *)v35 + 6);
    if ( v29 < v30 )
    {
      while ( *(_DWORD *)v29 <= 0x30u )
      {
        if ( *(_DWORD *)v29 == 48 && (v29[*((unsigned __int16 *)v29 + 10) + 65] & 3 & v13) != 0 )
        {
          if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
          {
            ExReleasePushLockEx(*(_QWORD *)v33 + 656LL, 0LL);
            *(_WORD *)(a5 + 330) &= ~1u;
          }
          return &v29[*((unsigned __int16 *)v29 + 10)];
        }
        v29 += *((unsigned int *)v29 + 1);
        if ( v29 >= v30 )
          break;
      }
    }
    v24 = *(_QWORD *)v33 + 656LL;
LABEL_53:
    if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(v24, 0LL);
      *(_WORD *)(a5 + 330) &= ~1u;
    }
    v10 = *(_QWORD *)v36;
    NtfsReinitializeIndexContext(*(__int64 *)v36, a5);
LABEL_8:
    v17 = *(_BYTE *)(a4 + 80) <= 1u;
    HIWORD(v40[16]) = *(_WORD *)(a4 + 82);
    if ( v17 )
    {
      LOWORD(v40[17]) = 42;
      v18 = 4;
      LOBYTE(v40[16]) = 2;
    }
    else
    {
      v18 = 6;
      LOWORD(v40[17]) = *(_WORD *)(a4 + 84);
      HIWORD(v40[17]) = 42;
      LOBYTE(v40[16]) = 3;
    }
    while ( 1 )
    {
      FindFirstIndexEntry(v10, (int)a3, (int)v40, a5);
      if ( (unsigned __int8)FindNextIndexEntry(v10, (__int64)a3, 1, a5, 0, 0LL) )
        break;
LABEL_62:
      if ( HIWORD(v40[16]) == 42 && v18 == 2 )
        return 0LL;
      NtfsReinitializeIndexContext(v10, a5);
      HIWORD(v40[16]) = 42;
      v18 = 2;
      LOBYTE(v40[16]) = 1;
    }
    while ( 1 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
      if ( *(_DWORD *)v19 == *(_DWORD *)a4 && (*(_BYTE *)(v19 + 81) & 3 & v32) != 0 )
        break;
      if ( !(unsigned __int8)FindNextIndexEntry(v10, (__int64)a3, 1, a5, 1, 0LL) )
        goto LABEL_62;
    }
    v22 = v37;
    if ( v37 )
    {
      *v37 = a5;
      v22[1] = v19;
    }
    return (char *)(v19 + 16);
  }
  while ( *(_DWORD *)v16 != *(_DWORD *)a4 || (*(_BYTE *)(v16 + 81) & 3 & v13) == 0 )
  {
    v16 += *(unsigned __int16 *)(v16 + 8);
    if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
      goto LABEL_7;
  }
  v20 = v37;
  if ( v37 )
  {
    *v37 = v14;
    v20[1] = v16;
  }
  return (char *)(v16 + 16);
}
