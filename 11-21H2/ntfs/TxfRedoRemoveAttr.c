/*
 * XREFs of TxfRedoRemoveAttr @ 0x1C0284668
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C0289CB8 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x1C00CDDFC (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C013D040 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0191550 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F64D8 (NtfsDeleteReparsePointInternal.c)
 *     TxfRaiseBoundsCheckFailure @ 0x1C026E074 (TxfRaiseBoundsCheckFailure.c)
 *     TxfOpenFileCheckId @ 0x1C02739FC (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(__int64 a1, __int64 a2, __int64 a3, CLFS_LSN *a4)
{
  BOOLEAN v8; // r12
  WCHAR *v9; // rax
  __int64 v10; // rcx
  const CLFS_LSN *v11; // rbx
  const CLFS_LSN *ullOffset; // r15
  unsigned int i; // eax
  const CLFS_LSN *v14; // rdx
  int v15; // ecx
  char v16; // r14
  int v17; // r12d
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  __int16 *Scb; // rax
  __int64 *v22; // rdx
  int *v23; // rbx
  int v24; // r8d
  __int64 *v25; // r11
  __int64 v26; // r9
  bool v27; // zf
  int v28; // r8d
  __int64 v29; // r9
  bool v30; // zf
  __int64 v31; // r8
  __int64 v32; // r9
  char v33; // r15
  int v34; // eax
  __int16 *v35; // rax
  int *v36; // rdi
  int v37; // r8d
  __int64 *v38; // r11
  __int64 v39; // r9
  bool v40; // zf
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-138h]
  PLARGE_INTEGER Timeouta; // [rsp+20h] [rbp-138h]
  size_t v43; // [rsp+40h] [rbp-118h]
  char v44; // [rsp+70h] [rbp-E8h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  unsigned int v46; // [rsp+80h] [rbp-D8h]
  const CLFS_LSN *v47; // [rsp+88h] [rbp-D0h] BYREF
  LARGE_INTEGER v48; // [rsp+90h] [rbp-C8h] BYREF
  int *v49; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+A8h] [rbp-B0h] BYREF
  UNICODE_STRING v52; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v53; // [rsp+C0h] [rbp-98h] BYREF
  _QWORD v54[12]; // [rsp+D0h] [rbp-88h] BYREF
  __int16 *v55; // [rsp+170h] [rbp+18h] BYREF

  v8 = 0;
  v53 = 0LL;
  v55 = 0LL;
  v52 = 0LL;
  memset(v54, 0, 0x58uLL);
  v50 = 0LL;
  v47 = 0LL;
  v48.QuadPart = 0LL;
  v51 = 0LL;
  v44 = 0;
  v49 = 0LL;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v52.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v52.Length = v52.MaximumLength;
  if ( v52.MaximumLength )
    v9 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v9 = 0LL;
  v52.Buffer = v9;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, (__int64 *)(a3 + 80), 0LL, 2, *(_BYTE *)(a3 + 74) & 8, 0LL, &v53, &v55) < 0 )
    goto LABEL_112;
  NtfsDecodeFileObject(a1, (__int64)v55, (__int64)&v50, &v47, (__int64)&v48, (__int64)&v51, 0);
  v11 = v47;
  if ( !v47[14].ullOffset )
    goto LABEL_29;
  ullOffset = 0LL;
  if ( LOWORD(v47->offset.idxRecord) == 1794 )
  {
    ullOffset = v47;
  }
  else if ( v47[2].ullOffset )
  {
    ullOffset = (const CLFS_LSN *)v47[22].ullOffset;
  }
  while ( 1 )
  {
    if ( (ullOffset[2].offset.idxRecord & 0x200) != 0
      && (!a1
       || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0 && (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 16LL) & 0x40000000) == 0)
      && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(ullOffset[12].ullOffset + 2160)) )
    {
      if ( v8 )
        ExReleaseResourceLite((PERESOURCE)ullOffset[14].ullOffset);
      KeWaitForSingleObject(*(PVOID *)(ullOffset[12].ullOffset + 10496), Executive, 0, 0, 0LL);
      goto LABEL_21;
    }
    if ( v8 )
      break;
LABEL_21:
    v8 = ExAcquireResourceExclusiveLite((PERESOURCE)ullOffset[14].ullOffset, 1u);
    if ( !v8 )
      goto LABEL_29;
  }
  v46 = 0;
  for ( i = 0; ; ++i )
  {
    v46 = i;
    if ( i >= 2 )
      break;
    v14 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
    if ( !v14 || v14 == v11 )
    {
      *(_QWORD *)(a1 + 8LL * i + 40) = v11;
      break;
    }
  }
LABEL_29:
  NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
  v15 = *(_DWORD *)(v48.QuadPart + 496);
  if ( (v15 & 0x10000) != 0 )
  {
    LODWORD(v55) = -1073741202;
    goto LABEL_33;
  }
  if ( (v15 & 0x1000000) != 0 )
  {
    LODWORD(v55) = -1073741816;
LABEL_33:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v55, 0x315441u);
    NtfsRaiseStatusInternal(a1, (int)v55, 0, (int)v47, 3232833LL);
  }
  if ( ClfsLsnLess(a4, v11 + 29) )
    goto LABEL_112;
  v10 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) == 128 )
  {
    memset(v54, 0, 0x58uLL);
    v44 = 1;
    LODWORD(v43) = 0;
    v33 = NtfsLookupInFileRecord(a1, (__int64)v11, &v11[1], 128, &v52, 0LL, 1, 0LL, v43, (__int64)v54);
    if ( v33 )
      NtfsDeleteAttributeRecord(a1, (__int64)v11, 7, (__int64)v54);
    if ( !a4 || (v34 = 1, (v11->offset.cidContainer & 0x100000) != 0) )
      v34 = 0;
    TxfUpdateTxfDataAttributeMembers(
      a1,
      (__int64)v11,
      v31,
      v32,
      (__int64)Timeouta,
      0,
      v34,
      (__int64 *)a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    if ( !v33 )
      goto LABEL_112;
    v35 = NtfsCreateScb(a1, (__int64)v11, *(_DWORD *)(a3 + 100), &v52, 1, 0LL, 0LL);
    v10 = (__int64)v35;
    v55 = v35;
    if ( !v35 )
      goto LABEL_112;
    v22 = (__int64 *)(v35 + 224);
    *((_QWORD *)v35 + 56) = 0LL;
    *((_QWORD *)v35 + 3) = 0LL;
    v36 = (int *)(v35 + 96);
    v37 = *((_DWORD *)v35 + 48);
    if ( (v37 & 0x20000) == 0 )
      goto LABEL_104;
    if ( *((__int64 *)v35 + 4) >= 0 )
      goto LABEL_104;
    v38 = (__int64 *)(v35 + 20);
    if ( *((__int64 *)v35 + 5) >= 0 )
      goto LABEL_104;
    if ( (v37 & 0x200) != 0 )
    {
      v37 = *((_DWORD *)v35 + 48);
      v10 = (__int64)v55;
    }
    if ( (v37 & 0x20000) == 0 )
    {
LABEL_103:
      *v38 = 0LL;
LABEL_104:
      *(_QWORD *)(v10 + 32) = 0LL;
      v28 = *v36;
      if ( (*v36 & 0x200) != 0 )
      {
        v28 = *((_DWORD *)v35 + 48);
LABEL_72:
        v10 = (__int64)v55;
      }
LABEL_73:
      if ( (v28 & 0x20000) == 0 )
        goto LABEL_111;
      v29 = *v22;
      if ( *v22 < 0 )
        goto LABEL_75;
      if ( *(__int64 *)(v10 + 40) > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) )
        {
          if ( (v28 & 0x200) == 0 )
          {
LABEL_110:
            *v22 = 0LL;
            goto LABEL_111;
          }
          v30 = v29 == 0;
LABEL_108:
          if ( !v30 )
            v10 = (__int64)v55;
          goto LABEL_110;
        }
        if ( v29 > 0 )
        {
LABEL_75:
          v30 = (v28 & 0x200) == 0;
          goto LABEL_108;
        }
      }
LABEL_111:
      *(_QWORD *)(v10 + 40) = 0LL;
      *(_DWORD *)(v10 + 248) = 0;
      *(_DWORD *)(v10 + 496) |= 0x40u;
      goto LABEL_112;
    }
    v39 = *v22;
    if ( *v22 >= 0 )
    {
      if ( *v38 <= 0 || *(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) && v39 <= 0 )
        goto LABEL_103;
      if ( (v37 & 0x200) == 0 )
        goto LABEL_102;
      v40 = v39 == 0;
    }
    else
    {
      v40 = (v37 & 0x200) == 0;
    }
    if ( !v40 )
      v10 = (__int64)v55;
LABEL_102:
    *v22 = 0LL;
    goto LABEL_103;
  }
  if ( *(_DWORD *)(a3 + 100) == 192 )
  {
    memset(v54, 0, 0x58uLL);
    v44 = 1;
    LODWORD(v43) = 0;
    v16 = NtfsLookupInFileRecord(a1, (__int64)v11, &v11[1], 192, 0LL, 0LL, 0, 0LL, v43, (__int64)v54);
    if ( v16 )
    {
      NtfsMapAttributeValue(a1, (int)v11, (PVOID *)&v49, &v55, &Bcb, v54);
      v17 = *v49;
      if ( !v54[2] )
      {
        v54[2] = Bcb;
        goto LABEL_44;
      }
      if ( Bcb )
      {
        CcUnpinData(Bcb);
LABEL_44:
        Bcb = 0LL;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(_QWORD *)(v50 + 152), 0);
      NtfsDeleteReparsePointInternal((_QWORD *)a1, (__int64)v11, v17, 1, (__int64)v54);
    }
    if ( !ClfsLsnEqual(a4, v11 + 29) )
    {
      if ( !a4 || (v20 = 1, (v11->offset.cidContainer & 0x100000) != 0) )
        v20 = 0;
      TxfUpdateTxfDataAttributeMembers(
        a1,
        (__int64)v11,
        v18,
        v19,
        (__int64)Timeout,
        0,
        v20,
        (__int64 *)a4,
        0LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    if ( v16 )
    {
      NtfsUpdateFileTimestampsForChange((__int64)v11, v51, ~(v11[22].offset.idxRecord >> 6) & 0x400000);
      Scb = NtfsCreateScb(a1, (__int64)v11, 192, &NtfsEmptyString, 1, 0LL, 0LL);
      v10 = (__int64)Scb;
      v55 = Scb;
      if ( Scb )
      {
        v22 = (__int64 *)(Scb + 224);
        *((_QWORD *)Scb + 56) = 0LL;
        *((_QWORD *)Scb + 3) = 0LL;
        v23 = (int *)(Scb + 96);
        v24 = *((_DWORD *)Scb + 48);
        if ( (v24 & 0x20000) != 0 && *((__int64 *)Scb + 4) < 0 )
        {
          v25 = (__int64 *)(Scb + 20);
          if ( *((__int64 *)Scb + 5) < 0 )
          {
            if ( (v24 & 0x200) != 0 )
            {
              v24 = *((_DWORD *)Scb + 48);
              v10 = (__int64)v55;
            }
            if ( (v24 & 0x20000) != 0 )
            {
              v26 = *v22;
              if ( *v22 < 0 )
              {
                v27 = (v24 & 0x200) == 0;
LABEL_66:
                if ( !v27 )
                  v10 = (__int64)v55;
                goto LABEL_68;
              }
              if ( *v25 > 0 && (!*(_QWORD *)(*(_QWORD *)(v10 + 280) + 16LL) || v26 > 0) )
              {
                if ( (v24 & 0x200) != 0 )
                {
                  v27 = v26 == 0;
                  goto LABEL_66;
                }
LABEL_68:
                *v22 = 0LL;
              }
            }
            *v25 = 0LL;
          }
        }
        *(_QWORD *)(v10 + 32) = 0LL;
        v28 = *v23;
        if ( (*v23 & 0x200) != 0 )
        {
          v28 = *((_DWORD *)Scb + 48);
          goto LABEL_72;
        }
        goto LABEL_73;
      }
    }
  }
LABEL_112:
  if ( v44 )
    NtfsCleanupAttributeContext(v10, v54);
  if ( Bcb )
    CcUnpinData(Bcb);
}
