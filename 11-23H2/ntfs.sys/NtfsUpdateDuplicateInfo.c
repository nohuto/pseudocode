/*
 * XREFs of NtfsUpdateDuplicateInfo
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsCreateNewFile
 *     NtfsInitializeSecurity
 *     NtfsSetEncryption
 *     NtfsSetupUsnJournal
 *     NtfsUpdateAllInformation
 *     NtfsUpdateFileDupInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireSharedScbForTransaction
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameInParent
 */

char __fastcall NtfsUpdateDuplicateInfo(__int64 a1, __int64 a2, __int64 a3, __int16 *Scb)
{
  void *v8; // r12
  char updated; // r14
  __int64 *v10; // r15
  _DWORD *v11; // rcx
  ULONG v12; // r8d
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  _LIST_ENTRY *v16; // rcx
  char v17; // al
  int v18; // ecx
  BOOL v19; // eax
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  size_t v24; // [rsp+70h] [rbp-150h]
  char v25; // [rsp+88h] [rbp-138h]
  int v26; // [rsp+8Ch] [rbp-134h] BYREF
  __int64 v27; // [rsp+90h] [rbp-130h]
  int v28; // [rsp+98h] [rbp-128h]
  __int16 *v29; // [rsp+A0h] [rbp-120h]
  __int64 v30; // [rsp+A8h] [rbp-118h]
  __int64 v31; // [rsp+B0h] [rbp-110h]
  unsigned int *v32[12]; // [rsp+B8h] [rbp-108h] BYREF
  _QWORD v33[12]; // [rsp+118h] [rbp-A8h] BYREF

  v31 = a1;
  v8 = 0LL;
  v30 = *(_QWORD *)(a2 + 96);
  v27 = 0LL;
  memset(v33, 0, 0x5CuLL);
  updated = 0;
  v25 = 0;
  v26 = 1;
  if ( (*(_DWORD *)(v30 + 4) & 0x2000002) != 0 )
  {
    return 0;
  }
  memset(v32, 0, 0x58uLL);
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v30 + 32) + 176LL) )
  {
    a3 = *(_QWORD *)(v30 + 240);
    Scb = *(__int16 **)(v30 + 32);
    v29 = Scb;
    v8 = (void *)(a3 + 152);
    v10 = v33;
    v33[0] = *(_QWORD *)(a2 + 8);
    LOWORD(v33[8]) = 769;
    WORD1(v33[8]) = asc_1C0079300[0];
    goto LABEL_9;
  }
  if ( Scb && *(int *)(*((_QWORD *)Scb + 22) + 176LL) < 0 || (*(_DWORD *)(a2 + 4) & 0x20000) != 0 )
  {
    updated = 1;
    goto LABEL_55;
  }
  if ( a3 )
  {
    if ( (*(_DWORD *)(a3 + 4) & 2) != 0 )
    {
      goto LABEL_55;
    }
    v8 = (void *)(a3 + 152);
    v10 = *(__int64 **)(a3 + 192);
    goto LABEL_9;
  }
  v25 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, (int *)(a2 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v32);
  if ( !v25 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x3D00032B87LL, v13, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3D00032B87LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x32B87u);
    }
    NtfsRaiseStatusInternal(a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 207751LL);
  }
  while ( 1 )
  {
    v10 = (__int64 *)((char *)v32[0] + *((unsigned __int16 *)v32[0] + 10));
    if ( Scb )
    {
      if ( *(_DWORD *)v10 == *(_DWORD *)(*((_QWORD *)Scb + 22) + 8LL) )
      {
        goto LABEL_26;
      }
      goto LABEL_34;
    }
    v14 = *(_QWORD *)(v30 + 32);
    if ( *(_DWORD *)v10 == *(_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL) )
    {
      Scb = *(__int16 **)(v30 + 32);
      v29 = Scb;
      v15 = v14;
      v16 = (_LIST_ENTRY *)a1;
LABEL_25:
      NtfsAcquireSharedScbForTransaction(v16, v15);
      goto LABEL_26;
    }
    v18 = *(_DWORD *)(a2 + 8);
    v19 = v18 == 5 || *(_DWORD *)(*(_QWORD *)(a2 + 320) + 88LL) == v18;
    v20 = v19 ? *(_QWORD *)(*(_QWORD *)(a2 + 96) + 6328LL) : *(_QWORD *)(a2 + 320);
    v21 = NtfsCreateFcb((_LIST_ENTRY *)a1, v30, v20, *v10, 66, &v26);
    v22 = v21;
    v27 = v21;
    if ( *(int *)(v21 + 176) >= 0 )
    {
      break;
    }
    NtfsReleaseFcbEx(a1, v21, 0);
    if ( (v26 & 1) == 0 )
    {
      NtfsTeardownStructures(a1, v27, 0LL, 1, 0LL);
      v27 = 0LL;
    }
LABEL_34:
    if ( v32[5] )
    {
      LODWORD(v24) = 0;
      v17 = NtfsLookupExternalAttribute((_LIST_ENTRY *)a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, v24, v32);
    }
    else
    {
      v17 = NtfsLookupInFileRecord((_LIST_ENTRY *)a1, a2, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (unsigned __int64)v32);
    }
    v25 = v17;
    if ( !v17 )
    {
      goto LABEL_26;
    }
  }
  if ( (*(_DWORD *)(v21 + 4) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 1, 0, v21, 0LL, 0LL);
    v22 = v27;
  }
  Scb = NtfsCreateScb(a1, v22, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v29 = Scb;
  v15 = (__int64)Scb;
  v16 = (_LIST_ENTRY *)a1;
  if ( (v26 & 1) != 0 )
  {
    goto LABEL_25;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
LABEL_26:
  if ( v25 )
  {
LABEL_9:
    if ( Scb )
    {
      v11 = (_DWORD *)(a2 + 184);
      if ( *((_QWORD *)Scb + 22) != a2 && (*v11 & 0xD000003C) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
      {
        v12 = 16;
        v28 = 16;
        if ( (*v11 & 0x10000000) != 0 || a3 && (*(_DWORD *)(a3 + 180) & 0x10000000) != 0 )
        {
          v12 = 24;
          v28 = 24;
        }
        if ( FsRtlCheckOplockEx((POPLOCK)Scb + 11, *(PIRP *)(a1 + 104), v12, 0LL, 0LL, 0LL) == STATUS_INSUFFICIENT_RESOURCES )
        {
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x32C49u);
          }
          NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 207945LL);
        }
      }
      updated = NtfsUpdateFileNameInParent(a1, a2, v8, (__int64)Scb, (__int64)v10, v25, 0);
    }
  }
LABEL_55:
  if ( v32[2] )
  {
    CcUnpinData(v32[2]);
    v32[2] = 0LL;
  }
  if ( v32[5] )
  {
    CcUnpinData(v32[5]);
    v32[5] = 0LL;
  }
  if ( v32[9] )
  {
    CcUnpinData(v32[9]);
    v32[9] = 0LL;
  }
  if ( (v26 & 1) == 0 )
  {
    if ( v27 )
    {
      NtfsTeardownStructures(a1, v27, 0LL, 1, 0LL);
    }
  }
  return updated;
}
