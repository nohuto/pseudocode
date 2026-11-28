/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x1C018699C
 * Callers:
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0135E18 (NtfsSetDispositionInfo.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C016DAD8 (TxfSearchNoRenameList.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0173194 (TxfCreateAndAcquireFcb.c)
 */

__int64 __fastcall TxfPrepareFileForPotentialTxLinkDelete(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rsi
  _QWORD *v5; // r15
  _QWORD *v6; // rbx
  char v7; // r12
  _QWORD *v8; // r13
  int v9; // ecx
  _QWORD **v10; // r13
  _QWORD *i; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  char v15; // al
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // edx
  char v19; // al
  char v20; // r15
  _QWORD *v21; // r13
  _QWORD *v22; // r12
  _QWORD *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // rax
  _QWORD *v26; // rcx
  int v27; // eax
  __int64 v28; // rdx
  __int64 v29; // r15
  int v30; // eax
  __int64 v31; // rdx
  unsigned int v32; // ebx
  char v33; // al
  _QWORD *v34; // rdi
  __int64 v35; // rcx
  _QWORD *v36; // rax
  _QWORD *v37; // rcx
  size_t Size; // [rsp+38h] [rbp-100h]
  size_t v39; // [rsp+40h] [rbp-F8h]
  size_t v40; // [rsp+40h] [rbp-F8h]
  _QWORD *v41; // [rsp+58h] [rbp-E0h] BYREF
  _QWORD **v42; // [rsp+60h] [rbp-D8h]
  __int64 v43; // [rsp+68h] [rbp-D0h]
  __int64 v44; // [rsp+70h] [rbp-C8h]
  __int64 v45; // [rsp+78h] [rbp-C0h]
  __int64 v46; // [rsp+80h] [rbp-B8h]
  __int64 v47; // [rsp+88h] [rbp-B0h]
  __int64 v48; // [rsp+90h] [rbp-A8h]
  __int64 v49; // [rsp+98h] [rbp-A0h]
  __int64 v50[19]; // [rsp+A0h] [rbp-98h] BYREF
  char v52; // [rsp+150h] [rbp+18h] BYREF
  int v53; // [rsp+158h] [rbp+20h]

  v44 = *(_QWORD *)(a1 + 384);
  v47 = v44;
  v46 = a2[6];
  v3 = v46;
  v43 = 0LL;
  v52 = 0;
  v45 = *(_QWORD *)(v46 + 96);
  v48 = v45;
  if ( *(_WORD *)(v46 + 188) == 1 )
    return 0LL;
  v42 = &v41;
  v41 = &v41;
  memset(v50, 0, 0x58uLL);
  v5 = *(_QWORD **)(v46 + 48);
  while ( 1 )
  {
    v6 = v5;
    if ( v5 == (_QWORD *)(v3 + 48) )
      break;
    v7 = 0;
    v8 = v5 - 7;
    v5 = (_QWORD *)*v5;
    if ( v8 == a2 )
      goto LABEL_14;
    v9 = *((_DWORD *)v8 + 1);
    if ( (v9 & 2) != 0 )
    {
LABEL_13:
      if ( v7 )
        goto LABEL_14;
    }
    else
    {
      if ( (v9 & 1) == 0 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
        v10 = (_QWORD **)(v8 + 15);
        for ( i = *v10; i != v10; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v7 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
        goto LABEL_13;
      }
LABEL_14:
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
      v12 = *v6;
      v13 = (_QWORD *)v6[1];
      if ( *(_QWORD **)(*v6 + 8LL) != v6 )
        goto LABEL_34;
      if ( (_QWORD *)*v13 != v6 )
        goto LABEL_34;
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
      v14 = v42;
      if ( *v42 != &v41 )
        goto LABEL_34;
      *v6 = &v41;
      v6[1] = v14;
      *v14 = v6;
      v42 = (_QWORD **)v6;
    }
  }
  LODWORD(v39) = 0;
  v15 = NtfsLookupInFileRecord(a1, v3, (_DWORD *)(v3 + 8), 48, 0LL, 0LL, 0, 0LL, v39, (__int64)v50);
  while ( v15 )
  {
    v17 = v50[0] + *(unsigned __int16 *)(v50[0] + 20);
    v49 = v17;
    v18 = *(_DWORD *)v17;
    v53 = v18;
    if ( v18 == *(_DWORD *)(v3 + 8) )
      break;
    v19 = *(_BYTE *)(v17 + 65) & 3;
    if ( v19 != 2 && (v19 == 0 || (*(_BYTE *)(v3 + 4) & 0x20) == 0) )
    {
      v20 = 0;
      v21 = v41;
      while ( 1 )
      {
        v22 = v21;
        v23 = v21;
        if ( v21 == &v41 )
          break;
        v21 = (_QWORD *)*v21;
        v24 = v23[17];
        if ( *(_DWORD *)v24 == v18 && *(_BYTE *)(v24 + 64) == *(_BYTE *)(v17 + 64) )
        {
          if ( !memcmp((const void *)(v24 + 66), (const void *)(v17 + 66), 2LL * *(unsigned __int8 *)(v24 + 64)) )
          {
            v25 = (_QWORD *)v22[1];
            if ( (_QWORD *)v21[1] == v22 && (_QWORD *)*v25 == v22 )
            {
              *v25 = v21;
              v21[1] = v25;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
              v26 = *(_QWORD **)(v3 + 56);
              if ( *v26 == v3 + 48 )
              {
                *v22 = v3 + 48;
                v22[1] = v26;
                *v26 = v22;
                *(_QWORD *)(v3 + 56) = v22;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
                goto LABEL_55;
              }
            }
LABEL_34:
            __fastfail(3u);
          }
          v18 = v53;
        }
      }
      if ( (*(_BYTE *)(v17 + 65) & 3) != 0 && (*(_BYTE *)(a2[24] + 65LL) & 3) != 0 )
        v20 = 1;
      if ( !v20 )
      {
        v27 = *(_DWORD *)(v3 + 8);
        if ( v27 == 5 || (v28 = *(_QWORD *)(v3 + 312), *(_DWORD *)(v28 + 88) == v27) )
          v28 = *(_QWORD *)(*(_QWORD *)(v3 + 96) + 6312LL);
        v29 = TxfCreateAndAcquireFcb(
                a1,
                (volatile signed __int32 *)v28,
                *(_QWORD *)v17,
                1,
                *(_DWORD *)v17 != *(_DWORD *)(*(_QWORD *)(a2[3] + 176LL) + 8LL),
                &v52);
        v43 = v29;
        v30 = *(_DWORD *)(v29 + 8);
        if ( v30 != 5 )
        {
          v16 = *(_QWORD *)(v29 + 312);
          if ( *(_DWORD *)(v16 + 88) != v30 )
          {
            v31 = *(_QWORD *)(v29 + 320);
            if ( !v31 || (v16 = v44, *(_QWORD *)(v31 + 24) != v44) && !TxfSearchNoRenameList(v44, v31) )
            {
              if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v45 + 2160)) )
              {
                *(_DWORD *)(a1 + 12) |= 0x100u;
                NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627891LL);
              }
              TxfPrepareFileForTxfLogging(a1, *(PERESOURCE *)(a1 + 384), v29, 0LL, 0LL, 0, 1, 0);
            }
          }
        }
        v32 = 0;
        v33 = v52;
        if ( v52 )
        {
          NtfsReleaseFcbEx(a1, v29, 0);
          v33 = 0;
          v52 = 0;
        }
        goto LABEL_61;
      }
    }
LABEL_55:
    if ( v50[5] )
    {
      LODWORD(Size) = 0;
      v15 = NtfsLookupExternalAttribute(a1, v3, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v50);
    }
    else
    {
      LODWORD(v40) = 0;
      v15 = NtfsLookupInFileRecord(a1, v3, 0LL, 48, 0LL, 0LL, 0, 0LL, v40, (__int64)v50);
    }
  }
  v32 = -1072103370;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190036, 0x28198Cu);
  v29 = v43;
  v33 = v52;
LABEL_61:
  if ( v33 )
    NtfsReleaseFcbEx(a1, v29, 0);
  while ( 1 )
  {
    v34 = v41;
    if ( v41 == &v41 )
      break;
    v35 = *v41;
    v36 = (_QWORD *)v41[1];
    if ( *(_QWORD **)(*v41 + 8LL) != v41
      || (_QWORD *)*v36 != v41
      || (*v36 = v35,
          *(_QWORD *)(v35 + 8) = v36,
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL)),
          v37 = *(_QWORD **)(v3 + 56),
          *v37 != v3 + 48) )
    {
      __fastfail(3u);
    }
    *v34 = v3 + 48;
    v34[1] = v37;
    *v37 = v34;
    *(_QWORD *)(v3 + 56) = v34;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v3 + 104) + 8LL));
  }
  NtfsCleanupAttributeContext(v16, v50);
  return v32;
}
