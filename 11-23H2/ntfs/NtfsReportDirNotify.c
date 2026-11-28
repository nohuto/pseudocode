/*
 * XREFs of NtfsReportDirNotify @ 0x1C00D3DE0
 * Callers:
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsUpdateAllInformation @ 0x1C0115F50 (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x1C012B970 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160F3C (NtfsRemoveDataAttributes.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C025AC18 (NtfsProcessRepairVerbBadFRS.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C000EDF0 (NtfsIncrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsNotifyFilterReportChange @ 0x1C00D42E0 (NtfsNotifyFilterReportChange.c)
 *     TxfLookupIsoName @ 0x1C018268C (TxfLookupIsoName.c)
 *     TxfTransAddTxfScbToPendingList @ 0x1C018E414 (TxfTransAddTxfScbToPendingList.c)
 *     TxfInsertIsoNames @ 0x1C018E538 (TxfInsertIsoNames.c)
 *     TxfDeleteIsoNames @ 0x1C028281C (TxfDeleteIsoNames.c)
 */

void __fastcall NtfsReportDirNotify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  int v10; // r10d
  __int64 v12; // rsi
  __int64 v13; // r8
  __int64 v14; // rdi
  __int64 v15; // r13
  __int64 v16; // rax
  __int64 v17; // r14
  char v18; // dl
  __int64 v19; // rax
  char v20; // r12
  __int64 v21; // rax
  int v22; // edx
  __int64 v23; // rcx
  char v24; // al
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r13
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // r13
  bool v31; // [rsp+60h] [rbp-68h]
  char v32; // [rsp+61h] [rbp-67h]
  __int64 v33; // [rsp+68h] [rbp-60h] BYREF
  int v34; // [rsp+70h] [rbp-58h]
  int v35; // [rsp+74h] [rbp-54h]
  __int64 v36; // [rsp+78h] [rbp-50h]
  __int64 v37; // [rsp+80h] [rbp-48h] BYREF
  __int64 v38; // [rsp+88h] [rbp-40h]
  __int64 v39; // [rsp+90h] [rbp-38h]
  __int64 v40; // [rsp+98h] [rbp-30h]
  char v42; // [rsp+D8h] [rbp+10h]

  v10 = (int)a4;
  v12 = 0LL;
  v40 = 0LL;
  v13 = *(_QWORD *)(a1 + 392);
  v36 = v13;
  v14 = 0LL;
  v33 = 0LL;
  v34 = 0;
  v35 = 0;
  v32 = 0;
  v15 = 0LL;
  v16 = 0LL;
  v37 = 0LL;
  LODWORD(v38) = 0;
  v39 = 0LL;
  v17 = a2;
  if ( a2 && *(_WORD *)a2 == 1803 )
  {
    v16 = a2;
    v39 = a2;
    v17 = *(_QWORD *)(a2 + 24);
    v15 = *(_QWORD *)(a2 + 48);
    a10 = v15;
  }
  if ( v17 )
  {
    if ( v16 )
      v18 = *(_BYTE *)(*(_QWORD *)(v16 + 192) + 65LL);
    else
      v18 = 0x80;
    v42 = v18;
    v31 = v18 == 2;
    v19 = *(_QWORD *)(a1 + 104);
    if ( v19 && v13 )
    {
      v27 = *(_QWORD *)(*(_QWORD *)(v19 + 184) + 48LL);
      v28 = *(_QWORD *)(v27 + 32);
      if ( v28 )
      {
        v29 = *(_QWORD *)(v28 + 80);
        if ( v29 )
        {
          if ( *(_DWORD *)(v29 + 36) || (*(_DWORD *)(v29 + 4) & 2) != 0 )
            v34 = 1;
        }
      }
      v30 = *(_QWORD *)(v27 + 24);
      if ( v30 )
        v15 = *(_QWORD *)(v30 + 176);
      else
        v15 = 0LL;
    }
    v20 = a8;
    if ( *(_DWORD *)(a3 + 2436) )
    {
      LOBYTE(a3) = v18;
      NtfsNotifyFilterReportChange(v17, v10, (unsigned __int16)a5, a3, a7, a8, a6, a9, v13, a10 + 128, 1, a10 + 8);
      v13 = v36;
    }
    if ( !v13 )
      goto LABEL_49;
    if ( v34 )
      goto LABEL_49;
    if ( v15 )
    {
      v21 = *(_QWORD *)(v15 + 320);
      if ( v21 )
      {
        if ( !*(_QWORD *)(v21 + 24) )
          goto LABEL_49;
      }
    }
    v12 = *(_QWORD *)(v17 + 512);
    v40 = v12;
    if ( !v12 )
      goto LABEL_49;
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL), 1u);
    v32 = 1;
    LOWORD(v37) = 0;
    WORD1(v37) = (unsigned __int8)((*a4 - a5) >> 1);
    v38 = *((_QWORD *)a4 + 1) + a5;
    v14 = TxfLookupIsoName(v12, &v37, 1LL, 0LL, &v33);
    v33 = v14;
    if ( v14 )
      goto LABEL_18;
    if ( v39 && v42 == 2 )
    {
LABEL_49:
      if ( v14 && !*(_BYTE *)(v14 + 3) && *(__int16 *)v14 >= 0 )
        TxfDeleteIsoNames(v12, v14, v31);
      if ( v32 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 64) + 136LL));
      return;
    }
    v25 = v42 == 2 ? 0LL : *((_QWORD *)a4 + 1) + a5;
    TxfInsertIsoNames(a1, v17, v25);
    v26 = v36;
    v14 = v33;
    if ( v42 == 2 )
    {
      *(_QWORD *)(*(_QWORD *)(v33 + 8) + 24LL) = v36;
    }
    else
    {
      *(_QWORD *)(v33 + 24) = v36;
      if ( v15 )
        *(_QWORD *)(v14 + 16) = *(_QWORD *)(v15 + 8);
    }
    if ( (unsigned __int8)TxfTransAddTxfScbToPendingList(v26, *(_QWORD *)(v17 + 512), 0LL) )
    {
LABEL_18:
      v22 = v35;
    }
    else
    {
      v22 = 1;
      ++*(_DWORD *)(*(_QWORD *)(v17 + 512) + 28LL);
    }
    if ( a8 != 1 )
    {
      switch ( a8 )
      {
        case 2:
          goto LABEL_21;
        case 3:
LABEL_23:
          v23 = *(unsigned __int8 *)(v14 + 3);
          LODWORD(v23) = v23 | (1 << (v20 - 1));
          *(_BYTE *)(v14 + 3) = v23;
          if ( !*(_QWORD *)(v12 + 48) )
          {
            NtfsIncrementCloseCounts(v23, v17, 0, 0);
            *(_QWORD *)(v12 + 48) = v17;
          }
          goto LABEL_49;
        case 4:
          v20 = 2;
LABEL_21:
          *(_BYTE *)(v14 + 3) &= ~1u;
          if ( !v22 )
            TxfTransAddTxfScbToPendingList(v36, *(_QWORD *)(v17 + 512), 1LL);
          goto LABEL_23;
      }
      if ( a8 != 5 )
      {
        if ( a8 == 6 )
        {
          v24 = *(_BYTE *)(v14 + 3) & 0xBF;
        }
        else
        {
          if ( a8 != 7 )
          {
            if ( a8 != 8 )
              v20 = 3;
            goto LABEL_23;
          }
          v24 = *(_BYTE *)(v14 + 3) & 0xDF;
        }
        goto LABEL_33;
      }
      v20 = 1;
    }
    v24 = *(_BYTE *)(v14 + 3) & 0xFD;
LABEL_33:
    *(_BYTE *)(v14 + 3) = v24;
    goto LABEL_23;
  }
}
