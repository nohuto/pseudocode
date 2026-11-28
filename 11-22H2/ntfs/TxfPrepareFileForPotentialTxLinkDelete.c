/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188440
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsSetDispositionInfo @ 0x1C0126A00 (NtfsSetDispositionInfo.c)
 *     NtfsSetLinkInfo @ 0x1C015A684 (NtfsSetLinkInfo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExceptionFilter @ 0x1C0022EF8 (NtfsExceptionFilter.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CEC (TxfCreateAndAcquireFcb.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfSearchNoRenameList @ 0x1C018D584 (TxfSearchNoRenameList.c)
 */

__int64 __fastcall TxfPrepareFileForPotentialTxLinkDelete(__int64 a1, __int64 **a2)
{
  __int64 v2; // rax
  __int64 v4; // rsi
  _QWORD *v6; // r12
  __int64 **v7; // r15
  __int64 ***v8; // rdi
  char v9; // r14
  __int64 **v10; // r12
  int v11; // eax
  _QWORD **v12; // r12
  _QWORD *i; // rcx
  __int64 **v14; // rcx
  __int64 ****v15; // rax
  __int64 **v16; // rax
  _DWORD *v17; // rdi
  char v18; // al
  __int64 v19; // rcx
  int *v20; // r14
  int v21; // edx
  char v22; // al
  char v23; // di
  __int64 *v24; // r12
  __int64 *v25; // r15
  __int64 *v26; // rcx
  __int64 v27; // rcx
  __int64 **v28; // rax
  __int64 **v29; // rax
  BOOL v30; // eax
  __int64 v31; // rcx
  volatile signed __int32 *v32; // rdx
  __int64 v33; // rax
  __int64 v34; // r8
  __int64 v35; // r14
  int v36; // edx
  __int64 v37; // rdx
  unsigned int v38; // edi
  char v39; // al
  __int64 *v40; // rbx
  __int64 *v41; // rcx
  __int64 **v42; // rax
  __int64 **v43; // rax
  size_t v44; // [rsp+38h] [rbp-140h]
  __int64 *v45; // [rsp+58h] [rbp-120h] BYREF
  __int64 **v46; // [rsp+60h] [rbp-118h]
  __int64 v47; // [rsp+68h] [rbp-110h]
  _DWORD *v48; // [rsp+70h] [rbp-108h]
  __int64 v49; // [rsp+78h] [rbp-100h]
  __int64 v50; // [rsp+88h] [rbp-F0h]
  __int64 v51; // [rsp+90h] [rbp-E8h]
  __int64 v52; // [rsp+98h] [rbp-E0h]
  __int64 v53; // [rsp+A0h] [rbp-D8h]
  __int64 v54; // [rsp+A8h] [rbp-D0h]
  __int64 v55; // [rsp+B0h] [rbp-C8h]
  _QWORD *v56; // [rsp+B8h] [rbp-C0h]
  __int64 v57; // [rsp+C0h] [rbp-B8h]
  __int64 v58; // [rsp+C8h] [rbp-B0h]
  int *v59; // [rsp+D8h] [rbp-A0h]
  _QWORD v60[19]; // [rsp+E0h] [rbp-98h] BYREF
  char v62; // [rsp+190h] [rbp+18h] BYREF
  int v63; // [rsp+198h] [rbp+20h]

  v2 = (__int64)a2[6];
  v56 = (_QWORD *)(a1 + 392);
  v51 = *(_QWORD *)(a1 + 392);
  v57 = v51;
  v50 = v2;
  v4 = v2;
  v53 = v2;
  v54 = v2;
  v49 = 0LL;
  v62 = 0;
  v55 = v2 + 96;
  v52 = *(_QWORD *)(v2 + 96);
  v58 = v52;
  if ( *(_WORD *)(v2 + 188) == 1 )
    return 0LL;
  v46 = &v45;
  v45 = (__int64 *)&v45;
  memset(v60, 0, 0x58uLL);
  v6 = (_QWORD *)(v4 + 48);
  v47 = v4 + 48;
  v7 = *(__int64 ***)(v4 + 48);
  while ( 1 )
  {
    v8 = (__int64 ***)v7;
    if ( v7 == v6 )
      break;
    v9 = 0;
    v10 = v7 - 7;
    v7 = (__int64 **)*v7;
    if ( v10 != a2 )
    {
      v11 = *((_DWORD *)v10 + 1);
      if ( (v11 & 2) != 0 )
        goto LABEL_13;
      if ( (v11 & 1) == 0 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
        v12 = v10 + 15;
        for ( i = *v12; i != v12; i = (_QWORD *)*i )
        {
          if ( (*((_DWORD *)i - 13) & 0x40000) != 0 )
          {
            v9 = 1;
            break;
          }
        }
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
LABEL_13:
        if ( !v9 )
          goto LABEL_18;
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    v14 = *v8;
    v15 = (__int64 ****)v8[1];
    if ( (*v8)[1] != (__int64 *)v8 )
      goto LABEL_34;
    if ( *v15 != v8 )
      goto LABEL_34;
    *v15 = (__int64 ***)v14;
    v14[1] = (__int64 *)v15;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    v16 = v46;
    if ( *v46 != (__int64 *)&v45 )
      goto LABEL_34;
    *v8 = &v45;
    v8[1] = v16;
    *v16 = (__int64 *)v8;
    v46 = (__int64 **)v8;
LABEL_18:
    v6 = (_QWORD *)v47;
  }
  v17 = (_DWORD *)(v4 + 8);
  v48 = (_DWORD *)(v4 + 8);
  v18 = NtfsLookupInFileRecord(a1, v4, (_DWORD *)(v4 + 8), 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v60);
  while ( v18 )
  {
    v20 = (int *)(v60[0] + *(unsigned __int16 *)(v60[0] + 20LL));
    v59 = v20;
    v21 = *v20;
    v63 = v21;
    if ( v21 == *v17 )
      break;
    v22 = *((_BYTE *)v20 + 65) & 3;
    if ( v22 != 2 && (v22 == 0 || (*(_BYTE *)(v4 + 4) & 0x20) == 0) )
    {
      v23 = 0;
      v24 = v45;
      while ( 1 )
      {
        v25 = v24;
        v26 = v24;
        if ( v24 == (__int64 *)&v45 )
          break;
        v24 = (__int64 *)*v24;
        v27 = v26[17];
        if ( *(_DWORD *)v27 == v21 && *(_BYTE *)(v27 + 64) == *((_BYTE *)v20 + 64) )
        {
          if ( !memcmp((const void *)(v27 + 66), (char *)v20 + 66, 2LL * *(unsigned __int8 *)(v27 + 64)) )
          {
            v28 = (__int64 **)v25[1];
            if ( (__int64 *)v24[1] == v25 && *v28 == v25 )
            {
              *v28 = v24;
              v24[1] = (__int64)v28;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
              v6 = (_QWORD *)v47;
              v29 = *(__int64 ***)(v47 + 8);
              if ( *v29 == (__int64 *)v47 )
              {
                *v25 = v47;
                v25[1] = (__int64)v29;
                *v29 = v25;
                v6[1] = v25;
                ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
                goto LABEL_61;
              }
            }
LABEL_34:
            __fastfail(3u);
          }
          v21 = v63;
        }
      }
      if ( (*((_BYTE *)v20 + 65) & 3) != 0 && (*((_BYTE *)a2[24] + 65) & 3) != 0 )
        v23 = 1;
      if ( !v23 )
      {
        if ( *v48 == 5 )
        {
          v30 = 1;
          v31 = v54;
        }
        else
        {
          v31 = v50;
          v30 = *(_DWORD *)(*(_QWORD *)(v4 + 312) + 88LL) == *v48;
        }
        if ( v30 )
          v32 = *(volatile signed __int32 **)(*(_QWORD *)v55 + 6328LL);
        else
          v32 = *(volatile signed __int32 **)(v31 + 312);
        v33 = TxfCreateAndAcquireFcb(a1, v32, *(_QWORD *)v20, 1, *v20 != *(_DWORD *)(a2[3][22] + 8), &v62);
        v35 = v33;
        v49 = v33;
        v36 = *(_DWORD *)(v33 + 8);
        v19 = v36 == 5 || *(_DWORD *)(*(_QWORD *)(v33 + 312) + 88LL) == v36;
        if ( !(_DWORD)v19 )
        {
          v37 = *(_QWORD *)(v33 + 320);
          if ( !v37
            || (v19 = v51, *(_QWORD *)(v37 + 24) != v51) && !(unsigned __int8)TxfSearchNoRenameList(v51, v37, v34) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v52 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2627892LL);
            }
            TxfPrepareFileForTxfLogging(a1, *v56, v35, 0, 0LL, 0, 1, 0);
          }
        }
        v38 = 0;
        v39 = v62;
        if ( v62 )
        {
          NtfsReleaseFcbEx(a1, v35, 0);
          v39 = 0;
          v62 = 0;
        }
        v6 = (_QWORD *)v47;
        goto LABEL_68;
      }
      v6 = (_QWORD *)v47;
LABEL_61:
      v17 = v48;
    }
    if ( v60[5] )
    {
      LODWORD(v44) = 0;
      v18 = NtfsLookupExternalAttribute(a1, v4, 0x30u, 0LL, 0LL, 0, 0LL, v44, (__int64)v60);
    }
    else
    {
      v18 = NtfsLookupInFileRecord(a1, v4, 0LL, 0x30u, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v60);
    }
  }
  v38 = -1072103370;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190036, 0x28198Du);
  v35 = v49;
  v39 = v62;
LABEL_68:
  if ( v39 )
    NtfsReleaseFcbEx(a1, v35, 0);
  while ( 1 )
  {
    v40 = v45;
    if ( v45 == (__int64 *)&v45 )
      break;
    v41 = (__int64 *)*v45;
    v42 = (__int64 **)v45[1];
    if ( *(__int64 **)(*v45 + 8) != v45
      || *v42 != v45
      || (*v42 = v41,
          v41[1] = (__int64)v42,
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL)),
          v43 = (__int64 **)v6[1],
          *v43 != v6) )
    {
      __fastfail(3u);
    }
    *v40 = (__int64)v6;
    v40[1] = (__int64)v43;
    *v43 = v40;
    v6[1] = v40;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
  }
  NtfsCleanupAttributeContext(v19, v60);
  return v38;
}
