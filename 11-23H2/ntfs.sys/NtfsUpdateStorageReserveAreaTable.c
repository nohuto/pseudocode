/*
 * XREFs of NtfsUpdateStorageReserveAreaTable
 * Callers:
 *     NtfsPersistStorageReserveChanges
 * Callees:
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsDeleteAttributeRecord
 *     NtfsFindRollbackStructByType
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsMapAttributeValue
 *     NtfsReleaseFcbEx
 *     NtfsTelemetrySRATState
 */

__int64 __fastcall NtfsUpdateStorageReserveAreaTable(_LIST_ENTRY *a1, __int64 a2)
{
  char v4; // r14
  __int64 v5; // rdi
  _QWORD *RollbackStructByType; // rax
  __int64 v7; // rsi
  unsigned int v8; // r15d
  __int64 v9; // rcx
  unsigned int v10; // eax
  unsigned int v11; // r12d
  unsigned int v12; // r14d
  unsigned int v13; // edx
  bool v14; // zf
  char v15; // al
  __int64 v16; // rcx
  size_t v18; // [rsp+38h] [rbp-D0h]
  __int64 v19; // [rsp+58h] [rbp-B0h]
  unsigned int *v20[19]; // [rsp+70h] [rbp-98h] BYREF
  unsigned int v21; // [rsp+118h] [rbp+10h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp+18h] BYREF
  void *Source2; // [rsp+128h] [rbp+20h] BYREF

  Source2 = 0LL;
  v21 = 0;
  Bcb = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(*(_QWORD *)(a2 + 72) + 176LL);
  memset(v20, 0, 0x58uLL);
  RollbackStructByType = NtfsFindRollbackStructByType(&a1[17], 1864, 0LL);
  if ( !RollbackStructByType || (*((_DWORD *)RollbackStructByType + 1) & 1) == 0 )
  {
    RollbackStructByType = 0LL;
  }
  if ( RollbackStructByType )
  {
    v19 = RollbackStructByType[5];
  }
  else
  {
    v19 = 0LL;
  }
  v7 = *(_QWORD *)(a2 + 10984);
  if ( v7 )
  {
    v8 = *(_DWORD *)(a2 + 10980);
    *(_DWORD *)v7 = RtlComputeCrc32(0, (PUCHAR)(v7 + 6), *(unsigned __int16 *)(v7 + 4) - 6);
  }
  else
  {
    v7 = 0LL;
    v8 = 0;
    v4 = 1;
  }
  NtfsAcquireExclusiveFcb((__int64)a1, v5, 0LL, 0);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           (_DWORD)a1,
                           v5,
                           (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                           0LL,
                           0,
                           0LL,
                           0,
                           (unsigned int)v20) )
  {
    if ( !v4 )
    {
      NtfsCleanupAttributeContext(v9, v20);
      memset(v20, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(
        (__int64)a1,
        v5,
        0x80u,
        (UNICODE_STRING *)&NtfsStorageReserveAreaTableName,
        (char *)v7,
        v8,
        0,
        0LL,
        1,
        v20);
    }
    goto LABEL_21;
  }
  if ( v4 )
  {
    if ( *((_BYTE *)v20[0] + 8) )
    {
      do
      {
        NtfsDeleteAttributeRecord((__int64)a1, v5, 7, (__int64)v20);
        if ( v20[5] )
        {
          LODWORD(v18) = 0;
          v15 = NtfsLookupExternalAttribute(
                  a1,
                  v5,
                  0x80u,
                  (__int64)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  v18,
                  v20);
        }
        else
        {
          v15 = NtfsLookupInFileRecord(
                  (_DWORD)a1,
                  v5,
                  (PCUNICODE_STRING)&NtfsStorageReserveAreaTableName,
                  0LL,
                  0,
                  0LL,
                  0,
                  (unsigned int)v20);
        }
      }
      while ( v15 );
    }
    else
    {
      NtfsDeleteAttributeRecord((__int64)a1, v5, 7, (__int64)v20);
    }
    goto LABEL_21;
  }
  NtfsMapAttributeValue(a1, v5, &Source2, &v21, &Bcb, (__int64 *)v20);
  v10 = v21;
  if ( v8 < v21 )
  {
    v10 = v8;
  }
  v11 = RtlCompareMemory((const void *)v7, Source2, v10);
  v12 = v8 - v11;
  v13 = v21;
  if ( v8 == v21 )
  {
    while ( v12 && *(_BYTE *)(v12 + v11 - 1 + v7) == *((_BYTE *)Source2 + v12 + v11 - 1) )
    {
      --v12;
    }
  }
  if ( v20[2] )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
      v13 = v21;
    }
  }
  else
  {
    v20[2] = (unsigned int *)Bcb;
    Bcb = 0LL;
  }
  v14 = v8 == v13;
  if ( v8 != v13 )
  {
LABEL_20:
    NtfsChangeAttributeValue(a1, v5, v11, (void *)(v7 + v11), v12, !v14, 1, 0, 0, (__int64 *)v20);
LABEL_21:
    NtfsTelemetrySRATState(v19, a2);
    goto LABEL_36;
  }
  if ( v12 )
  {
    v14 = v8 == v13;
    goto LABEL_20;
  }
LABEL_36:
  NtfsReleaseFcbEx((__int64)a1, v5, 0);
  NtfsCleanupAttributeContext(v16, v20);
  return 0LL;
}
