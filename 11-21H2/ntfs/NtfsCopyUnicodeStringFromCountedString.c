/*
 * XREFs of NtfsCopyUnicodeStringFromCountedString @ 0x1C0244CA0
 * Callers:
 *     FsLibExtractDriverName @ 0x1C01FEE7C (FsLibExtractDriverName.c)
 *     FsLibSetStorageSupportedFeatureFailure @ 0x1C01FF278 (FsLibSetStorageSupportedFeatureFailure.c)
 *     NtfsBypassIoVolumeAttachNotification @ 0x1C0200210 (NtfsBypassIoVolumeAttachNotification.c)
 *     NtfsIsBitlockerEncrypted @ 0x1C02005DC (NtfsIsBitlockerEncrypted.c)
 * Callees:
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     RtlUShortAdd @ 0x1C005626C (RtlUShortAdd.c)
 */

NTSTATUS __fastcall NtfsCopyUnicodeStringFromCountedString(__int64 a1, const void *a2, USHORT a3, USHORT a4)
{
  size_t v4; // rsi
  NTSTATUS result; // eax
  USHORT v8; // di
  PVOID PoolWithTag; // rbp
  void *v10; // rcx
  void *v11; // rcx
  USHORT v12[20]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a3;
  v12[0] = 0;
  result = RtlUShortAdd(a3, a4, v12);
  if ( result >= 0 )
  {
    v8 = v12[0];
    if ( v12[0] > *(_WORD *)(a1 + 2) )
    {
      PoolWithTag = ExAllocatePoolWithTag(PoolType, v12[0], 0x5355744Eu);
      if ( !PoolWithTag )
        return -1073741670;
      v10 = *(void **)(a1 + 8);
      if ( v10 )
        ExFreePoolWithTag(v10, 0);
      *(_QWORD *)(a1 + 8) = PoolWithTag;
      *(_WORD *)(a1 + 2) = v8;
    }
    v11 = *(void **)(a1 + 8);
    *(_WORD *)a1 = v4;
    memmove(v11, a2, v4);
    return 0;
  }
  return result;
}
