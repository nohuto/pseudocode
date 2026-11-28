/*
 * XREFs of TxfFsctl @ 0x1C0179C68
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001BD10 (NtfsDecodeFileObject.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0061238 (TxfFsctlCreateMiniversion.c)
 *     TxfFsctlRollforwardUndo @ 0x1C0061AFC (TxfFsctlRollforwardUndo.c)
 *     TxfFsctlGetMetadataInfo @ 0x1C0179EC8 (TxfFsctlGetMetadataInfo.c)
 *     TxfFsctlModifyRm @ 0x1C017A0C0 (TxfFsctlModifyRm.c)
 *     TxfFsctlQueryRmInformation @ 0x1C017B430 (TxfFsctlQueryRmInformation.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02709D8 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlGetTransactedVersion @ 0x1C0270E5C (TxfFsctlGetTransactedVersion.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C02711FC (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlListTransactions @ 0x1C02719A0 (TxfFsctlListTransactions.c)
 *     TxfFsctlReadBackupInformation @ 0x1C0271C9C (TxfFsctlReadBackupInformation.c)
 *     TxfFsctlRollforwardRedo @ 0x1C0272104 (TxfFsctlRollforwardRedo.c)
 *     TxfFsctlSavepoint @ 0x1C02723F8 (TxfFsctlSavepoint.c)
 *     TxfFsctlStartRm @ 0x1C0272770 (TxfFsctlStartRm.c)
 *     TxfFsctlTransactionActive @ 0x1C0272AA4 (TxfFsctlTransactionActive.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0272CB8 (TxfFsctlWriteBackupInformation.c)
 */

__int64 __fastcall TxfFsctl(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // r9
  unsigned int v9; // ebx
  int v10; // r15d
  PVOID v11; // r9
  int v12; // edx
  __int64 v13; // r8
  unsigned int v14; // r10d
  __int64 v15; // r11
  int v16; // ecx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int v21; // ebx
  unsigned int started; // eax
  unsigned int v23; // ebx
  unsigned int v25; // r8d
  unsigned int v26; // r8d
  unsigned int v27; // r8d
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  unsigned int v33; // ebx
  unsigned int v34; // ebx
  __int64 v35; // rdx
  unsigned int v36; // r8d
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  unsigned int v39; // ebx
  __int64 v40; // [rsp+40h] [rbp-10h] BYREF
  ULONG v41[2]; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v42; // [rsp+98h] [rbp+48h] BYREF
  __int64 v43; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v44; // [rsp+A8h] [rbp+58h] BYREF

  v2 = a2[23];
  v42 = 0;
  v44 = 0LL;
  v43 = 0LL;
  v4 = *(_QWORD *)(v2 + 48);
  *(_QWORD *)v41 = 0LL;
  v40 = 0LL;
  v6 = NtfsDecodeFileObject(a1, v4, (__int64)&v44, &v43, (__int64)v41, (__int64)&v40, 1);
  v9 = *(_DWORD *)(v2 + 24);
  v10 = v6;
  if ( v9 == 606604 )
    goto LABEL_4;
  if ( (dword_1C00A41D0 & 0x1000000) != 0 )
  {
    v23 = -1072103419;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x2901A2u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1072103419, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v23;
    v25 = 2687395;
LABEL_45:
    NtfsStatusTraceAndDebugInternal(0LL, v23, v25);
    return v23;
  }
  if ( (*(_DWORD *)(v44 + 24) & 0x100000) != 0 )
  {
    v23 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x2901A8u);
    LOBYTE(v8) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, v8, 0);
    if ( !NtfsStatusDebugFlags )
      return v23;
    v25 = 2687401;
    goto LABEL_45;
  }
