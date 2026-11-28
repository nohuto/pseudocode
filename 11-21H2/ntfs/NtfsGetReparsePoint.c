/*
 * XREFs of NtfsGetReparsePoint @ 0x1C00D2464
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0009BE0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseVcb @ 0x1C000CD48 (NtfsReleaseVcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfDereferenceForDefaultReader @ 0x1C004FBD8 (TxfDereferenceForDefaultReader.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C00D37E4 (TxfUseCurrentFileInfo.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00F3A10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsAcquireSharedVcb @ 0x1C0129F60 (NtfsAcquireSharedVcb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     TxfGetTransFileInfo @ 0x1C026C1B8 (TxfGetTransFileInfo.c)
 */

__int64 __fastcall NtfsGetReparsePoint(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  int v4; // edi
  __int64 v5; // r15
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r13
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  int v17; // eax
  int v18; // eax
  signed int v19; // eax
  __int64 v20; // rcx
  __int64 v21; // rbx
  size_t v22; // rbx
  unsigned int v23; // r8d
  __int64 v24; // rbx
  PVOID v25; // rcx
  unsigned int v26; // ebx
  bool v27; // sf
  unsigned int v29; // r8d
  unsigned int v30; // r8d
  PVOID v31; // rax
  int BugCheckOnFailure; // [rsp+20h] [rbp-128h]
  char v33; // [rsp+50h] [rbp-F8h]
  char v34; // [rsp+51h] [rbp-F7h]
  char v35; // [rsp+52h] [rbp-F6h]
  char v36; // [rsp+53h] [rbp-F5h]
  NTSTATUS v37; // [rsp+54h] [rbp-F4h]
  __int64 v38; // [rsp+58h] [rbp-F0h]
  int v39; // [rsp+60h] [rbp-E8h]
  __int64 v40; // [rsp+68h] [rbp-E0h]
  PVOID Bcb; // [rsp+70h] [rbp-D8h] BYREF
  int v42; // [rsp+78h] [rbp-D0h] BYREF
  ULONG v43; // [rsp+7Ch] [rbp-CCh]
  __int64 v44; // [rsp+80h] [rbp-C8h]
  PREPARSE_DATA_BUFFER ReparseBuffer; // [rsp+88h] [rbp-C0h] BYREF
  void *v46; // [rsp+90h] [rbp-B8h]
  __int64 v47; // [rsp+98h] [rbp-B0h]
  __int64 v48; // [rsp+A0h] [rbp-A8h]
  _BYTE v49[152]; // [rsp+B0h] [rbp-98h] BYREF
  ULONG BufferLength; // [rsp+160h] [rbp+18h] BYREF
  __int64 v52; // [rsp+168h] [rbp+20h] BYREF

  v2 = a2;
  v4 = 0;
  v40 = 0LL;
  v5 = 0LL;
  v38 = 0LL;
  v47 = 0LL;
  Bcb = 0LL;
  v34 = 0;
  memset(v49, 0, 0x58uLL);
  BufferLength = 0;
  ReparseBuffer = 0LL;
  v36 = 0;
  v35 = 0;
  v33 = 0;
  v39 = 0;
  v8 = *(_QWORD *)(v2 + 184);
  v9 = *(_QWORD *)(v8 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v52 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 184);
    v40 = v11;
    v12 = *(_QWORD *)(v9 + 32);
    v48 = v12;
    v5 = *(_QWORD *)(v10 + 176);
    v38 = v5;
    v13 = *(_DWORD *)(v11 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( !v12 )
      goto LABEL_108;
    v14 = *(unsigned __int8 *)(v12 + 88);
  }
  else
  {
    v12 = 0LL;
    v48 = 0LL;
    v14 = 1;
    v11 = 0LL;
  }
  if ( (unsigned int)(v14 - 2) > 1 )
  {
LABEL_108:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F076Cu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_117;
    v29 = 4130674;
    goto LABEL_116;
  }
  if ( v12 && (*(_DWORD *)(v12 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x3F077Eu);
    LOBYTE(v7) = 1;
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F077Fu);
    return 3221225485LL;
  }
  if ( *(_BYTE *)(v11 + 778) < 2u )
  {
    v26 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000029C, 0x3F078Du);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_101;
    v30 = 4130707;
    goto LABEL_140;
  }
  v15 = *(unsigned int *)(v8 + 8);
  v43 = *(_DWORD *)(v8 + 8);
  if ( !*(_DWORD *)(v8 + 16) )
  {
    v46 = *(void **)(v2 + 24);
    if ( v46 )
      goto LABEL_11;
    v15 = *(_QWORD *)(v2 + 8);
    if ( v15 )
    {
      if ( (*(_BYTE *)(v15 + 10) & 5) != 0 )
      {
        v31 = *(PVOID *)(v15 + 24);
      }
      else
      {
        v31 = MmMapLockedPagesSpecifyCache((PMDL)v15, 0, MmCached, 0LL, 0, 0x40000010u);
        v11 = v40;
      }
      v46 = v31;
      if ( !v31 )
      {
        v26 = -1073741670;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x3F07C1u);
        LOBYTE(v7) = 1;
        NtfsExtendedCompleteRequestInternal(a1, v2, -1073741670, v7, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3F07C2u);
        return v26;
      }
LABEL_11:
      *(_QWORD *)(v2 + 56) = 0LL;
      *(_DWORD *)(a1 + 12) |= 1u;
      if ( !*(_QWORD *)(v5 + 320) && (*(_DWORD *)(v5 + 4) & 8) != 0 && (*(_DWORD *)(v5 + 176) & 0x400) == 0 )
      {
        if ( !NtfsStatusDebugFlags )
        {
LABEL_17:
          v37 = -1073741195;
LABEL_18:
          v2 = a2;
          goto LABEL_76;
        }
        v16 = 4130805;
LABEL_16:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, v16);
        goto LABEL_17;
      }
      LOBYTE(v6) = 1;
      NtfsAcquireSharedVcb(a1, v11, v6);
      v33 = 1;
      NtfsAcquireSharedFcb(a1, v5, v52, 0);
      v36 = 1;
      if ( *(int *)(v12 + 4) >= 0 )
      {
        v37 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v8 + 48), 0, 0, 0LL);
        if ( v37 < 0 )
          goto LABEL_18;
        v15 = *(_QWORD *)(v12 + 80);
        if ( !v15 || (*(_DWORD *)(v15 + 4) & 2) == 0 || (v17 = 1, !*(_DWORD *)(v15 + 36)) )
          v17 = 0;
        v39 = v17;
      }
      v18 = *(_DWORD *)(v52 + 496);
      if ( (v18 & 0x10000) != 0 )
        v19 = -1073741202;
      else
        v19 = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v37 = v19;
      if ( v19 < 0 )
      {
        if ( NtfsStatusDebugFlags && (unsigned int)(v19 + 2147483643) > 1 )
          NtfsStatusTraceAndDebugInternal(0LL, v19, 0x3F0819u);
        goto LABEL_18;
      }
      if ( (*(_DWORD *)(v5 + 4) & 1) == 0 )
      {
        if ( (unsigned int)TxfUseCurrentFileInfo(a1, v5, 0LL, 0LL, BugCheckOnFailure) )
        {
          NtfsReleaseVcb(v20, v40);
          v33 = 0;
          v21 = v5;
          v44 = v5;
          goto LABEL_30;
        }
        LODWORD(v52) = 0;
        v42 = 0;
        TxfGetTransFileInfo(v5, &v52, &v42);
        if ( (v52 & 0x400) == 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_17;
          v16 = 4130879;
          goto LABEL_16;
        }
        v24 = *(_QWORD *)(*(_QWORD *)(v5 + 320) + 48LL);
        if ( v24 && (v21 = *(_QWORD *)(v24 + 8)) != 0 && (*(_DWORD *)(v21 + 176) & 0x400) != 0 )
        {
          v47 = v21;
          NtfsAcquireSharedFcb(a1, v21, 0LL, 0);
          v35 = 1;
          v44 = v21;
          if ( (*(_DWORD *)(v21 + 4) & 1) != 0 )
          {
            if ( !NtfsStatusDebugFlags )
              goto LABEL_52;
            v23 = 4130912;
            goto LABEL_51;
          }
        }
        else
        {
          v21 = v5;
          v44 = v5;
          NtfsReleaseVcb(v15, v40);
          v33 = 0;
        }
LABEL_30:
        v34 = 1;
        if ( (unsigned __int8)NtfsLookupInFileRecord(a1, v21, 0LL, 0LL, 0, 0LL, 0, (__int64)v49) )
        {
          NtfsMapAttributeValue(
            a1,
            v21,
            (unsigned int)&ReparseBuffer,
            (unsigned int)&BufferLength,
            (__int64)&Bcb,
            (__int64)v49);
          v22 = BufferLength;
          v37 = FsRtlValidateReparsePointBuffer(BufferLength, ReparseBuffer);
          if ( v37 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v37 < 0xFFFFFFED
              && v37 != -1073741802
              && v37 != -1073741807
              && (unsigned int)(v37 + 2147483643) > 1
              && v37 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v37, 0x3F08D2u);
            }
          }
          else
          {
            v15 = v43;
            if ( (unsigned int)v22 <= v43 )
            {
LABEL_33:
              memmove(v46, ReparseBuffer, v22);
              v2 = a2;
              *(_QWORD *)(a2 + 56) = v22;
LABEL_34:
              v5 = v38;
LABEL_76:
              if ( v34 )
                NtfsCleanupAttributeContext(v15, v49);
              if ( v39 )
                TxfDereferenceForDefaultReader(v12);
              v25 = Bcb;
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
              if ( v35 )
                NtfsReleaseFcbEx(a1, v47, 0);
              if ( v36 )
                NtfsReleaseFcbEx(a1, v5, 0);
              if ( v33 )
                NtfsReleaseVcb((__int64)v25, v40);
              v26 = v37;
              if ( NtfsStatusDebugFlags )
              {
                v27 = v37 < 0;
                if ( !v37 )
                {
LABEL_100:
                  LOBYTE(v4) = !v27;
LABEL_101:
                  LOBYTE(v7) = 1;
                  NtfsExtendedCompleteRequestInternal(a1, v2, v26, v7, v4);
                  return v26;
                }
                if ( v37 != 294
                  && (unsigned int)(v37 - 298) > 1
                  && (unsigned int)v37 < 0xFFFFFFED
                  && (unsigned int)(v37 + 2147483643) > 1
                  && v37 != -1073741802
                  && v37 != -1073741807
                  && v37 != -1073741608
                  && v37 != 259 )
                {
                  NtfsStatusTraceAndDebugInternal(a1, v37, 0x3F093Du);
                }
              }
              v27 = v37 < 0;
              goto LABEL_100;
            }
            if ( v43 >= 0x1C )
            {
              v37 = -2147483643;
              v22 = v43;
              BufferLength = v43;
              goto LABEL_33;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x3F08E2u);
            v37 = -1073741789;
          }
        }
        else
        {
          if ( (*(_DWORD *)(v21 + 176) & 0x400) != 0 )
          {
            NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 4130997, v7, v21 + 8, v21, 0);
            NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x109003F08B5LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3F08B5u);
            NtfsRaiseStatusInternal(a1, -1073741566, v21 + 8, v44, 4130997LL);
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000275, 0x3F08BCu);
          v37 = -1073741195;
        }
        v2 = a2;
        goto LABEL_34;
      }
      if ( !NtfsStatusDebugFlags )
      {
LABEL_52:
        v37 = -1073741533;
        goto LABEL_18;
      }
      v23 = 4130851;
LABEL_51:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, v23);
      goto LABEL_52;
    }
    v26 = -1073741592;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E8, 0x3F07CBu);
    if ( !NtfsStatusDebugFlags )
      goto LABEL_101;
    v30 = 4130765;
LABEL_140:
    NtfsStatusTraceAndDebugInternal(a1, v26, v30);
    goto LABEL_101;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x3F07A8u);
  if ( NtfsStatusDebugFlags )
  {
    v29 = 4130734;
LABEL_116:
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, v29);
  }
LABEL_117:
  LOBYTE(v7) = 1;
  NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v7, 0);
  return 3221225485LL;
}
