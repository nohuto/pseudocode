/*
 * XREFs of TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 * Callers:
 *     TxfDoAddRemoveNameWork
 *     TxfRemoveLink
 * Callees:
 *     memcmp
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateScb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfCompareNameForTxfLogging
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfSearchNoRenameList
 */

void __fastcall TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        const void **a5,
        __int64 a6)
{
  __int16 v8; // r12
  __int64 v9; // r13
  __int64 v10; // rcx
  _DWORD *v11; // rax
  __int64 v12; // rcx
  char v13; // al
  __int64 v14; // rcx
  char *v15; // r12
  const void *v16; // r9
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r14
  int v20; // edx
  _BOOL8 v21; // rcx
  __int64 v22; // rdx
  __int16 *Scb; // r14
  __int64 v24; // rcx
  size_t v25; // [rsp+38h] [rbp-100h]
  char i; // [rsp+53h] [rbp-E5h]
  __int64 v27; // [rsp+58h] [rbp-E0h]
  int v28; // [rsp+60h] [rbp-D8h] BYREF
  __int128 v29; // [rsp+68h] [rbp-D0h] BYREF
  __int16 *v30; // [rsp+78h] [rbp-C0h]
  __int64 v31; // [rsp+80h] [rbp-B8h]
  _DWORD *v32; // [rsp+88h] [rbp-B0h]
  char *v33; // [rsp+90h] [rbp-A8h]
  unsigned int *v34[19]; // [rsp+A0h] [rbp-98h] BYREF

  v30 = 0LL;
  v29 = 0LL;
  v8 = *(_WORD *)(a3 + 190);
  v9 = *(_QWORD *)(a3 + 96);
  v31 = v9;
  memset(v34, 0, 0x58uLL);
  if ( v8 == 1 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL), 1u);
    v11 = TxfSearchAddTxfFcbCleanupList(a1, *(_QWORD *)(a3 + 328), 1, 0, 0);
    v32 = v11;
    *((_QWORD *)v11 + 4) = *(_QWORD *)(*(_QWORD *)(a3 + 328) + 152LL);
    *(_QWORD *)(*(_QWORD *)(a3 + 328) + 152LL) = 0LL;
    v11[4] |= 0x10000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 328) + 136LL));
    goto LABEL_42;
  }
  LOBYTE(v10) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
  if ( (_BYTE)v10 == 2 || TxfCompareNameForTxfLogging(v10, *(const void ***)(*(_QWORD *)(a3 + 328) + 152LL), a4, a5) )
  {
    v13 = NtfsLookupInFileRecord(
            (_LIST_ENTRY *)a1,
            a3,
            (int *)(a3 + 8),
            48LL,
            0LL,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v34);
    for ( i = v13; ; i = v13 )
    {
      if ( !v13 )
      {
        goto LABEL_39;
      }
      v15 = (char *)v34[0] + *((unsigned __int16 *)v34[0] + 10);
      v33 = v15;
      v16 = v15 + 66;
      *((_QWORD *)&v29 + 1) = v15 + 66;
      WORD1(v29) = 2 * (unsigned __int8)v15[64];
      LOWORD(v29) = WORD1(v29);
      v17 = a6;
      LOBYTE(v14) = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
      if ( (_BYTE)v14 == 2 && (v15[65] & 3) == 1 )
      {
        if ( !TxfCompareNameForTxfLogging(
                v14,
                *(const void ***)(*(_QWORD *)(a3 + 328) + 152LL),
                a4,
                (const void **)&v29) )
        {
          break;
        }
        v16 = v15 + 66;
        v17 = a6;
      }
      if ( (v15[65] & 3) != 2 )
      {
        v18 = *(_QWORD *)(v17 + 192);
        if ( *(_DWORD *)v15 != *(_DWORD *)v18
          || v15[64] != *(_BYTE *)(v18 + 64)
          || memcmp(v16, (const void *)(v18 + 66), 2LL * (unsigned __int8)v15[64]) )
        {
          v28 = 0;
          v19 = NtfsCreateFcb((_LIST_ENTRY *)a1, v9, 0LL, *(_QWORD *)v15, 34, &v28);
          v27 = v19;
          if ( !NtfsAcquireExclusiveFcb(a1, v19, 0LL, 3) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 656), 0);
              _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
              ExReleasePushLockEx(v9 + 656, 0LL);
              NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2634431LL);
            }
            NtfsAcquireExclusiveFcb(a1, v19, 0LL, 1);
          }
          ExAcquirePushLockSharedEx((PULONG_PTR)(v9 + 656), 0);
          _InterlockedDecrement((volatile signed __int32 *)(v19 + 28));
          ExReleasePushLockEx(v9 + 656, 0LL);
          if ( (*(_DWORD *)(v19 + 4) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 0, 0, v19, 0LL, 0LL);
          }
          v20 = *(_DWORD *)(v19 + 8);
          if ( v20 == 5 )
          {
            LODWORD(v21) = 1;
          }
          else
          {
            v21 = *(_DWORD *)(*(_QWORD *)(v19 + 320) + 88LL) == v20;
          }
          if ( v21
            || (v22 = *(_QWORD *)(v19 + 328)) != 0 && (*(_QWORD *)(v22 + 24) == a2 || TxfSearchNoRenameList(a2, v22)) )
          {
            Scb = NtfsCreateScb(a1, v19, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            v30 = Scb;
            if ( !Scb[320] )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2634493LL);
              }
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v27, (__int64)Scb, 0, 0LL, 0LL, (_OWORD *)Scb + 40);
            }
            NtfsCreateLcb((_LIST_ENTRY *)a1, (__int64)Scb, a3, (const void **)&v29, v15[65], 0LL);
            NtfsCleanupAttributeContext(v24, v34);
            memset(v34, 0, 0x58uLL);
            NtfsReleaseFcbEx(a1, v27, 0);
            if ( !i )
            {
LABEL_39:
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x283333u);
              }
              ExRaiseStatus(STATUS_FILE_CORRUPT_ERROR);
            }
            TxfAllocateAndStoreNameForTxfLogging((_LIST_ENTRY *)a1, (__int64)Scb, a3, (unsigned __int16 *)&v29, 1);
            break;
          }
          NtfsReleaseFcbEx(a1, v19, 0);
        }
      }
      if ( v34[5] )
      {
        LODWORD(v25) = 0;
        v13 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v25, v34);
      }
      else
      {
        v13 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a3, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v34);
      }
    }
  }
LABEL_42:
  NtfsCleanupAttributeContext(v12, v34);
}
