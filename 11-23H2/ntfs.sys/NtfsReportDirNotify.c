/*
 * XREFs of NtfsReportDirNotify
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCreateNewFile
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRemoveDataAttributes
 *     NtfsRenameToPrivateDir
 *     NtfsSetEncryption
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 *     NtfsUpdateAllInformation
 *     NtfsUpdateFileDupInfo
 * Callees:
 *     NtfsIncrementCloseCounts
 *     NtfsNotifyFilterReportChange
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteIsoNames
 *     TxfInsertIsoNames
 *     TxfLookupIsoName
 *     TxfTransAddTxfScbToPendingList
 */

void __fastcall NtfsReportDirNotify(
        __int64 a1,
        PFILE_OBJECT a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  __int64 v12; // rsi
  __int64 v13; // r8
  __int16 *v14; // rdi
  _QWORD *PrivateCacheMap; // r13
  PFILE_OBJECT v16; // rax
  _QWORD *p_Type; // r14
  char v18; // dl
  __int64 v19; // rax
  char v20; // r12
  __int64 v21; // rax
  int v22; // edx
  __int64 v23; // rcx
  int v24; // eax
  char **v25; // rcx
  char **v26; // rdx
  void *v27; // r10
  void *v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r13
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 v33; // r13
  int v34; // [rsp+50h] [rbp-78h]
  unsigned __int8 v35; // [rsp+60h] [rbp-68h]
  char v36; // [rsp+61h] [rbp-67h]
  __int16 *v37; // [rsp+68h] [rbp-60h] BYREF
  int v38; // [rsp+70h] [rbp-58h]
  int v39; // [rsp+74h] [rbp-54h]
  __int64 v40; // [rsp+78h] [rbp-50h]
  __int64 v41; // [rsp+80h] [rbp-48h] BYREF
  __int64 v42; // [rsp+88h] [rbp-40h]
  PFILE_OBJECT v43; // [rsp+90h] [rbp-38h]
  __int64 v44; // [rsp+98h] [rbp-30h]
  char v46; // [rsp+D8h] [rbp+10h]

  v12 = 0LL;
  v44 = 0LL;
  v13 = *(_QWORD *)(a1 + 392);
  v40 = v13;
  v14 = 0LL;
  v37 = 0LL;
  v38 = 0;
  v39 = 0;
  v36 = 0;
  PrivateCacheMap = 0LL;
  v16 = 0LL;
  v41 = 0LL;
  LODWORD(v42) = 0;
  v43 = 0LL;
  p_Type = &a2->Type;
  if ( a2 && a2->Type == 1803 )
  {
    v16 = a2;
    v43 = a2;
    p_Type = a2->FsContext;
    PrivateCacheMap = a2->PrivateCacheMap;
    a10 = (__int64)PrivateCacheMap;
  }
  if ( p_Type )
  {
    if ( v16 )
    {
      v18 = BYTE1(v16->IrpList.Flink[4].Flink);
    }
    else
    {
      v18 = 0x80;
    }
    v46 = v18;
    v35 = v18 == 2;
    v19 = *(_QWORD *)(a1 + 104);
    if ( v19 && v13 )
    {
      v30 = *(_QWORD *)(*(_QWORD *)(v19 + 184) + 48LL);
      v31 = *(_QWORD *)(v30 + 32);
      if ( v31 )
      {
        v32 = *(_QWORD *)(v31 + 80);
        if ( v32 )
        {
          if ( *(_DWORD *)(v32 + 36) || (*(_DWORD *)(v32 + 4) & 2) != 0 )
          {
            v38 = 1;
          }
        }
      }
      v33 = *(_QWORD *)(v30 + 24);
      if ( v33 )
      {
        PrivateCacheMap = *(_QWORD **)(v33 + 176);
      }
      else
      {
        PrivateCacheMap = 0LL;
      }
    }
    v20 = a8;
    if ( *(_DWORD *)(a3 + 2436) )
    {
      LOBYTE(v34) = 1;
      NtfsNotifyFilterReportChange(
        (__int64)p_Type,
        a4,
        a5,
        v18,
        a7,
        a8,
        a6,
        a9,
        v13,
        (__int64 *)(a10 + 128),
        v34,
        (__int64 *)(a10 + 8));
      v13 = v40;
    }
    if ( !v13 )
    {
      goto LABEL_54;
    }
    if ( v38 )
    {
      goto LABEL_54;
    }
    if ( PrivateCacheMap )
    {
      v21 = PrivateCacheMap[41];
      if ( v21 )
      {
        if ( !*(_QWORD *)(v21 + 24) )
        {
          goto LABEL_54;
        }
      }
    }
    v12 = p_Type[64];
    v44 = v12;
    if ( !v12 )
    {
      goto LABEL_54;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
    v36 = 1;
    LOWORD(v41) = 0;
    WORD1(v41) = (unsigned __int8)((*a4 - a5) >> 1);
    v42 = *((_QWORD *)a4 + 1) + a5;
    v14 = TxfLookupIsoName(v12, &v41, 1, 0LL, &v37);
    v37 = v14;
    if ( v14 )
    {
      goto LABEL_18;
    }
    if ( v43 && v46 == 2 )
    {
LABEL_54:
      if ( v14 && !*((_BYTE *)v14 + 3) && *v14 >= 0 )
      {
        TxfDeleteIsoNames(v12, v14, v35);
      }
      if ( v36 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL));
      }
      return;
    }
    v25 = (char **)&v37;
    if ( v46 != 2 )
    {
      v25 = 0LL;
    }
    v26 = (char **)&v37;
    if ( v46 == 2 )
    {
      v26 = 0LL;
      v27 = (void *)(a5 + *((_QWORD *)a4 + 1));
    }
    else
    {
      v27 = 0LL;
    }
    v28 = v46 == 2 ? 0LL : (void *)(*((_QWORD *)a4 + 1) + a5);
    TxfInsertIsoNames(a1, (__int64)p_Type, v28, (*a4 - a5) >> 1, v27, (*a4 - a5) >> 1, v35, v26, v25);
    v29 = v40;
    v14 = v37;
    if ( v46 == 2 )
    {
      *(_QWORD *)(*((_QWORD *)v37 + 1) + 24LL) = v40;
    }
    else
    {
      *((_QWORD *)v37 + 3) = v40;
      if ( PrivateCacheMap )
      {
        *((_QWORD *)v14 + 2) = PrivateCacheMap[1];
      }
    }
    if ( TxfTransAddTxfScbToPendingList(v29, p_Type[64], 0) )
    {
LABEL_18:
      v22 = v39;
    }
    else
    {
      v22 = 1;
      ++*(_DWORD *)(p_Type[64] + 28LL);
    }
    if ( a8 != 1 )
    {
      switch ( a8 )
      {
        case 2:
          goto LABEL_21;
        case 3:
LABEL_23:
          v23 = *((unsigned __int8 *)v14 + 3);
          LODWORD(v23) = v23 | (1 << (v20 - 1));
          *((_BYTE *)v14 + 3) = v23;
          if ( !*(_QWORD *)(v12 + 48) )
          {
            NtfsIncrementCloseCounts(v23, (__int64)p_Type, 0, 0);
            *(_QWORD *)(v12 + 48) = p_Type;
          }
          goto LABEL_54;
        case 4:
          v20 = 2;
LABEL_21:
          *((_BYTE *)v14 + 3) &= ~1u;
          if ( !v22 )
          {
            TxfTransAddTxfScbToPendingList(v40, p_Type[64], 1);
          }
          goto LABEL_23;
      }
      if ( a8 != 5 )
      {
        if ( a8 == 6 )
        {
          v24 = *((_BYTE *)v14 + 3) & 0xBF;
        }
        else
        {
          if ( a8 != 7 )
          {
            if ( a8 != 8 )
            {
              v20 = 3;
            }
            goto LABEL_23;
          }
          v24 = *((_BYTE *)v14 + 3) & 0xDF;
        }
        goto LABEL_33;
      }
      v20 = 1;
    }
    LOBYTE(v24) = *((_BYTE *)v14 + 3) & 0xFD;
LABEL_33:
    *((_BYTE *)v14 + 3) = v24;
    goto LABEL_23;
  }
}