LABEL_4:
  v11 = (PVOID)a2[3];
  if ( !v11 )
  {
    v7 = a2[1];
    if ( !v7 )
    {
      v11 = 0LL;
      v12 = 0;
      goto LABEL_6;
    }
    v11 = (*(_BYTE *)(v7 + 10) & 5) != 0
        ? *(PVOID *)(v7 + 24)
        : MmMapLockedPagesSpecifyCache((PMDL)v7, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !v11 )
    {
      v23 = -1073741670;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2901C1u);
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, (__int64)v11, 0);
      if ( !NtfsStatusDebugFlags )
        return v23;
      v25 = 2687426;
      goto LABEL_45;
    }
  }
  v12 = (int)v11;
LABEL_6:
  v13 = *(unsigned int *)(v2 + 8);
  v14 = *(_DWORD *)(v2 + 16);
  if ( !v40 || (*(_DWORD *)(v40 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    if ( v9 == 622952 )
      goto LABEL_114;
    if ( (unsigned int)(v10 - 2) > 1 )
    {
      v23 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        v26 = 2687472;
LABEL_69:
        NtfsStatusTraceAndDebugInternal(0LL, v23, v26);
      }
    }
    else
    {
      switch ( v9 )
      {
        case 0x9416Cu:
        case 0x94160u:
        case 0x901F8u:
          goto LABEL_23;
        case 0x98164u:
          goto LABEL_112;
        case 0x90200u:
        case 0x94170u:
          goto LABEL_23;
        case 0x9817Cu:
LABEL_87:
          if ( !v14 && (unsigned int)v13 >= 0xC )
          {
            started = TxfFsctlCreateMiniversion(a1, *(_QWORD *)(v2 + 48), v13, (__int64)v11, &v42);
            goto LABEL_29;
          }
          v23 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v36 = 2687687;
            goto LABEL_108;
          }
          goto LABEL_30;
        case 0x941E0u:
          goto LABEL_23;
      }
      v15 = v43;
      v16 = *(_DWORD *)(v43 + 8);
      if ( (v16 == 5 || *(_DWORD *)(*(_QWORD *)(v43 + 312) + 88LL) == v16) && v10 == 3 )
      {
        v7 = *(_QWORD *)(v43 + 312);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 2 )
        {
          v7 = *(_QWORD *)(v15 + 312);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(v7 + 132), 4, 4) != 1 )
          {
            if ( v9 != 606604 )
            {
              if ( v9 != 622936 )
              {
                if ( v9 != 622940 )
                {
                  if ( v9 != 622916 )
                  {
                    v23 = -1072103419;
                    if ( !NtfsStatusDebugFlags )
                      goto LABEL_70;
                    v26 = 2687515;
                    goto LABEL_69;
                  }
                  goto LABEL_34;
                }
LABEL_91:
                v35 = v43;
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v43 + 312) + 136LL), 0x4000000u);
                started = TxfShutdownRm(a1, *(_QWORD *)(v35 + 312), 0, 0, 1, 0LL);
                goto LABEL_29;
              }
