/*
 * XREFs of TxfBuildIsolatedNormalizedName @ 0x1C0269674
 * Callers:
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01763F0 (TxfTransCleanupTxfWriterInformation.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     TxfIsNameVisibleInParent @ 0x1C005FAD4 (TxfIsNameVisibleInParent.c)
 *     TxfLookupIsoNameByFileId @ 0x1C006201C (TxfLookupIsoNameByFileId.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x1C00CC12C (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCreateFcb @ 0x1C01280C0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 *     NtfsAppendNameToParent @ 0x1C0244B5C (NtfsAppendNameToParent.c)
 */

void __fastcall TxfBuildIsolatedNormalizedName(__int64 a1, __int64 a2, PUNICODE_STRING DestinationString)
{
  char v6; // r13
  __int64 v7; // rdi
  __int16 *Scb; // rsi
  char v9; // r15
  __int64 v10; // rcx
  WCHAR *PoolWithTag; // rax
  __int64 v12; // rcx
  USHORT v13; // ax
  __int64 v14; // rcx
  WCHAR *v15; // rax
  char v16; // al
  __int64 v17; // rcx
  __int64 v18; // rcx
  size_t Size; // [rsp+38h] [rbp-E0h]
  size_t v20; // [rsp+40h] [rbp-D8h]
  size_t v21; // [rsp+40h] [rbp-D8h]
  char v22; // [rsp+51h] [rbp-C7h]
  char v23; // [rsp+52h] [rbp-C6h]
  __int64 v24; // [rsp+60h] [rbp-B8h]
  UNICODE_STRING SourceString; // [rsp+68h] [rbp-B0h] BYREF
  __int64 v26; // [rsp+78h] [rbp-A0h]
  __int64 v27[19]; // [rsp+80h] [rbp-98h] BYREF
  int v28; // [rsp+130h] [rbp+18h] BYREF
  __int64 v29; // [rsp+138h] [rbp+20h] BYREF

  v6 = 0;
  v7 = 0LL;
  memset(v27, 0, 0x58uLL);
  v24 = 0LL;
  Scb = 0LL;
  LOBYTE(v28) = 0;
  v23 = 0;
  v22 = 0;
  SourceString = 0LL;
  DestinationString->Buffer = 0LL;
  *(_DWORD *)&DestinationString->Length = 0;
  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
  v9 = 1;
  v10 = *(_QWORD *)(a2 + 320);
  if ( (*(_DWORD *)(v10 + 4) & 0x100000) != 0 )
  {
    PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(
                             (POOL_TYPE)(PoolType | 0x10),
                             *(unsigned __int16 *)(*(_QWORD *)(v10 + 48) + 48LL),
                             0x6A667854u);
    DestinationString->Buffer = PoolWithTag;
    memmove(
      PoolWithTag,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 48LL) + 56LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 48LL) + 48LL));
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 320) + 48LL);
    v13 = *(_WORD *)(v12 + 48);
LABEL_3:
    DestinationString->MaximumLength = v13;
    DestinationString->Length = v13;
    goto LABEL_23;
  }
  ExReleaseResourceLite(*(PERESOURCE *)(v10 + 136));
  v9 = 0;
  v14 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL);
  if ( a2 == *(_QWORD *)(v14 + 176) )
  {
    v15 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *(unsigned __int16 *)(v14 + 640), 0x30667854u);
    DestinationString->Buffer = v15;
    memmove(
      v15,
      *(const void **)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 648LL),
      *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL) + 640LL));
    v12 = *(_QWORD *)(*(_QWORD *)(a2 + 96) + 32LL);
    v13 = *(_WORD *)(v12 + 640);
    goto LABEL_3;
  }
  v6 = 1;
  LODWORD(v20) = 0;
  v16 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v20, (__int64)v27);
  while ( v16 )
  {
    v7 = v27[0] + *(unsigned __int16 *)(v27[0] + 20);
    v26 = v7;
    LOBYTE(v28) = TxfIsNameVisibleInParent(a1, a2, (int *)v7, 1);
    if ( v27[5] )
    {
      LODWORD(Size) = 0;
      v16 = NtfsLookupExternalAttribute(a1, a2, 0x30u, 0LL, 0LL, 0, 0LL, Size, (__int64)v27);
    }
    else
    {
      LODWORD(v21) = 0;
      v16 = NtfsLookupInFileRecord(a1, a2, 0LL, 48, 0LL, 0LL, 0, 0LL, v21, (__int64)v27);
    }
  }
  if ( !(_BYTE)v28 )
  {
    NtfsCleanupAttributeContext(v17, v27);
    Scb = 0LL;
    v6 = 0;
    v7 = 0LL;
    v26 = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL), 1u);
    v9 = 1;
    v18 = *(_QWORD *)(a2 + 320);
    v23 = 0;
    if ( (*(_DWORD *)(v18 + 4) & 0x80000) != 0 )
    {
      v28 = 0;
      v29 = 0LL;
      ExReleaseResourceLite(*(PERESOURCE *)(v18 + 136));
      v9 = 0;
      v24 = NtfsCreateFcb(
              a1,
              *(_QWORD *)(a2 + 96),
              0LL,
              *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 48LL) + 48LL),
              66,
              &v28);
      v23 = 1;
      Scb = NtfsCreateScb(a1, v24, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      if ( !Scb[320] )
        NtfsBuildNormalizedNameWithTxfIsolation(
          a1,
          *((_QWORD *)Scb + 22),
          (__int64)Scb,
          0,
          0LL,
          0LL,
          (_OWORD *)Scb + 40);
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 136LL), 1u);
      v22 = 1;
      if ( TxfLookupIsoNameByFileId(*((_QWORD *)Scb + 64), (_QWORD *)(a2 + 8), &v29) )
      {
        v7 = v29 + 36;
        v26 = v29 + 36;
      }
    }
  }
  if ( v7 )
  {
    SourceString.Buffer = (PWCH)(v7 + 66);
    SourceString.MaximumLength = 2 * *(unsigned __int8 *)(v7 + 64);
    SourceString.Length = SourceString.MaximumLength;
  }
  else
  {
    SourceString = (UNICODE_STRING)NtfsTxfUtilityName;
  }
  if ( Scb )
    NtfsAppendNameToParent((unsigned __int16 *)Scb + 320, &DestinationString->Length, (const void **)&SourceString);
  else
    RtlCopyUnicodeString(DestinationString, &SourceString);
LABEL_23:
  if ( v22 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 64) + 64LL) + 136LL));
  if ( v9 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 320) + 136LL));
  if ( v23 )
    NtfsReleaseFcbEx(a1, v24, 0);
  if ( v6 )
    NtfsCleanupAttributeContext(v12, v27);
}
