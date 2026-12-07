/*
 * XREFs of TxfFsctl
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsStatusTraceAndDebugInternal
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlGetMetadataInfo
 *     TxfFsctlGetTransactedVersion
 *     TxfFsctlListTransactions
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlModifyRm
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlReadBackupInformation
 *     TxfFsctlRollforwardRedo
 *     TxfFsctlRollforwardUndo
 *     TxfFsctlSavepoint
 *     TxfFsctlStartRm
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfShutdownRm
 */

__int64 __fastcall TxfFsctl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  __int64 FileObject; // rdx
  int v6; // eax
  __int64 MdlAddress; // rcx
  unsigned int LowPart; // ebx
  int v9; // r15d
  _IRP *MasterIrp; // r9
  GUID *v11; // rdx
  unsigned int Length; // r8d
  unsigned int Options; // r10d
  LARGE_INTEGER v14; // r11
  int v15; // ecx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  unsigned int started; // eax
  unsigned int v22; // ebx
  unsigned int v24; // r8d
  unsigned int v25; // r8d
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  unsigned int v32; // ebx
  LARGE_INTEGER v33; // rdx
  unsigned int v34; // r8d
  unsigned int v35; // r8d
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  unsigned int v38; // ebx
  __int64 v39; // [rsp+40h] [rbp-10h] BYREF
  ULONG v40[2]; // [rsp+48h] [rbp-8h] BYREF
  unsigned int v41; // [rsp+98h] [rbp+48h] BYREF
  LARGE_INTEGER v42; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v43; // [rsp+A8h] [rbp+58h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v41 = 0;
  v43 = 0LL;
  v42.QuadPart = 0LL;
  FileObject = (__int64)CurrentStackLocation->FileObject;
  *(_QWORD *)v40 = 0LL;
  v39 = 0LL;
  v6 = NtfsDecodeFileObject(a1, FileObject, (__int64)&v43, &v42, (__int64)v40, (__int64)&v39, 1);
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v9 = v6;
  if ( LowPart == 606604 )
  {
    goto LABEL_4;
  }
  if ( (dword_1C00A81B8 & 0x1000000) != 0 )
  {
    v22 = -1072103419;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190005, 0x2901A2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1072103419, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v22;
    }
    v24 = 2687395;
LABEL_47:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v24);
    return v22;
  }
  if ( (*(_DWORD *)(v43 + 24) & 0x100000) != 0 )
  {
    v22 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC00000BB, 0x2901A8u);
    }
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v22;
    }
    v24 = 2687401;
    goto LABEL_47;
  }
LABEL_4:
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    MdlAddress = (__int64)a2->MdlAddress;
    if ( !MdlAddress )
    {
      MasterIrp = 0LL;
      v11 = 0LL;
      goto LABEL_6;
    }
    MasterIrp = (*(_BYTE *)(MdlAddress + 10) & 5) != 0
              ? *(_IRP **)(MdlAddress + 24)
              : (_IRP *)MmMapLockedPagesSpecifyCache((PMDL)MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u);
    if ( !MasterIrp )
    {
      v22 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x2901C1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741670, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v22;
      }
      v24 = 2687426;
      goto LABEL_47;
    }
  }
  v11 = (GUID *)MasterIrp;
