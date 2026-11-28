/*
 * XREFs of TxfTransSwitchLoggingMode @ 0x1C028D3B0
 * Callers:
 *     TxfFsctlModifyRm @ 0x1C017A0C0 (TxfFsctlModifyRm.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AFD0 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B060 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C000B200 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C0010664 (NtfsSetIrpContextVcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfTransFreeze @ 0x1C0174070 (TxfTransFreeze.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 */

__int64 __fastcall TxfTransSwitchLoggingMode(__int64 a1, int a2)
{
  ULONG_PTR v4; // rax
  int v5; // eax
  int v6; // edx
  int v7; // ecx
  NTSTATUS appended; // ebx
  unsigned int v9; // r8d
  int v10; // eax
  unsigned int v11; // r9d
  char v13; // [rsp+50h] [rbp-378h]
  NTSTATUS v14; // [rsp+54h] [rbp-374h] BYREF
  char v15; // [rsp+58h] [rbp-370h]
  __int64 v16; // [rsp+60h] [rbp-368h]
  CLFS_WRITE_ENTRY v17; // [rsp+68h] [rbp-360h] BYREF
  int v18; // [rsp+78h] [rbp-350h]
  CLFS_WRITE_ENTRY v19; // [rsp+80h] [rbp-348h] BYREF
  LONGLONG rgcbReservation[2]; // [rsp+90h] [rbp-338h] BYREF
  _OWORD v21[2]; // [rsp+A0h] [rbp-328h] BYREF
  __int64 v22; // [rsp+C0h] [rbp-308h]
  _DWORD v23[20]; // [rsp+D0h] [rbp-2F8h] BYREF
  __int64 v24[80]; // [rsp+120h] [rbp-2A8h] BYREF

  v16 = a1;
  memset(v21, 0, sizeof(v21));
  v22 = 0LL;
  memset(&v24[67], 0, 0x68uLL);
  v13 = 0;
  v15 = 0;
  memset(v23, 0, sizeof(v23));
  v14 = 0;
  v17.Buffer = v24;
  memset(v24, 0, 0x218uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(0LL, 1, 0, (unsigned __int64 *)&v17) )
    *((_WORD *)v17.Buffer + 1) = 640;
  NtfsSetIrpContextVcb((__int64)v24, *(_QWORD *)(*(_QWORD *)(a1 + 208) + 16LL));
  v4 = NtfsInitializeTopLevelIrp((__int64)v21, 3, v24[12]);
  NtfsUpdateIrpContextWithTopLevel((__int64)v24, v4);
  HIDWORD(v24[1]) |= 0x10001u;
  if ( (*(_DWORD *)(a1 + 16) & 0x20) == 0 )
    HIDWORD(v24[52]) |= 0x40u;
  TxfTransFreeze(a1, 0);
  v15 = 1;
  v5 = *(_DWORD *)(a1 + 16);
  v6 = v5 & 0x40;
  v18 = v6;
  v7 = v5 & 1;
  if ( (v5 & 0xA0) != 0 && ((v5 & 1) == 0 || !a2) )
  {
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3216247;
LABEL_10:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, v9);
      goto LABEL_11;
    }
    goto LABEL_11;
  }
  v10 = v5 & 0x9000000;
  if ( !a2 )
  {
    if ( v10 )
      goto LABEL_20;
LABEL_16:
    if ( !v7 )
    {
      appended = 0;
      goto LABEL_11;
    }
    appended = -1073741431;
    if ( NtfsStatusDebugFlags )
    {
      v9 = 3216267;
      goto LABEL_10;
    }
LABEL_11:
    v14 = appended;
    goto LABEL_39;
  }
  if ( v10 )
    goto LABEL_16;
LABEL_20:
  if ( v7 )
  {
    _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x8000000u);
    appended = -1073741431;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_11;
    v9 = 3216287;
    goto LABEL_10;
  }
  if ( !v6 )
    goto LABEL_29;
  *(__m128i *)rgcbReservation = _mm_load_si128((const __m128i *)&_xmm);
  NtfsPurgeFileRecordCache((__int64)v24);
  HIDWORD(v24[0]) |= 0x200u;
  appended = ClfsReserveAndAppendLog(
               *(PVOID *)(*(_QWORD *)(a1 + 208) + 512LL),
               0LL,
               0,
               0LL,
               0LL,
               2u,
               rgcbReservation,
               0,
               0LL);
  v14 = appended;
  HIDWORD(v24[0]) &= ~0x200u;
  if ( appended < 0 )
    goto LABEL_39;
  LOWORD(v23[0]) = 3;
  v23[1] = 19;
  v19.Buffer = v23;
  v19.ByteLength = 80;
  TxfTransWriteLogArray(a1, &v19, 1u, 4u, (__int64)v24, 0, 0, 0, &v14);
  appended = v14;
  if ( v14 < 0 )
  {
    if ( v14 != -1073741670 && v14 != -1073741801 )
    {
      v11 = 3216384;
LABEL_37:
      TxfHardErrorFcn((__int64)v24, *(_QWORD *)(a1 + 208), appended, v11);
LABEL_38:
      appended = v14;
    }
  }
  else
  {
LABEL_29:
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    if ( a2 )
      _InterlockedOr((volatile signed __int32 *)(a1 + 16), 0x1000000u);
    else
      _InterlockedAnd((volatile signed __int32 *)(a1 + 16), 0xFEFFFFFF);
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
    if ( !v18 )
      goto LABEL_38;
    v17.Buffer = v23;
    v17.ByteLength = 80;
    TxfTransWriteLogArray(a1, &v17, 1u, 4u, (__int64)v24, 0, 0, 0, &v14);
    appended = v14;
    if ( v14 < 0 && v14 != -1073741670 && v14 != -1073741801 )
    {
      v11 = 3216444;
      goto LABEL_37;
    }
  }
LABEL_39:
  if ( appended < 0 )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL), 1u);
    v13 = 1;
    if ( (*(_DWORD *)(a1 + 16) & 0x22) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0190015, 0x31146Bu);
      v14 = -1072103403;
    }
  }
  if ( v13 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(a1 + 24) + 80LL));
  v17.Buffer = (PVOID)a1;
  TxfDereferenceTransaction((__int64 *)&v17, 1);
  HIDWORD(v24[1]) &= ~0x10000u;
  NtfsCleanupIrpContext((__int64)v24, 0);
  return (unsigned int)v14;
}
