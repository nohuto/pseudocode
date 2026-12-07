/*
 * XREFs of TxfCreateBackupFileInternal
 * Callers:
 *     TxfCreateBackupFile
 *     TxfRedoCreateBackupFile
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeleteInternalAttributeStream
 *     NtfsDeleteScb
 *     NtfsInitializeFileInDirectory
 *     TxfAddTxfDataAttribute
 *     TxfConvertTxfFileIdToMungedName
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfCreateBackupFileInternal(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 *a3,
        __int64 a4,
        _QWORD *a5,
        __int64 *a6)
{
  int *v10; // rax
  __int16 *v11; // rbx
  void *v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  int v16; // [rsp+20h] [rbp-158h]
  __int16 *v17; // [rsp+78h] [rbp-100h] BYREF
  UNICODE_STRING v18; // [rsp+80h] [rbp-F8h] BYREF
  _QWORD *v19; // [rsp+90h] [rbp-E8h]
  _LIST_ENTRY *v20; // [rsp+98h] [rbp-E0h]
  UNICODE_STRING v21; // [rsp+A0h] [rbp-D8h] BYREF
  unsigned int *v22[12]; // [rsp+B0h] [rbp-C8h] BYREF
  _BYTE v23[32]; // [rsp+110h] [rbp-68h] BYREF

  v20 = a1;
  v19 = a5;
  memset(v22, 0, 0x58uLL);
  v17 = 0LL;
  *(_DWORD *)(&v18.MaximumLength + 1) = 0;
  v21 = 0LL;
  v18.MaximumLength = 32;
  v18.Buffer = (PWCH)v23;
  v18.Length = 2 * (unsigned __int8)TxfConvertTxfFileIdToMungedName(a3, (__int64)v23);
  v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 80), a4, &v18, 0, 0, 0, 0, 1, 0);
  *a6 = (__int64)v10;
  NtfsCreateAttributeWithValue((__int64)a1, (__int64)v10, 0x80u, 0LL, 0LL, 0, 0, 0LL, 1, v22);
  *(_DWORD *)&v21.Length = 0;
  v11 = NtfsCreateScb((__int64)a1, *a6, 128, &v21, 0, 0LL, 0LL);
  v17 = v11;
  NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v11, 0, 0x10u, 0LL, 0LL);
  v12 = (void *)*((_QWORD *)v11 + 34);
  *a5 = v12;
  ObfReferenceObject(v12);
  NtfsDeleteInternalAttributeStream((__int64)a1, (__int64)v11, 0, 0);
  *(_QWORD *)(*a6 + 312) = *a3;
  TxfAddTxfDataAttribute(a1, a2, *a6, 0LL, 0, 1, 0LL);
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
  NtfsCleanupAttributeContext(v15, v22);
  if ( !*a5 )
  {
    NtfsDeleteScb((__int64)a1, (__int64 *)&v17);
  }
}