LABEL_6:
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( !v39 || (*(_DWORD *)(v39 + 4) & 0x2000) == 0 )
  {
    *(_DWORD *)(a1 + 12) |= 1u;
    if ( LowPart == 622952 )
    {
      goto LABEL_117;
    }
    if ( (unsigned int)(v9 - 2) > 1 )
    {
      v22 = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_98;
      }
      v25 = 2687472;
    }
    else
    {
      switch ( LowPart )
      {
        case 0x9416Cu:
        case 0x94160u:
        case 0x901F8u:
          goto LABEL_23;
        case 0x98164u:
          goto LABEL_115;
        case 0x90200u:
        case 0x94170u:
          goto LABEL_23;
        case 0x9817Cu:
LABEL_83:
          if ( !Options && Length >= 0xC )
          {
            started = TxfFsctlCreateMiniversion(
                        a1,
                        (__int64)CurrentStackLocation->FileObject,
                        Length,
                        (__int64)MasterIrp,
                        &v41);
            goto LABEL_29;
          }
          v22 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v34 = 2687687;
            goto LABEL_111;
          }
          goto LABEL_30;
        case 0x941E0u:
          goto LABEL_23;
      }
      v14 = v42;
      v15 = *(_DWORD *)(v42.QuadPart + 8);
      if ( (v15 == 5 || *(_DWORD *)(*(_QWORD *)(v42.QuadPart + 320) + 88LL) == v15) && v9 == 3 )
      {
        MdlAddress = *(_QWORD *)(v42.QuadPart + 320);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(MdlAddress + 132), 4, 4) != 2 )
        {
          MdlAddress = *(_QWORD *)(v14.QuadPart + 320);
          if ( _InterlockedCompareExchange((volatile signed __int32 *)(MdlAddress + 132), 4, 4) != 1 )
          {
            if ( LowPart != 606604 )
            {
              if ( LowPart != 622936 )
              {
                if ( LowPart != 622940 )
                {
                  if ( LowPart != 622916 )
                  {
                    v22 = -1072103419;
                    if ( !NtfsStatusDebugFlags )
                    {
                      goto LABEL_98;
                    }
                    v25 = 2687515;
                    goto LABEL_97;
                  }
                  goto LABEL_34;
                }
LABEL_87:
                v33 = v42;
                _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(v42.QuadPart + 320) + 136LL), 0x4000000u);
                started = TxfShutdownRm(a1, *(_QWORD *)(v33.QuadPart + 320), 0, 0, 1, 0LL);
                goto LABEL_29;
              }
LABEL_88:
              started = TxfFsctlStartRm(a1, v42, Options, (ULONGLONG)v11);
              goto LABEL_29;
            }
            goto LABEL_23;
          }
        }
        if ( LowPart == 622916 )
        {
LABEL_34:
          started = TxfFsctlModifyRm(a1, v42.QuadPart, Options, (int *)v11);
          goto LABEL_29;
        }
        if ( LowPart <= 0x98144 )
        {
LABEL_23:
          v16 = LowPart - 590328;
          if ( !v16 )
          {
            goto LABEL_116;
          }
          v17 = v16 - 8;
          if ( v17 )
          {
            v18 = v17 - 16200;
            if ( !v18 )
            {
              started = TxfFsctlQueryRmInformation(a1, v42.QuadPart, Length, MasterIrp, &v41);
              goto LABEL_29;
            }
            v19 = v18 - 24;
            if ( v19 )
            {
              v20 = v19 - 12;
              if ( !v20 )
              {
                started = TxfFsctlGetMetadataInfo(
                            a1,
                            (__int64)CurrentStackLocation->FileObject,
                            Length,
                            (__int64)MasterIrp,
                            &v41);
LABEL_29:
                v22 = started;
                goto LABEL_30;
              }
              v36 = v20 - 4;
              if ( !v36 )
              {
                started = TxfFsctlGetTransactedVersion(
                            a1,
                            (__int64)CurrentStackLocation->FileObject,
                            Length,
                            (__int64)MasterIrp,
                            &v41);
                goto LABEL_29;
              }
              v37 = v36 - 28;
              if ( !v37 )
              {
                started = TxfFsctlTransactionActive((_LIST_ENTRY *)a1, v42.QuadPart, Length, (bool *)MasterIrp, &v41);
                goto LABEL_29;
              }
              v38 = v37 - 84;
              if ( !v38 )
              {
                started = TxfFsctlListTransLockedFiles(a1, v42.QuadPart, Options, v11, Length, (__int64)MasterIrp, &v41);
                goto LABEL_29;
              }
              if ( v38 == 4 )
              {
                started = TxfFsctlListTransactions(MdlAddress, v42.QuadPart, Length, MasterIrp, &v41);
                goto LABEL_29;
              }
              goto LABEL_109;
            }
LABEL_116:
            started = TxfFsctlReadBackupInformation(
                        (_LIST_ENTRY *)a1,
                        (__int64)CurrentStackLocation->FileObject,
                        Length,
                        (unsigned __int16 *)MasterIrp,
                        &v41);
            goto LABEL_29;
          }
LABEL_115:
          started = TxfFsctlWriteBackupInformation(
                      a1,
                      (__int64)CurrentStackLocation->FileObject,
                      Options,
                      (unsigned __int16 *)v11);
          goto LABEL_29;
        }
        v26 = LowPart - 622928;
        if ( !v26 )
        {
          if ( Options >= 0x20 && Length >= 0x20 )
          {
            started = TxfFsctlRollforwardRedo(a1, v42.QuadPart, (__int64)v11, &v41);
            goto LABEL_29;
          }
          v22 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v34 = 2687568;
LABEL_111:
            NtfsStatusTraceAndDebugInternal(0LL, v22, v34);
          }
LABEL_30:
          a2->IoStatus.Information = v41;
          if ( !NtfsStatusDebugFlags
            || !v22
            || v22 == 294
            || v22 - 298 <= 1
            || v22 >= 0xFFFFFFED
            || v22 + 2147483643 <= 1
            || v22 == -1073741802
            || v22 == -1073741807
            || v22 == -1073741608
            || v22 == 259 )
          {
            goto LABEL_32;
          }
          v35 = 2687724;
LABEL_126:
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v22, v35);
LABEL_32:
          NtfsExtendedCompleteRequestInternal(a1, a2, v22, a2 != 0LL, (v22 & 0x80000000) == 0);
          return v22;
        }
        v27 = v26 - 4;
        if ( !v27 )
        {
          started = TxfFsctlRollforwardUndo(a1, v42.QuadPart);
          goto LABEL_29;
        }
        v28 = v27 - 4;
        if ( !v28 )
        {
          goto LABEL_88;
        }
        v29 = v28 - 4;
        if ( !v29 )
        {
          goto LABEL_87;
        }
        v30 = v29 - 8;
        if ( !v30 )
        {
          goto LABEL_115;
        }
        v31 = v30 - 4;
        if ( v31 )
        {
          v32 = v31 - 16;
          if ( !v32 )
          {
            started = TxfFsctlSavepoint(a1, v42.QuadPart, Options, (int *)v11, Length, (int *)&MasterIrp->Type, &v41);
            goto LABEL_29;
          }
          if ( v32 != 4 )
          {
LABEL_109:
            v22 = -1073741808;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_30;
            }
            v34 = 2687711;
            goto LABEL_111;
          }
          goto LABEL_83;
        }
LABEL_117:
        if ( v9 == 3 )
        {
          started = TxfFsctlCreateSecondaryRm((_LIST_ENTRY *)a1, (__int64)CurrentStackLocation->FileObject, 0LL);
          goto LABEL_29;
        }
        v22 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v34 = 2687673;
          goto LABEL_111;
        }
        goto LABEL_30;
      }
      v22 = -1072103416;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_98;
      }
      v25 = 2687498;
    }
LABEL_97:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v25);
LABEL_98:
    if ( !NtfsStatusDebugFlags || ((v22 - 294) & 0xFFFFFFFA) == 0 || v22 + 2147483643 <= 1 )
    {
      goto LABEL_32;
    }
    v35 = 2687526;
    goto LABEL_126;
  }
  v22 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x2901D7u);
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v24 = 2687448;
    goto LABEL_47;
  }
  return v22;
}
