/*
 * XREFs of NtOfsCreateAttributeEx
 * Callers:
 *     EfsDeleteEfsData
 *     EfsEncryptDir
 *     EfsEncryptFile
 *     EfsModifyEfsState
 *     EfsReadEfsData
 *     EfsResetStreamTransition
 *     EfsSetStreamTransition
 *     NtfsClearDesiredStorageClass
 *     NtfsCreateCorruptLog
 *     NtfsInitializeRepairLog
 *     NtfsInitializeSecurity
 *     NtfsSetDesiredStorageClass
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     SetEfsData
 *     TxfInitializeTopsStream
 *     TxfRedoRenameStream
 *     TxfUndoRenameStream
 * Callees:
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireQuotaControl
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDecrementCloseCounts
 *     NtfsDeleteInternalAttributeStream
 *     NtfsIncrementCloseCounts
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileQuota
 *     NtfsUpdateScbFromAttribute
 *     NtOfsFlushAttribute
 */

__int64 __fastcall NtOfsCreateAttributeEx(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        unsigned int a4,
        int a5,
        int a6,
        __int16 **a7)
{
  unsigned int v11; // edi
  __int64 v12; // rcx
  char v13; // r15
  __int16 *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdx
  _DWORD *v18; // rcx
  unsigned int v19; // r8d
  __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned __int16 v22; // dx
  __int64 v24; // [rsp+D0h] [rbp-B8h] BYREF
  __int128 v25; // [rsp+E0h] [rbp-A8h]
  unsigned int *v26[12]; // [rsp+F0h] [rbp-98h] BYREF
  __int128 v27; // [rsp+150h] [rbp-38h]
  char v28; // [rsp+1A8h] [rbp+20h] BYREF

  v28 = 0;
  v11 = 0;
  if ( ((a4 - 128) & 0xFFFFFF7F) == 0 )
  {
    memset(v26, 0, 0x58uLL);
    v28 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (int *)(a2 + 8), a4, a3, 0LL, 1u, 0LL, 0, (unsigned __int64)v26);
    if ( v28 )
    {
      if ( a5 )
      {
LABEL_6:
        v14 = NtfsCreateScb(a1, a2, a4, a3, 0, 0LL, &v28);
        NtfsIncrementCloseCounts(v15, (__int64)v14, 1, 0);
        if ( a6 && (*(_DWORD *)(v16 + 496) & 0x20) == 0 )
        {
          if ( *((_DWORD *)v14 + 50) > 1u )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x8000) != 0 )
            {
              v20 = *(_QWORD *)(*((_QWORD *)v14 + 23) + 248LL);
              v21 = *(unsigned __int16 *)(v20 + 6);
              if ( v21 > 0x40 || (v21 & 1) != 0 )
              {
                v22 = 0;
              }
              else
              {
                v22 = *(_WORD *)(v20 + 6);
              }
              *(_QWORD *)&v25 = v22;
              *((_QWORD *)&v25 + 1) = v20 + 32;
              v27 = v25;
              McTemplateU0ppwwpipdwd_EtwWriteTransfer(
                (unsigned __int16)v14[128] >> 1,
                &vattrsup_c359,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000043, 0x2C0178u);
            }
            NtfsRaiseStatusInternal(a1, 0xC0000043, 0LL, 0LL, 2883960LL);
          }
          if ( v28 )
          {
            NtOfsFlushAttribute((_QWORD *)a1, v16, 1);
            NtfsDeleteInternalAttributeStream(a1, (__int64)v14, 1, 0);
          }
          *((_DWORD *)v14 + 124) |= 0x20u;
          v18 = v14 + 96;
          if ( _bittest((const signed __int32 *)v14 + 48, 9u) )
          {
            v11 = 0;
          }
          if ( (*v18 & 0x20000) != 0 && *((_QWORD *)v14 + 56) != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (*v18 & 0x200) != 0 )
            {
              v11 = 0;
            }
            *((_QWORD *)v14 + 56) = 0x7FFFFFFFFFFFFFFFLL;
          }
          *((_QWORD *)v14 + 5) = 0x7FFFFFFFFFFFFFFFLL;
        }
        if ( !*((_QWORD *)v14 + 34) && (*((_DWORD *)v14 + 124) & 1) == 0 )
        {
          NtfsCreateInternalAttributeStream(a1, (__int64)v14, 1, 0, 0LL, 0LL);
        }
        NtfsUpdateScbFromAttribute(a1, (__int64)v14, (__int64)v26[0]);
        goto LABEL_48;
      }
      v11 = -1073741771;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 2883899;
        goto LABEL_25;
      }
    }
    else
    {
      if ( a5 <= 1 )
      {
        v13 = 0;
        if ( a4 == 128 )
        {
          v17 = *(_QWORD *)(a2 + 120);
          if ( v17 )
          {
            NtfsAcquireQuotaControl(a1, v17);
            v13 = 1;
          }
        }
        NtfsCleanupAttributeContext(v12, v26);
        memset(v26, 0, 0x58uLL);
        NtfsCreateAttributeWithValue(a1, a2, a4, a3, 0LL, 0, 0, 0LL, 1, v26);
        if ( v13 )
        {
          v24 = *(int *)(*(_QWORD *)(a2 + 96) + 360LL);
          if ( *(_QWORD *)(a2 + 120) )
          {
            if ( (*(_DWORD *)(a1 + 12) & 0x400) == 0 )
            {
              NtfsUpdateFileQuota(a1, a2, &v24, 1, 1);
            }
          }
        }
        goto LABEL_6;
      }
      v11 = -1073741772;
      if ( NtfsStatusDebugFlags )
      {
        v19 = 2883909;
LABEL_25:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v19);
      }
    }
    v14 = 0LL;
LABEL_48:
    NtfsCleanupAttributeContext(v12, v26);
    *a7 = v14;
    return v11;
  }
  *a7 = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x2C00E0u);
  }
  return 3221225485LL;
}
