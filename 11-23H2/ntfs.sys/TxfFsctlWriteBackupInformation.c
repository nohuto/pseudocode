/*
 * XREFs of TxfFsctlWriteBackupInformation
 * Callers:
 *     TxfFsctl
 * Callees:
 *     __security_check_cookie
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAddTxfDataAttribute
 *     TxfAddTxfDataAttributeInternal
 *     TxfFsctlCreateSecondaryRm
 *     TxfUpdateTxfDataAttributeMembers
 */

__int64 __fastcall TxfFsctlWriteBackupInformation(__int64 a1, __int64 a2, unsigned int a3, unsigned __int16 *a4)
{
  __int64 v8; // rsi
  __int64 v9; // r14
  unsigned int v10; // eax
  unsigned __int16 v12; // cx
  unsigned __int16 v13; // r10
  __int16 v14; // r8
  int v15; // edx
  unsigned __int64 v16; // r9
  unsigned int v17; // r8d
  __int64 v18; // rcx
  unsigned int SecondaryRm; // ebx
  int v20; // edx
  unsigned int v21; // r8d
  int v22; // eax
  __int64 v23; // r8
  __int64 v24; // r9
  int v25; // [rsp+20h] [rbp-148h]
  int v26; // [rsp+20h] [rbp-148h]
  char v27; // [rsp+70h] [rbp-F8h]
  char v28; // [rsp+71h] [rbp-F7h]
  _QWORD v29[12]; // [rsp+90h] [rbp-D8h] BYREF
  __int128 v30; // [rsp+F0h] [rbp-78h] BYREF
  __int128 v31; // [rsp+100h] [rbp-68h]
  __int128 v32; // [rsp+110h] [rbp-58h]
  __int64 v33; // [rsp+120h] [rbp-48h]

  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 24) + 176LL);
  v9 = *(_QWORD *)(v8 + 320);
  v28 = 0;
  memset(v29, 0, 0x58uLL);
  v27 = 0;
  if ( !a4 || !a3 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v17 = 2692023;
      goto LABEL_61;
    }
    return (unsigned int)-1073741811;
  }
  v10 = *a4;
  if ( a3 < v10 || v10 < 0x38 || a4[1] != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v17 = 2692033;
      goto LABEL_61;
    }
    return (unsigned int)-1073741811;
  }
  if ( v9 == *(_QWORD *)(*(_QWORD *)(v9 + 16) + 6328LL) && (*((_DWORD *)a4 + 2) & 1) == 0 )
  {
    return 0LL;
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0x2913D5u);
    }
    return 3221225634LL;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v9 + 132), 4, 4) || (*((_DWORD *)a4 + 2) & 1) != 0 )
  {
    v13 = a4[2];
    a4[2] = 0;
    v14 = 0;
    v15 = 0;
    v16 = *a4;
    if ( v16 >= 2 )
    {
      do
      {
        v14 ^= a4[v15++];
      }
      while ( 2 * (unsigned __int64)(unsigned int)(v15 + 1) <= v16 );
    }
    if ( v13 != v14 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v17 = 2692087;
LABEL_61:
        SecondaryRm = -1073741811;
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v17);
        return SecondaryRm;
      }
      return (unsigned int)-1073741811;
    }
    if ( (*((_DWORD *)a4 + 2) & 1) != 0 )
    {
      SecondaryRm = TxfFsctlCreateSecondaryRm((_LIST_ENTRY *)a1, a2, (__int64)a4);
LABEL_55:
      if ( v27 )
      {
        NtfsCleanupAttributeContext(v18, v29);
      }
      if ( v28 )
      {
        NtfsReleaseFcbEx(a1, v8, 0);
      }
      return SecondaryRm;
    }
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 0);
    v28 = 1;
    v20 = *(_DWORD *)(v8 + 8);
    v18 = v20 == 5 || *(_DWORD *)(*(_QWORD *)(v8 + 320) + 88LL) == v20;
    if ( (_DWORD)v18 )
    {
      SecondaryRm = -1073741811;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_55;
      }
      v21 = 2692113;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, SecondaryRm, v21);
      goto LABEL_55;
    }
    v22 = *((_DWORD *)a4 + 2);
    if ( (v22 & 2) != 0 )
    {
      if ( (*(_DWORD *)(v8 + 4) & 0x40000) != 0 )
      {
        SecondaryRm = -2145845183;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_55;
        }
        v21 = 2692124;
        goto LABEL_37;
      }
      *(_QWORD *)(v8 + 312) = *((_QWORD *)a4 + 2);
      TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, v9, v8, 0LL, 0, 1, 0LL);
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        v8,
        (__int64)(a4 + 12),
        *((_DWORD *)a4 + 3) & 3,
        v25,
        *((_DWORD *)a4 + 3) & 3,
        0,
        (CLFS_LSN *)a4 + 3,
        (CLFS_LSN *)a4 + 4,
        (_QWORD *)a4 + 5,
        0LL,
        0LL,
        (_DWORD *)a4 + 12);
    }
    else if ( (v22 & 4) != 0 )
    {
      v27 = 1;
      if ( !NtfsLookupInFileRecord(
              (_LIST_ENTRY *)a1,
              v8,
              (int *)(v8 + 8),
              144LL,
              &NtfsFileNameIndex,
              0LL,
              0,
              0LL,
              0,
              (unsigned __int64)v29) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0190006, 0x29145Fu);
        }
        NtfsRaiseStatusInternal(a1, 0xC0190006, (__int64 *)(v8 + 8), v8, 2692191LL);
      }
      v18 = v29[0] + *(unsigned __int16 *)(v29[0] + 20LL);
      LOBYTE(v18) = *(_BYTE *)(*(unsigned int *)(v18 + 16) + v18 + 28) & 3;
      if ( (_BYTE)v18 != 2 )
      {
        SecondaryRm = -1072103367;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_55;
        }
        v21 = 2692180;
        goto LABEL_37;
      }
      v30 = 0LL;
      v31 = 0LL;
      v32 = 0LL;
      v33 = 0LL;
      *(_QWORD *)(v8 + 312) = 0LL;
      *(_QWORD *)&v30 = *(_QWORD *)(v9 + 88);
      *(_QWORD *)&v31 = 0LL;
      DWORD2(v30) = 2;
      TxfAddTxfDataAttributeInternal((_LIST_ENTRY *)a1, v9, v8, 0LL, &v30);
      TxfUpdateTxfDataAttributeMembers(
        (_LIST_ENTRY *)a1,
        v8,
        v23,
        v24,
        v26,
        0,
        0,
        0LL,
        0LL,
        0LL,
        (_QWORD *)a4 + 2,
        0LL,
        (_DWORD *)a4 + 12);
    }
    else
    {
      TxfAddTxfDataAttribute((_LIST_ENTRY *)a1, v9, v8, 0LL, 0, 0, 0LL);
    }
    NtfsCheckpointCurrentTransaction(a1);
    SecondaryRm = 0;
    goto LABEL_55;
  }
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
  {
    v12 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v8 + 96) + 248LL) + 6LL);
    if ( v12 > 0x40u || (v12 & 1) != 0 )
    {
      v12 = 0;
    }
    McTemplateU0ppwwd_EtwWriteTransfer(v12 >> 1, &txfctrl_c5088, KeGetCurrentThread());
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x2913EBu);
  }
  return 3221225506LL;
}
