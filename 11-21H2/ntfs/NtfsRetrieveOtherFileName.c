/*
 * XREFs of NtfsRetrieveOtherFileName @ 0x1C00EB4E0
 * Callers:
 *     NtfsRestartIndexEnumeration @ 0x1C00E9F7C (NtfsRestartIndexEnumeration.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireResourceShared @ 0x1C000E84C (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     ReadIndexBuffer @ 0x1C00EF440 (ReadIndexBuffer.c)
 *     NtfsReadMftRecord @ 0x1C00F1980 (NtfsReadMftRecord.c)
 *     NtfsCheckFileRecord @ 0x1C00F1E20 (NtfsCheckFileRecord.c)
 *     NtfsReinitializeIndexContext @ 0x1C0132228 (NtfsReinitializeIndexContext.c)
 *     NtfsAttachCorruption_IndexEntry @ 0x1C0206DC0 (NtfsAttachCorruption_IndexEntry.c)
 */

char *__fastcall NtfsRetrieveOtherFileName(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        _QWORD *a8)
{
  __int64 *v9; // r15
  __int64 v10; // r12
  __int64 v12; // rax
  __int64 v13; // r14
  unsigned __int8 v14; // r8
  _QWORD *v15; // rbx
  __int64 v16; // rax
  bool v17; // cc
  __int16 v18; // r14
  __int64 v19; // rcx
  __int64 v21; // r14
  int v22; // r9d
  __int64 v23; // r15
  _QWORD *v24; // rax
  __int64 v25; // rcx
  int v26; // edx
  int v27; // ebx
  char *v28; // rbx
  char *v29; // rdx
  __int64 v30; // rcx
  __int16 v31; // ax
  __int64 v32; // r14
  __int64 v33; // rbx
  int v34; // [rsp+20h] [rbp-D1h]
  unsigned __int8 v35; // [rsp+40h] [rbp-B1h]
  __int64 v36; // [rsp+48h] [rbp-A9h] BYREF
  PVOID v37; // [rsp+50h] [rbp-A1h] BYREF
  int v38[2]; // [rsp+58h] [rbp-99h]
  int v39[2]; // [rsp+60h] [rbp-91h]
  __int64 v40; // [rsp+68h] [rbp-89h]
  _BYTE *v41; // [rsp+70h] [rbp-81h]
  __int128 Buffer; // [rsp+78h] [rbp-79h] BYREF
  int v43[18]; // [rsp+90h] [rbp-61h] BYREF

  v9 = (__int64 *)a3;
  v10 = a1;
  v40 = a2;
  v36 = a3;
  *(_QWORD *)v39 = a1;
  v41 = a7;
  memset(v43, 0, sizeof(v43));
  v12 = v9[23];
  *a7 = 0;
  *(_QWORD *)v38 = v12;
  if ( a4 == *(_QWORD *)(a2 + 168) && _bittest16((const signed __int16 *)(a4 + 12), 0xEu) )
    return (char *)(a4 + *(unsigned __int16 *)(a4 + 8));
  v13 = *(_QWORD *)(a2 + 136);
  v14 = ~*(_BYTE *)(a4 + 81);
  v35 = v14;
  v15 = *(_QWORD **)(v13 + 104);
  if ( !*v15 && v15 != *(_QWORD **)(v13 + 96) )
  {
    v34 = v13;
    if ( !(unsigned __int8)ReadIndexBuffer(v10, v9, 0LL, 5LL) )
    {
LABEL_7:
      if ( v9[3] <= 0x10000 )
        goto LABEL_8;
      v21 = *(_QWORD *)v38;
      v37 = 0LL;
      Buffer = 0LL;
      NtfsReadMftRecord(v10, v38[0], a4, 0, v34, 0, (PVOID *)(a5 + 16), &v37);
      if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
      {
        v23 = v21 + 656;
        *(_QWORD *)&Buffer = *(_QWORD *)a4;
        ExAcquirePushLockSharedEx(v21 + 656, 0LL);
        *(_WORD *)(a5 + 330) |= 1u;
        v24 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v21 + 1344), &Buffer);
        if ( v24 )
        {
          v32 = v24[1];
          if ( !NtfsAcquireResourceShared(v25, v32, 0) )
          {
            ExReleasePushLockEx(v23, 0LL);
            *(_WORD *)(a5 + 330) &= ~1u;
            v31 = *(_WORD *)(a5 + 330);
            if ( !a6 )
            {
              *(_QWORD *)(v40 + 176) = *(_QWORD *)a4;
              *v41 = 1;
              return 0LL;
            }
            v9 = (__int64 *)v36;
            v21 = *(_QWORD *)v38;
            goto LABEL_38;
          }
          _InterlockedIncrement((volatile signed __int32 *)(v32 + 28));
          *(_QWORD *)(a5 + 352) = v32;
          ExReleasePushLockEx(v23, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
          v21 = *(_QWORD *)v38;
        }
        v9 = (__int64 *)v36;
      }
      v26 = (int)v37;
      LODWORD(v36) = 0;
      if ( (*((_BYTE *)v37 + 22) & 1) == 0 || *((_QWORD *)v37 + 4) || *((_WORD *)v37 + 8) != *(_WORD *)(a4 + 6) )
      {
        if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(v21 + 656, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
        }
        v33 = *(_QWORD *)v39;
        NtfsAttachCorruption_IndexEntry(v39[0], v26, 1314373, v22, (int)v9, *(_WORD *)(a4 + 10), (void *)(a4 + 16));
        NtfsAttachRepairInfoPriv(v33, 0, 0LL, (_LIST_ENTRY *)0x14A00140E45LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(v33, 0xC0000102, 0x140E45u);
        NtfsRaiseStatusInternal(v33, -1073741566, v9[22] + 8, v9[22], 1314373LL);
      }
      v27 = v39[0];
      if ( !(unsigned __int8)NtfsCheckFileRecord(v39[0], 0, (__int64)&v36) )
      {
        if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
        {
          ExReleasePushLockEx(v21 + 656, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
        }
        NtfsCheckFileRecord(v27, 1, (__int64)&v36);
      }
      v28 = (char *)v37 + *((unsigned __int16 *)v37 + 10);
      v29 = (char *)v37 + *((unsigned int *)v37 + 6);
      if ( v28 < v29 )
      {
        while ( *(_DWORD *)v28 <= 0x30u )
        {
          if ( *(_DWORD *)v28 == 48 )
          {
            v30 = *((unsigned __int16 *)v28 + 10);
            if ( (v28[v30 + 65] & 3 & v35) != 0 )
            {
              if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
              {
                ExReleasePushLockEx(v21 + 656, 0LL);
                *(_WORD *)(a5 + 330) &= ~1u;
                LOWORD(v30) = *((_WORD *)v28 + 10);
              }
              return &v28[(unsigned __int16)v30];
            }
          }
          v28 += *((unsigned int *)v28 + 1);
          if ( v28 >= v29 )
            break;
        }
      }
      v31 = *(_WORD *)(a5 + 330);
LABEL_38:
      if ( (v31 & 1) != 0 )
      {
        ExReleasePushLockEx(v21 + 656, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      v10 = *(_QWORD *)v39;
      NtfsReinitializeIndexContext(*(_QWORD *)v39, a5);
LABEL_8:
      v17 = *(_BYTE *)(a4 + 80) <= 1u;
      HIWORD(v43[16]) = *(_WORD *)(a4 + 82);
      if ( v17 )
      {
        LOWORD(v43[17]) = 42;
        v18 = 4;
        LOBYTE(v43[16]) = 2;
      }
      else
      {
        v18 = 6;
        LOWORD(v43[17]) = *(_WORD *)(a4 + 84);
        HIWORD(v43[17]) = 42;
        LOBYTE(v43[16]) = 3;
      }
      while ( 1 )
      {
        FindFirstIndexEntry(v10, (int)v9, (int)v43, a5);
        if ( (unsigned __int8)FindNextIndexEntry(v10, (__int64)v9, 1, a5, 0, 0LL) )
          break;
LABEL_62:
        if ( HIWORD(v43[16]) == 42 && v18 == 2 )
          return 0LL;
        NtfsReinitializeIndexContext(v10, a5);
        HIWORD(v43[16]) = 42;
        v18 = 2;
        LOBYTE(v43[16]) = 1;
      }
      while ( 1 )
      {
        v19 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
        if ( *(_DWORD *)v19 == *(_DWORD *)a4 && (*(_BYTE *)(v19 + 81) & 3 & v35) != 0 )
          break;
        if ( !(unsigned __int8)FindNextIndexEntry(v10, (__int64)v9, 1, a5, 1, 0LL) )
          goto LABEL_62;
      }
      if ( a8 )
      {
        *a8 = a5;
        a8[1] = v19;
      }
      return (char *)(v19 + 16);
    }
    v14 = v35;
  }
  v16 = v15[2] + *(unsigned int *)v15[2];
  if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
    goto LABEL_7;
  while ( *(_DWORD *)v16 != *(_DWORD *)a4 || (*(_BYTE *)(v16 + 81) & 3 & v14) == 0 )
  {
    v16 += *(unsigned __int16 *)(v16 + 8);
    if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
      goto LABEL_7;
  }
  if ( a8 )
  {
    *a8 = v13;
    a8[1] = v16;
  }
  return (char *)(v16 + 16);
}
