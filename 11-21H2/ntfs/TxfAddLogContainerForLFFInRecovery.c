/*
 * XREFs of TxfAddLogContainerForLFFInRecovery @ 0x1C027A284
 * Callers:
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 * Callees:
 *     NtfsExceptionFilter @ 0x1C00063F0 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0012C18 (NtfsPurgeFileRecordCache.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     TxfHardErrorFcn @ 0x1C005F880 (TxfHardErrorFcn.c)
 *     TxfRmInForcedRecovery @ 0x1C0060470 (TxfRmInForcedRecovery.c)
 */

__int64 __fastcall TxfAddLogContainerForLFFInRecovery(__int64 a1, __int64 a2)
{
  char *PoolWithTag; // rsi
  _UNICODE_STRING *v5; // r12
  _UNICODE_STRING *v6; // r13
  unsigned __int32 v7; // ebx
  SIZE_T v8; // rdx
  void *v9; // rcx
  unsigned __int32 v11; // [rsp+24h] [rbp-84h]
  LARGE_INTEGER Interval; // [rsp+28h] [rbp-80h] BYREF
  char *v13; // [rsp+30h] [rbp-78h]
  char *v14; // [rsp+38h] [rbp-70h]
  char *v15; // [rsp+40h] [rbp-68h]
  __int64 v16; // [rsp+48h] [rbp-60h]
  __int64 v17; // [rsp+50h] [rbp-58h]
  UUID Uuid; // [rsp+60h] [rbp-48h] BYREF

  v16 = a1;
  v17 = a2;
  Uuid = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x30uLL, 0x31667854u);
  v13 = PoolWithTag;
  *(_OWORD *)PoolWithTag = 0LL;
  *((_OWORD *)PoolWithTag + 1) = 0LL;
  *((_OWORD *)PoolWithTag + 2) = 0LL;
  v5 = (_UNICODE_STRING *)(PoolWithTag + 16);
  v15 = PoolWithTag + 16;
  v6 = (_UNICODE_STRING *)(PoolWithTag + 32);
  v14 = PoolWithTag + 32;
  while ( 1 )
  {
    v7 = ExUuidCreate(&Uuid);
    v11 = v7;
    if ( v7 != -1073741267 )
      break;
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( !v7 || v7 == 1073872982 )
  {
    RtlInitUnicodeString((PUNICODE_STRING)PoolWithTag, L"%BLF%\\$");
    RtlStringFromGUID(&Uuid, v5);
    v8 = (unsigned __int16)(*(_WORD *)PoolWithTag + v5->Length);
    *((_WORD *)PoolWithTag + 17) = v8;
    *((_QWORD *)PoolWithTag + 5) = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v8, 0x31667854u);
    RtlCopyUnicodeString(v6, (PCUNICODE_STRING)PoolWithTag);
    RtlAppendUnicodeStringToString(v6, v5);
    NtfsPurgeFileRecordCache(a1);
    *(_DWORD *)(a1 + 4) |= 0x200u;
    v7 = ClfsAddLogContainer(*(PLOG_FILE_OBJECT *)(a2 + 496), 0LL, v6);
    v11 = v7;
    *(_DWORD *)(a1 + 4) &= ~0x200u;
  }
  if ( PoolWithTag )
  {
    v9 = (void *)*((_QWORD *)PoolWithTag + 5);
    if ( v9 )
      ExFreePoolWithTag(v9, 0);
    if ( *((_QWORD *)PoolWithTag + 3) )
      RtlFreeUnicodeString(v5);
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v7 )
  {
    if ( TxfRmInForcedRecovery(a2) )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 136), 0x1000000u);
      v7 = v11;
    }
    TxfHardErrorFcn(a1, a2, v7, 0x318C19u);
  }
  return v7;
}
