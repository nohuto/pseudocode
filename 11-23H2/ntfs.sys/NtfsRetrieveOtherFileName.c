/*
 * XREFs of NtfsRetrieveOtherFileName
 * Callers:
 *     NtfsQueryDirectory
 *     NtfsRestartIndexEnumeration
 * Callees:
 *     __security_check_cookie
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memset
 *     NtfsAcquireResourceShared
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachRepairInfoPriv
 *     NtfsCheckFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReadMftRecord
 *     NtfsReinitializeIndexContext
 *     NtfsStatusTraceAndDebugInternal
 *     ReadIndexBuffer
 */

char *__fastcall NtfsRetrieveOtherFileName(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        __int64 *a8)
{
  _LIST_ENTRY *v10; // r15
  __int64 v12; // rax
  unsigned __int8 v13; // r14
  __int64 v14; // r12
  _QWORD *v15; // rbx
  __int64 v16; // rax
  bool v17; // cc
  __int16 v18; // r14
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // rcx
  __int64 *v22; // rdx
  __int64 *v24; // rdx
  __int64 v25; // r9
  __int64 v26; // r15
  _QWORD *v27; // rax
  __int64 v28; // rcx
  __int64 v29; // r14
  PVOID v30; // rdx
  char *v31; // rbx
  char *v32; // rdx
  int v33; // [rsp+20h] [rbp-D9h]
  unsigned __int8 v34; // [rsp+40h] [rbp-B9h]
  __int64 v35; // [rsp+48h] [rbp-B1h]
  __int64 v36; // [rsp+50h] [rbp-A9h] BYREF
  PVOID v37; // [rsp+58h] [rbp-A1h] BYREF
  int v38[2]; // [rsp+60h] [rbp-99h]
  __int64 *v39; // [rsp+68h] [rbp-91h]
  _BYTE *v40; // [rsp+70h] [rbp-89h]
  __int128 Buffer; // [rsp+78h] [rbp-81h] BYREF
  int v42[20]; // [rsp+90h] [rbp-69h] BYREF

  v10 = a1;
  v36 = a2;
  *(_QWORD *)v38 = a1;
  v40 = a7;
  v39 = a8;
  memset(v42, 0, 0x48uLL);
  v12 = a3[23];
  *a7 = 0;
  v35 = v12;
  if ( a4 == *(_QWORD *)(a2 + 168) && _bittest16((const signed __int16 *)(a4 + 12), 0xEu) )
  {
    return (char *)(a4 + *(unsigned __int16 *)(a4 + 8));
  }
  v13 = ~*(_BYTE *)(a4 + 81);
  v14 = *(_QWORD *)(a2 + 136);
  v34 = v13;
  v15 = *(_QWORD **)(v14 + 104);
  if ( !*v15
    && v15 != *(_QWORD **)(v14 + 96)
    && !ReadIndexBuffer(v10, (__int64)a3, 0LL, 5LL, v14, *(PVOID **)(v14 + 104))
    || (v16 = v15[2] + *(unsigned int *)v15[2], (*(_BYTE *)(v16 + 12) & 2) != 0) )
  {
LABEL_7:
    if ( a3[3] <= 0x10000 )
    {
      goto LABEL_8;
    }
    v37 = 0LL;
    Buffer = 0LL;
    NtfsReadMftRecord((__int64)v10, v35, (_QWORD *)a4, 0LL, v33, 0, (PVOID *)(a5 + 16), &v37);
    if ( !a6 || *(_DWORD *)(a6 + 8) != *(_DWORD *)a4 )
    {
      v26 = v35 + 656;
      *(_QWORD *)&Buffer = *(_QWORD *)a4;
      ExAcquirePushLockSharedEx((PULONG_PTR)(v35 + 656), 0);
      *(_WORD *)(a5 + 330) |= 1u;
      v27 = RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v35 + 1344), &Buffer);
      if ( v27 )
      {
        v29 = v27[1];
        if ( !NtfsAcquireResourceShared(v28, v29, 0) )
        {
          ExReleasePushLockEx(v26, 0LL);
          *(_WORD *)(a5 + 330) &= ~1u;
          if ( !a6 )
          {
            *(_QWORD *)(v36 + 176) = *(_QWORD *)a4;
            *v40 = 1;
            return 0LL;
          }
          goto LABEL_53;
        }
        _InterlockedIncrement((volatile signed __int32 *)(v29 + 28));
        *(_QWORD *)(a5 + 352) = v29;
        ExReleasePushLockEx(v26, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
        v13 = v34;
      }
      v10 = *(_LIST_ENTRY **)v38;
    }
    v30 = v37;
    LODWORD(v36) = 0;
    if ( (*((_BYTE *)v37 + 22) & 1) == 0 || *((_QWORD *)v37 + 4) || *((_WORD *)v37 + 8) != *(_WORD *)(a4 + 6) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(v35 + 656, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsAttachCorruption_IndexEntry(
        (__int64)v10,
        (__int64)v30,
        0x14A00140E57LL,
        v25,
        (__int64)a3,
        *(_WORD *)(a4 + 10),
        (void *)(a4 + 16));
      NtfsAttachRepairInfoPriv((__int64)v10, 0, 0LL, (_LIST_ENTRY *)0x14A00140E57LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v10, 0xC0000102, 0x140E57u);
      }
      NtfsRaiseStatusInternal((__int64)v10, 0xC0000102, (__int64 *)(a3[22] + 8), a3[22], 1314391LL);
    }
    if ( !NtfsCheckFileRecord((__int64)v10, (__int64)v37, a4, 0LL, 0, (unsigned int *)&v36) )
    {
      if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
      {
        ExReleasePushLockEx(v35 + 656, 0LL);
        *(_WORD *)(a5 + 330) &= ~1u;
      }
      NtfsCheckFileRecord((__int64)v10, (__int64)v37, a4, 0LL, 1, (unsigned int *)&v36);
    }
    v31 = (char *)v37 + *((unsigned __int16 *)v37 + 10);
    v32 = (char *)v37 + *((unsigned int *)v37 + 6);
    if ( v31 < v32 )
    {
      while ( *(_DWORD *)v31 <= 0x30u )
      {
        if ( *(_DWORD *)v31 == 48 && (v31[*((unsigned __int16 *)v31 + 10) + 65] & 3 & v13) != 0 )
        {
          if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
          {
            ExReleasePushLockEx(v35 + 656, 0LL);
            *(_WORD *)(a5 + 330) &= ~1u;
          }
          return &v31[*((unsigned __int16 *)v31 + 10)];
        }
        v31 += *((unsigned int *)v31 + 1);
        if ( v31 >= v32 )
        {
          break;
        }
      }
    }
    v26 = v35 + 656;
LABEL_53:
    if ( (*(_BYTE *)(a5 + 330) & 1) != 0 )
    {
      ExReleasePushLockEx(v26, 0LL);
      *(_WORD *)(a5 + 330) &= ~1u;
    }
    v10 = *(_LIST_ENTRY **)v38;
    NtfsReinitializeIndexContext(*(__int64 *)v38, a5);
LABEL_8:
    v17 = *(_BYTE *)(a4 + 80) <= 1u;
    HIWORD(v42[16]) = *(_WORD *)(a4 + 82);
    if ( v17 )
    {
      LOWORD(v42[17]) = 42;
      v18 = 4;
      LOBYTE(v42[16]) = 2;
    }
    else
    {
      v18 = 6;
      LOWORD(v42[17]) = *(_WORD *)(a4 + 84);
      HIWORD(v42[17]) = 42;
      LOBYTE(v42[16]) = 3;
    }
    while ( 1 )
    {
      FindFirstIndexEntry((__int64)v10, (__int64)a3, (__int64)v42, a5);
      LOBYTE(v19) = 1;
      if ( FindNextIndexEntry(v10, (__int64)a3, (__int64)v42, v19, 1u, a5, 0, 0LL) )
      {
        break;
      }
LABEL_62:
      if ( HIWORD(v42[16]) == 42 && v18 == 2 )
      {
        return 0LL;
      }
      NtfsReinitializeIndexContext((__int64)v10, a5);
      HIWORD(v42[16]) = 42;
      v18 = 2;
      LOBYTE(v42[16]) = 1;
    }
    while ( 1 )
    {
      v21 = *(_QWORD *)(*(_QWORD *)(a5 + 304) + 24LL);
      if ( *(_DWORD *)v21 == *(_DWORD *)a4 && (*(_BYTE *)(v21 + 81) & 3 & v34) != 0 )
      {
        break;
      }
      LOBYTE(v20) = 1;
      if ( !FindNextIndexEntry(v10, (__int64)a3, (__int64)v42, v20, 1u, a5, 1, 0LL) )
      {
        goto LABEL_62;
      }
    }
    v24 = v39;
    if ( v39 )
    {
      *v39 = a5;
      v24[1] = v21;
    }
    return (char *)(v21 + 16);
  }
  while ( *(_DWORD *)v16 != *(_DWORD *)a4 || (*(_BYTE *)(v16 + 81) & 3 & v13) == 0 )
  {
    v16 += *(unsigned __int16 *)(v16 + 8);
    if ( (*(_BYTE *)(v16 + 12) & 2) != 0 )
    {
      goto LABEL_7;
    }
  }
  v22 = v39;
  if ( v39 )
  {
    *v39 = v14;
    v22[1] = v16;
  }
  return (char *)(v16 + 16);
}