LABEL_92:
              started = TxfFsctlStartRm(a1);
              goto LABEL_29;
            }
            goto LABEL_23;
          }
        }
        if ( v9 == 622916 )
        {
LABEL_34:
          started = TxfFsctlModifyRm(a1);
          goto LABEL_29;
        }
        if ( v9 <= 0x98144 )
        {
LABEL_23:
          v17 = v9 - 590328;
          if ( !v17 )
            goto LABEL_113;
          v18 = v17 - 8;
          if ( v18 )
          {
            v19 = v18 - 16200;
            if ( !v19 )
            {
              started = TxfFsctlQueryRmInformation(a1, v43, v13);
              goto LABEL_29;
            }
            v20 = v19 - 24;
            if ( v20 )
            {
              v21 = v20 - 12;
              if ( !v21 )
              {
                started = TxfFsctlGetMetadataInfo(a1, *(_QWORD *)(v2 + 48), v13, (_DWORD)v11, (__int64)&v42);
LABEL_29:
                v23 = started;
                goto LABEL_30;
              }
              v37 = v21 - 4;
              if ( !v37 )
              {
                started = TxfFsctlGetTransactedVersion(a1, *(_QWORD *)(v2 + 48), v13, (_DWORD)v11, (__int64)&v42);
                goto LABEL_29;
              }
              v38 = v37 - 28;
              if ( !v38 )
              {
                started = TxfFsctlTransactionActive(a1, v43, v13, v11, &v42);
                goto LABEL_29;
              }
              v39 = v38 - 84;
              if ( !v39 )
              {
                started = TxfFsctlListTransLockedFiles(a1, v43, v14, v12, v13, (__int64)v11, (__int64)&v42);
                goto LABEL_29;
              }
              if ( v39 == 4 )
              {
                started = TxfFsctlListTransactions(v7, v43, v13, (_DWORD)v11, (__int64)&v42);
                goto LABEL_29;
              }
              goto LABEL_106;
            }
LABEL_113:
            started = TxfFsctlReadBackupInformation(a1, *(_QWORD *)(v2 + 48), v13, (_DWORD)v11, (__int64)&v42);
            goto LABEL_29;
          }
LABEL_112:
          started = TxfFsctlWriteBackupInformation(a1);
          goto LABEL_29;
        }
        v28 = v9 - 622928;
        if ( !v28 )
        {
          if ( v14 >= 0x20 && (unsigned int)v13 >= 0x20 )
          {
            started = TxfFsctlRollforwardRedo(a1);
            goto LABEL_29;
          }
          v23 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v36 = 2687568;
LABEL_108:
            NtfsStatusTraceAndDebugInternal(0LL, v23, v36);
          }
LABEL_30:
          a2[7] = v42;
          if ( !NtfsStatusDebugFlags
            || !v23
            || v23 == 294
            || v23 - 298 <= 1
            || v23 >= 0xFFFFFFED
            || v23 + 2147483643 <= 1
            || v23 == -1073741802
            || v23 == -1073741807
            || v23 == -1073741608
            || v23 == 259 )
          {
            goto LABEL_32;
          }
          v27 = 2687724;
          goto LABEL_123;
        }
        v29 = v28 - 4;
        if ( !v29 )
        {
          started = TxfFsctlRollforwardUndo(a1, v43);
          goto LABEL_29;
        }
        v30 = v29 - 4;
        if ( !v30 )
          goto LABEL_92;
        v31 = v30 - 4;
        if ( !v31 )
          goto LABEL_91;
        v32 = v31 - 8;
        if ( !v32 )
          goto LABEL_112;
        v33 = v32 - 4;
        if ( v33 )
        {
          v34 = v33 - 16;
          if ( !v34 )
          {
            started = TxfFsctlSavepoint(a1, v43, v14, v12, v13, (__int64)v11, (__int64)&v42);
            goto LABEL_29;
          }
          if ( v34 != 4 )
          {
LABEL_106:
            v23 = -1073741808;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_30;
            v36 = 2687711;
            goto LABEL_108;
          }
          goto LABEL_87;
        }
LABEL_114:
        if ( v10 == 3 )
        {
          started = TxfFsctlCreateSecondaryRm(a1);
          goto LABEL_29;
        }
        v23 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v36 = 2687673;
          goto LABEL_108;
        }
        goto LABEL_30;
      }
      v23 = -1072103416;
      if ( NtfsStatusDebugFlags )
      {
        v26 = 2687498;
        goto LABEL_69;
      }
    }
LABEL_70:
    if ( !NtfsStatusDebugFlags )
    {
LABEL_32:
      LOBYTE(v11) = 1;
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v23, (__int64)v11, (v23 & 0x80000000) == 0);
      return v23;
    }
    v27 = 2687526;
LABEL_123:
    NtfsStatusTraceAndDebugInternal(a1, v23, v27);
    goto LABEL_32;
  }
  v23 = -1073741811;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2901D7u);
  LOBYTE(v11) = 1;
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, (__int64)v11, 0);
  if ( NtfsStatusDebugFlags )
  {
    v25 = 2687448;
    goto LABEL_45;
  }
  return v23;
}
