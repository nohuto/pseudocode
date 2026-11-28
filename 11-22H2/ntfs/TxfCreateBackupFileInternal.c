/*
 * XREFs of TxfCreateBackupFileInternal @ 0x1C027887C
 * Callers:
 *     TxfCreateBackupFile @ 0x1C027820C (TxfCreateBackupFile.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F928 (TxfRedoCreateBackupFile.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00D6AE4 (NtfsCreateInternalAttributeStream.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1C00EEBA4 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsCreateAttributeWithValue @ 0x1C0102020 (NtfsCreateAttributeWithValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteScb @ 0x1C0133CC0 (NtfsDeleteScb.c)
 *     NtfsCreateScb @ 0x1C01357A0 (NtfsCreateScb.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C016BDE8 (NtfsDeleteInternalAttributeStream.c)
 *     TxfAddTxfDataAttribute @ 0x1C018C3B8 (TxfAddTxfDataAttribute.c)
 *     NtfsInitializeFileInDirectory @ 0x1C01A2328 (NtfsInitializeFileInDirectory.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C01A6DB0 (TxfUpdateTxfDataAttributeMembers.c)
 */

void __fastcall TxfCreateBackupFileInternal(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, _QWORD *a5, __int64 *a6)
{
  _DWORD *v10; // rax
  __int16 *v11; // rbx
  void *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-158h]
  __int16 *v17; // [rsp+78h] [rbp-100h] BYREF
  unsigned __int16 v18[2]; // [rsp+80h] [rbp-F8h] BYREF
  int v19; // [rsp+84h] [rbp-F4h]
  _BYTE *v20; // [rsp+88h] [rbp-F0h]
  _QWORD *v21; // [rsp+90h] [rbp-E8h]
  __int64 v22; // [rsp+98h] [rbp-E0h]
  UNICODE_STRING v23; // [rsp+A0h] [rbp-D8h] BYREF
  unsigned int *v24[12]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v25[32]; // [rsp+110h] [rbp-68h] BYREF

  v22 = a1;
  v21 = a5;
  memset(v24, 0, 0x58uLL);
  v17 = 0LL;
  v19 = 0;
  v23 = 0LL;
  v18[1] = 32;
  v20 = v25;
  v18[0] = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, (__int64)v25);
  v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 80), a4, v18, 0, 0, 0, 0, 1, 0);
  *a6 = (__int64)v10;
  NtfsCreateAttributeWithValue(a1, (__int64)v10, 0x80u, 0LL, 0LL, 0, 0, 0LL, 1, v24);
  *(_DWORD *)&v23.Length = 0;
  v11 = NtfsCreateScb(a1, *a6, 128, &v23, 0, 0LL, 0LL);
  v17 = v11;
  NtfsCreateInternalAttributeStream(a1, (__int64)v11, 0, 0x10u, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)v11 + 34);
  *a5 = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream(a1, (__int64)v11, 0, 0);
  *(_QWORD *)(*a6 + 304) = *a3;
  TxfAddTxfDataAttribute(a1, a2, *a6, 0, 0, 1, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(*(_QWORD *)(a2 + 80) + 176LL),
    v13,
    v14,
    v16,
    0,
    0,
    0LL,
    0LL,
    0LL,
    a3,
    0LL,
    0LL);
  NtfsCleanupAttributeContext(v15, v24);
  if ( !*a5 )
    NtfsDeleteScb(a1, (__int64 *)&v17);
}
