/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     __security_check_cookie
 *     DeleteFromIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddIndexEntry
 *     NtfsCleanupIndexContext
 *     NtfsCreateScb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairDeleteAttribute
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameInParent
 */

void __fastcall NtfsVerifyAndFixFileNamesInIndices(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int **a4,
        __int64 a5,
        __int64 a6)
{
  __int64 Scb; // r13
  __int64 v9; // rdi
  __int64 v10; // r12
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // r15
  size_t v14; // rbx
  char v15; // bl
  int v16; // eax
  __int64 v17; // rbx
  __int64 v18; // r8
  _QWORD *v19; // r13
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  char v25; // al
  __int64 *v26; // rax
  unsigned int v27; // ebx
  int v28; // [rsp+58h] [rbp-258h]
  char v29; // [rsp+78h] [rbp-238h]
  char v30; // [rsp+7Ah] [rbp-236h]
  char v31; // [rsp+7Bh] [rbp-235h] BYREF
  char v32; // [rsp+7Ch] [rbp-234h]
  char v33; // [rsp+7Dh] [rbp-233h]
  __int64 v34; // [rsp+80h] [rbp-230h] BYREF
  __int64 v35; // [rsp+90h] [rbp-220h]
  const wchar_t *v36; // [rsp+98h] [rbp-218h]
  unsigned int v37; // [rsp+A0h] [rbp-210h]
  __int64 v38; // [rsp+A8h] [rbp-208h]
  __int64 v39; // [rsp+B0h] [rbp-200h]
  __int64 v40; // [rsp+B8h] [rbp-1F8h]
  __int64 v41; // [rsp+C0h] [rbp-1F0h]
  int v42; // [rsp+C8h] [rbp-1E8h]
  unsigned int **v43; // [rsp+D0h] [rbp-1E0h]
  const wchar_t *v44; // [rsp+D8h] [rbp-1D8h]
  __int64 v45; // [rsp+E0h] [rbp-1D0h]
  __int64 v46[46]; // [rsp+E8h] [rbp-1C8h] BYREF
  __int64 v47[3]; // [rsp+258h] [rbp-58h] BYREF

  v43 = a4;
  v38 = a2;
  v39 = a1;
  v41 = a5;
  v33 = 0;
  v29 = 0;
  v30 = 0;
  v34 = 0LL;
  Scb = 0LL;
  v35 = 0LL;
  memset(v47, 0, sizeof(v47));
  memset(v46, 0, sizeof(v46));
  v44 = L"?";
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  v40 = v9;
LABEL_2:
  v36 = 0LL;
  while ( *(_DWORD *)v9 <= 0x30u )
  {
    if ( *(_DWORD *)v9 == 48 )
    {
      v10 = v9 + *(unsigned __int16 *)(v9 + 20);
      v45 = v10;
      v11 = *(unsigned __int8 *)(v10 + 64);
      v42 = v11;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * (unsigned int)(v11 + 1), 'HFtN');
      v13 = PoolWithTag;
      v36 = PoolWithTag;
      if ( PoolWithTag )
      {
        v14 = v11;
        memmove(PoolWithTag, (const void *)(v10 + 66), v14 * 2);
        v13[v14] = 0;
      }
      else
      {
        v13 = L"?";
        v36 = L"?";
      }
      v15 = 0;
      if ( v34 )
      {
        goto LABEL_17;
      }
      v16 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 96), 12, &v34, *(_QWORD *)v10);
      v37 = v16;
      if ( v16 != -1073741275 && v16 != -1073741807 )
      {
        if ( v16 < 0 )
        {
          v27 = v37;
          if ( NtfsStatusDebugFlags
            && v37 < 0xFFFFFFED
            && v37 != -1073741802
            && v37 + 2147483643 > 1
            && v37 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v37, 0x2E1C92u);
          }
          NtfsRaiseStatusInternal(a1, v27, 0LL, 0LL, 3021970LL);
        }
        goto LABEL_16;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v17 = v38;
      NtfsRepairLogAddMsg(a6, 0x6A9Fu, L"%I64x%ls%I64x", *(_QWORD *)v10, v13, *(_QWORD *)(v38 + 8));
      if ( !v33 && *(_DWORD *)(*(unsigned int *)(v9 + 4) + v9) != 48 )
      {
        NtfsRepairRedirect(a1, v41, (__int64 *)a6, 0);
        v15 = 0;
LABEL_16:
        Scb = (__int64)NtfsCreateScb(a1, v34, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v35 = Scb;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, Scb, 0);
        v30 = 1;
LABEL_17:
        v32 = 0;
        memset(v46, 0, sizeof(v46));
        v46[12] = (__int64)&v46[14];
        LOWORD(v46[41]) = 3;
        v29 = 1;
        FindFirstIndexEntry(a1, Scb, v10, (__int64)v46);
        v19 = (_QWORD *)(v38 + 8);
        if ( !FindNextIndexEntry((_LIST_ENTRY *)a1, v35, v10, 0LL, 0, (__int64)v46, 0, 0LL) )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(a6, 0x6A9Eu, L"%I64x%I64x%ls", *v19, *(_QWORD *)(v34 + 8), v13);
          goto LABEL_35;
        }
        v20 = v46[38];
        v21 = *(_QWORD *)(v46[38] + 24);
        if ( *v19 == *(_QWORD *)v21 )
        {
          v22 = v34;
          if ( *(_QWORD *)(v34 + 8) != *(_QWORD *)(v21 + 16) )
          {
            *(_QWORD *)(a6 + 88) |= 0x2000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x6A7Cu,
              L"%I64x%I64x%ls%I64x",
              *(_QWORD *)(v22 + 8),
              *(_QWORD *)(*(_QWORD *)(v20 + 24) + 16LL),
              v13,
              *v19);
            goto LABEL_29;
          }
          if ( *(_BYTE *)(v21 + 81) != *(_BYTE *)(v10 + 65) )
          {
            *(_QWORD *)(a6 + 88) |= 0x20000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x6AA0u,
              L"%x%ls%I64x%I64x",
              *(unsigned __int8 *)(*(_QWORD *)(v20 + 24) + 81LL),
              v13,
              *(_QWORD *)(v22 + 8),
              *v19);
            goto LABEL_29;
          }
          v33 = 1;
          v15 = 0;
        }
        else
        {
          if ( *(_DWORD *)v19 == (unsigned int)*(_QWORD *)v21 )
          {
            *(_QWORD *)(a6 + 88) |= 0x4000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x6A7Du,
              L"%I64x%ls%I64x%I64x",
              *(_QWORD *)(v34 + 8),
              v13,
              **(_QWORD **)(v20 + 24),
              *v19);
LABEL_29:
            v15 = 1;
            v23 = v35;
            v24 = *(_QWORD *)(v35 + 512);
            if ( v24 )
            {
              ++*(_DWORD *)(v24 + 224);
            }
            DeleteFromIndex((_LIST_ENTRY *)a1, v23, v46);
            NtfsCleanupIndexContext(a1, (__int64)v46);
            v29 = 0;
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(a6, 0x65D1u, L"%I64x%I64x%ls", *v19, *(_QWORD *)(v34 + 8), v13);
            v25 = 1;
            v32 = 1;
LABEL_34:
            if ( v25 )
            {
LABEL_35:
              if ( (*(_DWORD *)(v38 + 4) & 8) == 0 )
              {
                NtfsUpdateFcbInfoFromDisk((_LIST_ENTRY *)a1, 0, 0, v38, 0LL, 0LL);
              }
              v26 = v46;
              if ( v15 )
              {
                v26 = 0LL;
              }
              NtfsAddIndexEntry(a1, v35, v10, *(_DWORD *)(v9 + 16), v19, v26, (__int64)v47);
              NtfsUpdateFileNameInParent(a1, v38, v47, v35, v10, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(a6, 0x65F5u, L"%I64x%I64x%ls", *v19, *(_QWORD *)(v34 + 8), v13);
              v33 = 1;
            }
            v9 += *(unsigned int *)(v9 + 4);
            v40 = v9;
            Scb = v35;
            goto LABEL_41;
          }
          v15 = 0;
          NtfsRepairRedirect(a1, v41, (__int64 *)a6, 0);
        }
        v25 = v32;
        goto LABEL_34;
      }
      NtfsRepairDeleteAttribute(a1, v17, v18, v43, v28, (unsigned int *)v9, v41, a6);
LABEL_41:
      if ( v29 )
      {
        NtfsCleanupIndexContext(a1, (__int64)v46);
        v29 = 0;
      }
      if ( v34 && (*(_DWORD *)v9 != 48 || *(_QWORD *)(*(unsigned __int16 *)(v9 + 20) + v9) != *(_QWORD *)(v34 + 8)) )
      {
        v31 = 0;
        if ( v30 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 176), 0);
          v30 = 0;
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v34 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v34 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v34 + 96) + 656LL, 0LL);
        NtfsTeardownStructures(a1, v34, 0LL, 0, &v31);
        if ( !v31 )
        {
          NtfsReleaseFcbEx(a1, v34, 0);
        }
        v34 = 0LL;
        v9 = v40;
        v13 = (wchar_t *)v36;
      }
      Scb = v35;
      if ( v13 && v13 != L"?" )
      {
        ExFreePoolWithTag(v13, 0);
        goto LABEL_2;
      }
    }
    else
    {
      v9 += *(unsigned int *)(v9 + 4);
      v40 = v9;
    }
  }
}
