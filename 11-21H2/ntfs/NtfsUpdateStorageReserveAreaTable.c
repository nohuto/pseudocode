/*
 * XREFs of NtfsUpdateStorageReserveAreaTable @ 0x1C010C4E0
 * Callers:
 *     NtfsPersistStorageReserveChanges @ 0x1C010C048 (NtfsPersistStorageReserveChanges.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000B7F0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CD70 (NtfsFindRollbackStructByType.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsMapAttributeValue @ 0x1C00D36A0 (NtfsMapAttributeValue.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E60F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsTelemetrySRATState @ 0x1C010C8D8 (NtfsTelemetrySRATState.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C01461F4 (NtfsDeleteAttributeRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsUpdateStorageReserveAreaTable(__int64 a1, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rdi
  _QWORD *RollbackStructByType; // rax
  UCHAR *v7; // rsi
  unsigned int v8; // r15d
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // r12d
  unsigned int v12; // r14d
  unsigned int v13; // edx
  bool v14; // zf
  char v15; // al
  __int64 v16; // rcx
  size_t Size; // [rsp+28h] [rbp-E0h]
  int Sizea; // [rsp+28h] [rbp-E0h]
  int v20; // [rsp+30h] [rbp-D8h]
  size_t v21; // [rsp+38h] [rbp-D0h]
  char v22[8]; // [rsp+40h] [rbp-C8h]
  char v23[8]; // [rsp+40h] [rbp-C8h]
  __int64 v24; // [rsp+58h] [rbp-B0h]
  __int64 v25[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v26; // [rsp+118h] [rbp+10h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp+18h] BYREF
  void *Source2; // [rsp+128h] [rbp+20h] BYREF

  Source2 = 0LL;
  v26 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL);
  memset(v25, 0, 0x58uLL);
  RollbackStructByType = NtfsFindRollbackStructByType((_QWORD **)(a1 + 224), 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
    RollbackStructByType = 0LL;
  if ( RollbackStructByType )
    v24 = RollbackStructByType[5];
  else
    v24 = 0LL;
  v7 = *(UCHAR **)(a2 + 10728);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a2 + 10724);
    *(_DWORD *)v7 = RtlComputeCrc32(0, v7 + 6, *((unsigned __int16 *)v7 + 2) - 6);
  }
  else
  {
    v7 = 0LL;
    v8 = 0;
    v4 = 1;
  }
  NtfsAcquireExclusiveFcb(a1, v5, 0LL, 0);
  *(_DWORD *)v22 = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          v5,
          (_DWORD *)(v5 + 8),
          128,
          (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
          0LL,
          0,
          0LL,
          *(size_t *)v22,
          (__int64)v25) )
  {
    if ( !v4 )
    {
      NtfsCleanupAttributeContext(v9, v25);
      memset(v25, 0, 0x58uLL);
      LODWORD(Size) = v8;
      NtfsCreateAttributeWithValue(
        a1,
        v5,
        0x80u,
        (const UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
        v7,
        Size,
        0,
        0LL,
        1,
        (PVOID *)v25);
    }
    goto LABEL_21;
  }
  if ( v4 )
  {
    if ( *(_BYTE *)(v25[0] + 8) )
    {
      do
      {
        NtfsDeleteAttributeRecord(a1, v5, 7LL, v25);
        if ( v25[5] )
        {
          LODWORD(v21) = 0;
          v15 = NtfsLookupExternalAttribute(
                  a1,
                  v5,
                  0x80u,
                  (const UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v21,
                  (__int64)v25);
        }
        else
        {
          *(_DWORD *)v23 = 0;
          v15 = NtfsLookupInFileRecord(
                  a1,
                  v5,
                  0LL,
                  128,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  *(size_t *)v23,
                  (__int64)v25);
        }
      }
      while ( v15 );
    }
    else
    {
      NtfsDeleteAttributeRecord(a1, v5, 7LL, v25);
    }
    goto LABEL_21;
  }
  NtfsMapAttributeValue(a1, v5, &Source2, &v26, &Bcb, v25);
  v10 = v26;
  if ( v8 < v26 )
    v10 = v8;
  v11 = RtlCompareMemory(v7, Source2, v10);
  v12 = v8 - v11;
  v13 = v26;
  if ( v8 == v26 )
  {
    while ( v12 && v7[v12 - 1 + v11] == *((_BYTE *)Source2 + v12 + v11 - 1) )
      --v12;
  }
  if ( v25[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v13 = v26;
    }
  }
  else
  {
    v25[2] = (__int64)Bcb;
    Bcb = 0LL;
  }
  v14 = v8 == v13;
  if ( v8 != v13 )
  {
LABEL_20:
    v23[0] = 0;
    LOBYTE(v21) = 0;
    LOBYTE(v20) = 1;
    LOBYTE(Sizea) = !v14;
    NtfsChangeAttributeValue(a1, v5, v11, &v7[v11], v12, Sizea, v20, v21, *(_DWORD *)v23, v25);
LABEL_21:
    NtfsTelemetrySRATState(v24, a2);
    goto LABEL_36;
  }
  if ( v12 )
  {
    v14 = v8 == v13;
    goto LABEL_20;
  }
LABEL_36:
  NtfsReleaseFcbEx(a1, v5, 0);
  NtfsCleanupAttributeContext(v16, v25);
  return 0LL;
}
