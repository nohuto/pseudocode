/*
 * XREFs of TxfPrepareFileForPotentialTxLinkDelete
 * Callers:
 *     NtfsRemoveSupersededTarget
 *     NtfsSetDispositionInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     TxfOpenFileProcessing
 * Callees:
 *     memcmp
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsExceptionFilter
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfCreateAndAcquireFcb
 *     TxfPrepareFileForTxfLogging
 *     TxfSearchNoRenameList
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
  char *v20; // r14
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
  __int64 v32; // rdx
  __int64 v33; // rax
  __int64 v34; // r14
  int v35; // edx
  __int64 v36; // rdx
  unsigned int v37; // edi
  char v38; // al
  __int64 *v39; // rbx
  __int64 *v40; // rcx
  __int64 **v41; // rax
  __int64 **v42; // rax
  size_t v43; // [rsp+38h] [rbp-140h]
  __int64 *v44; // [rsp+58h] [rbp-120h] BYREF
  __int64 **v45; // [rsp+60h] [rbp-118h]
  __int64 v46; // [rsp+68h] [rbp-110h]
  _DWORD *v47; // [rsp+70h] [rbp-108h]
  __int64 v48; // [rsp+78h] [rbp-100h]
  __int64 v49; // [rsp+88h] [rbp-F0h]
  __int64 v50; // [rsp+90h] [rbp-E8h]
  __int64 v51; // [rsp+98h] [rbp-E0h]
  __int64 v52; // [rsp+A0h] [rbp-D8h]
  __int64 v53; // [rsp+A8h] [rbp-D0h]
  __int64 v54; // [rsp+B0h] [rbp-C8h]
  PERESOURCE *v55; // [rsp+B8h] [rbp-C0h]
  __int64 v56; // [rsp+C0h] [rbp-B8h]
  __int64 v57; // [rsp+C8h] [rbp-B0h]
  char *v58; // [rsp+D8h] [rbp-A0h]
  unsigned int *v59[19]; // [rsp+E0h] [rbp-98h] BYREF
  char v61; // [rsp+190h] [rbp+18h] BYREF
  int v62; // [rsp+198h] [rbp+20h]

  v2 = (__int64)a2[6];
  v55 = (PERESOURCE *)(a1 + 392);
  v50 = *(_QWORD *)(a1 + 392);
  v56 = v50;
  v49 = v2;
  v4 = v2;
  v52 = v2;
  v53 = v2;
  v48 = 0LL;
  v61 = 0;
  v54 = v2 + 96;
  v51 = *(_QWORD *)(v2 + 96);
  v57 = v51;
  if ( *(_WORD *)(v2 + 188) == 1 )
  {
    return 0LL;
  }
  v45 = &v44;
  v44 = (__int64 *)&v44;
  memset(v59, 0, 0x58uLL);
  v6 = (_QWORD *)(v4 + 48);
  v46 = v4 + 48;
  v7 = *(__int64 ***)(v4 + 48);
  while ( 1 )
  {
    v8 = (__int64 ***)v7;
    if ( v7 == v6 )
    {
      break;
    }
    v9 = 0;
    v10 = v7 - 7;
    v7 = (__int64 **)*v7;
    if ( v10 != a2 )
    {
      v11 = *((_DWORD *)v10 + 1);
      if ( (v11 & 2) != 0 )
      {
        goto LABEL_13;
      }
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
        {
          goto LABEL_18;
        }
      }
    }
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    v14 = *v8;
    v15 = (__int64 ****)v8[1];
    if ( (*v8)[1] != (__int64 *)v8 )
    {
      goto LABEL_34;
    }
    if ( *v15 != v8 )
    {
      goto LABEL_34;
    }
    *v15 = (__int64 ***)v14;
    v14[1] = (__int64 *)v15;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
    v16 = v45;
    if ( *v45 != (__int64 *)&v44 )
    {
      goto LABEL_34;
    }
    *v8 = &v44;
    v8[1] = v16;
    *v16 = (__int64 *)v8;
    v45 = (__int64 **)v8;
LABEL_18:
    v6 = (_QWORD *)v46;
  }
  v17 = (_DWORD *)(v4 + 8);
  v47 = (_DWORD *)(v4 + 8);
  v18 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v4, (int *)(v4 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v59);
  while ( v18 )
  {
    v20 = (char *)v59[0] + *((unsigned __int16 *)v59[0] + 10);
    v58 = v20;
    v21 = *(_DWORD *)v20;
    v62 = v21;
    if ( v21 == *v17 )
    {
      break;
    }
    v22 = v20[65] & 3;
    if ( v22 != 2 && (v22 == 0 || (*(_BYTE *)(v4 + 4) & 0x20) == 0) )
    {
      v23 = 0;
      v24 = v44;
      while ( 1 )
      {
        v25 = v24;
        v26 = v24;
        if ( v24 == (__int64 *)&v44 )
        {
          break;
        }
        v24 = (__int64 *)*v24;
        v27 = v26[17];
        if ( *(_DWORD *)v27 == v21 && *(_BYTE *)(v27 + 64) == v20[64] )
        {
          if ( !memcmp((const void *)(v27 + 66), v20 + 66, 2LL * *(unsigned __int8 *)(v27 + 64)) )
          {
            v28 = (__int64 **)v25[1];
            if ( (__int64 *)v24[1] == v25 && *v28 == v25 )
            {
              *v28 = v24;
              v24[1] = (__int64)v28;
              ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
              v6 = (_QWORD *)v46;
              v29 = *(__int64 ***)(v46 + 8);
              if ( *v29 == (__int64 *)v46 )
              {
                *v25 = v46;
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
          v21 = v62;
        }
      }
      if ( (v20[65] & 3) != 0 && (*((_BYTE *)a2[24] + 65) & 3) != 0 )
      {
        v23 = 1;
      }
      if ( !v23 )
      {
        if ( *v47 == 5 )
        {
          v30 = 1;
          v31 = v53;
        }
        else
        {
          v31 = v49;
          v30 = *(_DWORD *)(*(_QWORD *)(v4 + 320) + 88LL) == *v47;
        }
        if ( v30 )
        {
          v32 = *(_QWORD *)(*(_QWORD *)v54 + 6328LL);
        }
        else
        {
          v32 = *(_QWORD *)(v31 + 320);
        }
        v33 = TxfCreateAndAcquireFcb(a1, v32, *(_QWORD *)v20, 1, *(_DWORD *)v20 != *(_DWORD *)(a2[3][22] + 8), &v61);
        v34 = v33;
        v48 = v33;
        v35 = *(_DWORD *)(v33 + 8);
        v19 = v35 == 5 || *(_DWORD *)(*(_QWORD *)(v33 + 320) + 88LL) == v35;
        if ( !(_DWORD)v19 )
        {
          v36 = *(_QWORD *)(v33 + 328);
          if ( !v36 || (v19 = v50, *(_QWORD *)(v36 + 24) != v50) && !TxfSearchNoRenameList(v50, v36) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v51 + 2160)) )
            {
              *(_DWORD *)(a1 + 12) |= 0x100u;
              NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 2627892LL);
            }
            TxfPrepareFileForTxfLogging(a1, *v55, v34, 0LL, 0LL, 0, 1, 0);
          }
        }
        v37 = 0;
        v38 = v61;
        if ( v61 )
        {
          NtfsReleaseFcbEx(a1, v34, 0);
          v38 = 0;
          v61 = 0;
        }
        v6 = (_QWORD *)v46;
        goto LABEL_68;
      }
      v6 = (_QWORD *)v46;
LABEL_61:
      v17 = v47;
    }
    if ( v59[5] )
    {
      LODWORD(v43) = 0;
      v18 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, v4, 0x30u, 0LL, 0LL, 0, 0LL, v43, v59);
    }
    else
    {
      v18 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, v4, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v59);
    }
  }
  v37 = -1072103370;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190036, 0x28198Du);
  }
  v34 = v48;
  v38 = v61;
LABEL_68:
  if ( v38 )
  {
    NtfsReleaseFcbEx(a1, v34, 0);
  }
  while ( 1 )
  {
    v39 = v44;
    if ( v44 == (__int64 *)&v44 )
    {
      break;
    }
    v40 = (__int64 *)*v44;
    v41 = (__int64 **)v44[1];
    if ( *(__int64 **)(*v44 + 8) != v44
      || *v41 != v44
      || (*v41 = v40,
          v40[1] = (__int64)v41,
          ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL)),
          v42 = (__int64 **)v6[1],
          *v42 != v6) )
    {
      __fastfail(3u);
    }
    *v39 = (__int64)v6;
    v39[1] = (__int64)v42;
    *v42 = v39;
    v6[1] = v39;
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(v4 + 104) + 8LL));
  }
  NtfsCleanupAttributeContext(v19, v59);
  return v37;
}
