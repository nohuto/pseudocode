/*
 * XREFs of NtfsIsFileDeleteable @ 0x1C0135C8C
 * Callers:
 *     NtfsIsLinkDeleteable @ 0x1C001D2D0 (NtfsIsLinkDeleteable.c)
 *     NtfsCheckFileForDelete @ 0x1C00FF3A4 (NtfsCheckFileForDelete.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C021C6F4 (NtfsSetCaseSensitiveInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C02709D8 (TxfFsctlCreateSecondaryRm.c)
 * Callees:
 *     TxfIsFileDeletable @ 0x1C0031AFC (TxfIsFileDeletable.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsLookupExternalAttribute @ 0x1C0107184 (NtfsLookupExternalAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C014AAC4 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsIsFileDeleteable(__int64 a1, __int64 a2, _BYTE *a3)
{
  char i; // di
  char v7; // al
  char result; // al
  size_t Size; // [rsp+38h] [rbp-80h]
  size_t v10; // [rsp+40h] [rbp-78h]
  size_t v11; // [rsp+40h] [rbp-78h]
  __int64 v12[12]; // [rsp+50h] [rbp-68h] BYREF

  if ( !*(_QWORD *)(a2 + 320) || (result = TxfIsFileDeletable(a1, a2)) != 0 )
  {
    memset(v12, 0, 0x58uLL);
    LODWORD(v10) = 0;
    for ( i = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, 0LL, 0LL, 0, 0LL, v10, (__int64)v12); i; i = v7 )
    {
      if ( (*(_BYTE *)(*(unsigned int *)(v12[0] + *(unsigned __int16 *)(v12[0] + 20) + 16)
                     + v12[0]
                     + *(unsigned __int16 *)(v12[0] + 20)
                     + 28) & 3) != 2 )
      {
        *a3 = 1;
        break;
      }
      if ( v12[5] )
      {
        LODWORD(Size) = 0;
        v7 = NtfsLookupExternalAttribute(a1, a2, 0x90u, 0LL, 0LL, 0, 0LL, Size, (__int64)v12);
      }
      else
      {
        LODWORD(v11) = 0;
        v7 = NtfsLookupInFileRecord(a1, a2, 0LL, 144, 0LL, 0LL, 0, 0LL, v11, (__int64)v12);
      }
    }
    if ( v12[2] )
    {
      CcUnpinData((PVOID)v12[2]);
      v12[2] = 0LL;
    }
    if ( v12[5] )
    {
      CcUnpinData((PVOID)v12[5]);
      v12[5] = 0LL;
    }
    if ( v12[9] )
      CcUnpinData((PVOID)v12[9]);
    return i == 0;
  }
  return result;
}
