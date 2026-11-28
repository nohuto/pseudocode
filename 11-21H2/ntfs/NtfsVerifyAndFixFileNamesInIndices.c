/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices @ 0x1C025F954
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02601B0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsAddIndexEntry @ 0x1C00E4688 (NtfsAddIndexEntry.c)
 *     DeleteFromIndex @ 0x1C00E772C (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C00E7FB4 (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00EE960 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsUpdateFileNameInParent @ 0x1C01233C0 (NtfsUpdateFileNameInParent.c)
 *     NtfsTeardownStructures @ 0x1C0126FE0 (NtfsTeardownStructures.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     NtfsRepairDeleteAttribute @ 0x1C025A2E0 (NtfsRepairDeleteAttribute.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x1C025D8B8 (NtfsRepairRedirect.c)
 */

void __fastcall NtfsVerifyAndFixFileNamesInIndices(
        LARGE_INTEGER *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        __int64 a6)
{
  __int16 *Scb; // r13
  __int64 v9; // rdi
  __int64 v10; // r12
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // r15
  size_t v14; // rbx
  int v15; // eax
  int v16; // ebx
  __int64 v17; // rbx
  __int64 v18; // r8
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rax
  char v24; // al
  __int64 v25; // rbx
  int v26; // [rsp+20h] [rbp-258h]
  char v27; // [rsp+40h] [rbp-238h]
  char v28; // [rsp+41h] [rbp-237h]
  char v29; // [rsp+42h] [rbp-236h] BYREF
  char v30; // [rsp+43h] [rbp-235h]
  char v31; // [rsp+44h] [rbp-234h]
  __int64 v32; // [rsp+48h] [rbp-230h] BYREF
  int v33[2]; // [rsp+58h] [rbp-220h]
  const wchar_t *v34; // [rsp+60h] [rbp-218h]
  unsigned int v35; // [rsp+68h] [rbp-210h]
  LARGE_INTEGER *v36; // [rsp+70h] [rbp-208h]
  __int64 v37; // [rsp+78h] [rbp-200h]
  __int64 v38; // [rsp+80h] [rbp-1F8h]
  __int16 *v39; // [rsp+88h] [rbp-1F0h]
  int v40; // [rsp+90h] [rbp-1E8h]
  _QWORD *v41; // [rsp+98h] [rbp-1E0h]
  const wchar_t *v42; // [rsp+A0h] [rbp-1D8h]
  __int64 v43; // [rsp+A8h] [rbp-1D0h]
  __int64 v44[46]; // [rsp+B0h] [rbp-1C8h] BYREF
  __int128 v45; // [rsp+220h] [rbp-58h] BYREF
  __int64 v46; // [rsp+230h] [rbp-48h]

  v41 = a4;
  *(_QWORD *)v33 = a2;
  v36 = a1;
  v38 = a5;
  v31 = 0;
  v27 = 0;
  v28 = 0;
  v32 = 0LL;
  Scb = 0LL;
  v39 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  memset(v44, 0, sizeof(v44));
  v42 = L"?";
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  v37 = v9;
LABEL_2:
  v34 = 0LL;
  while ( *(_DWORD *)v9 <= 0x30u )
  {
    if ( *(_DWORD *)v9 == 48 )
    {
      v10 = v9 + *(unsigned __int16 *)(v9 + 20);
      v43 = v10;
      v11 = *(unsigned __int8 *)(v10 + 64);
      v40 = v11;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
      v13 = PoolWithTag;
      v34 = PoolWithTag;
      if ( PoolWithTag )
      {
        v14 = v11;
        memmove(PoolWithTag, (const void *)(v10 + 66), v14 * 2);
        v13[v14] = 0;
      }
      else
      {
        v13 = L"?";
        v34 = L"?";
      }
      if ( v32 )
        goto LABEL_23;
      v15 = NtfsTryOpenFcb((__int64)a1, a1[12], 12, &v32, *(_QWORD *)v10);
      v35 = v15;
      if ( v15 != -1073741275 && v15 != -1073741807 )
      {
        if ( v15 < 0 )
        {
          v16 = v35;
          if ( NtfsStatusDebugFlags
            && v35 < 0xFFFFFFED
            && v35 != -1073741802
            && v35 + 2147483643 > 1
            && v35 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, v35, 0x2E1C93u);
          }
          NtfsRaiseStatusInternal((__int64)a1, v16, 0, 0, 3021971LL);
        }
        goto LABEL_22;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v17 = *(_QWORD *)v33;
      NtfsRepairLogAddMsg(a6, 0x6A9Fu, L"%I64x%ls%I64x", *(_QWORD *)v10, v13, *(_QWORD *)(*(_QWORD *)v33 + 8LL));
      if ( !v31 && *(_DWORD *)(*(unsigned int *)(v9 + 4) + v9) != 48 )
      {
        NtfsRepairRedirect((__int64)a1, v38, (__int64 *)a6, 0);
LABEL_22:
        Scb = NtfsCreateScb((__int64)a1, v32, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v39 = Scb;
        NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
        v28 = 1;
LABEL_23:
        v30 = 0;
        memset(v44, 0, sizeof(v44));
        v44[12] = (__int64)&v44[14];
        LOWORD(v44[41]) = 3;
        v27 = 1;
        FindFirstIndexEntry(a1, (__int64)Scb, v10, (__int64)v44);
        v19 = (_QWORD *)(*(_QWORD *)v33 + 8LL);
        if ( !FindNextIndexEntry((__int64)a1, (__int64)Scb, v10, 0, 0, (__int64)v44, 0, 0LL) )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(a6, 0x6A9Eu, L"%I64x%I64x%ls", *v19, *(_QWORD *)(v32 + 8), v13);
          goto LABEL_41;
        }
        v20 = v44[38];
        v21 = *(_QWORD *)(v44[38] + 24);
        if ( *v19 == *(_QWORD *)v21 )
        {
          v22 = v32;
          if ( *(_QWORD *)(v32 + 8) != *(_QWORD *)(v21 + 16) )
          {
            *(_QWORD *)(a6 + 88) |= 0x2000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              0x6A7Cu,
              L"%I64x%I64x%ls%I64x",
              *(_QWORD *)(v22 + 8),
              *(_QWORD *)(*(_QWORD *)(v20 + 24) + 16LL),
              v13,
              *(_QWORD *)(*(_QWORD *)v33 + 8LL));
            goto LABEL_35;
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
              *(_QWORD *)(*(_QWORD *)v33 + 8LL));
            goto LABEL_35;
          }
          v31 = 1;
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
              *(_QWORD *)(v32 + 8),
              v13,
              **(_QWORD **)(v20 + 24),
              *v19);
LABEL_35:
            v23 = *((_QWORD *)Scb + 64);
            if ( v23 )
              ++*(_DWORD *)(v23 + 224);
            DeleteFromIndex((__int64)a1, (__int64)Scb, v44);
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(a6, 0x65D1u, L"%I64x%I64x%ls", *v19, *(_QWORD *)(v32 + 8), v13);
            v24 = 1;
            v30 = 1;
LABEL_40:
            if ( v24 )
            {
LABEL_41:
              if ( (*(_DWORD *)(*(_QWORD *)v33 + 4LL) & 8) == 0 )
                NtfsUpdateFcbInfoFromDisk((__int64)a1, 0, 0, *(__int64 *)v33, 0LL, 0LL);
              NtfsAddIndexEntry(
                (__int64)a1,
                (__int64)Scb,
                v10,
                *(unsigned int *)(v9 + 16),
                (__int64)v19,
                v44,
                (__int64)&v45);
              v25 = *(_QWORD *)v33;
              NtfsUpdateFileNameInParent((__int64)a1, *(__int64 *)v33, &v45, (__int64)Scb, v10, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(a6, 0x65F5u, L"%I64x%I64x%ls", *(_QWORD *)(v25 + 8), *(_QWORD *)(v32 + 8), v13);
              v31 = 1;
            }
            v9 += *(unsigned int *)(v9 + 4);
            v37 = v9;
            goto LABEL_45;
          }
          NtfsRepairRedirect((__int64)a1, v38, (__int64 *)a6, 0);
        }
        v24 = v30;
        goto LABEL_40;
      }
      NtfsRepairDeleteAttribute((__int64)a1, v17, v18, v41, v26, (unsigned int *)v9, v38, a6);
LABEL_45:
      if ( v27 )
      {
        NtfsCleanupIndexContext((__int64)a1, (__int64)v44);
        v27 = 0;
      }
      if ( v32 && (*(_DWORD *)v9 != 48 || *(_QWORD *)(*(unsigned __int16 *)(v9 + 20) + v9) != *(_QWORD *)(v32 + 8)) )
      {
        v29 = 0;
        if ( v28 )
        {
          NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)Scb + 22), 0);
          v28 = 0;
        }
        ExAcquirePushLockSharedEx(*(_QWORD *)(v32 + 96) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(v32 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v32 + 96) + 656LL, 0LL);
        NtfsTeardownStructures((__int64)a1, v32, 0LL, 0, &v29);
        if ( !v29 )
          NtfsReleaseFcbEx((__int64)a1, v32, 0);
        v32 = 0LL;
        v9 = v37;
        Scb = v39;
        v13 = (wchar_t *)v34;
      }
      if ( v13 && v13 != L"?" )
      {
        ExFreePoolWithTag(v13, 0);
        goto LABEL_2;
      }
    }
    else
    {
      v9 += *(unsigned int *)(v9 + 4);
      v37 = v9;
    }
  }
}
