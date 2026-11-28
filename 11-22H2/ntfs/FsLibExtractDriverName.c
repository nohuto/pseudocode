/*
 * XREFs of FsLibExtractDriverName @ 0x1C020862C
 * Callers:
 *     FsLibProcessStorageSupportedFeaturesStack @ 0x1C0208884 (FsLibProcessStorageSupportedFeaturesStack.c)
 *     FsLibSetStorageSupportedFeatureFailure @ 0x1C0208A6C (FsLibSetStorageSupportedFeatureFailure.c)
 * Callees:
 *     NtfsCopyUnicodeStringFromCountedString @ 0x1C024E0B0 (NtfsCopyUnicodeStringFromCountedString.c)
 */

NTSTATUS __fastcall FsLibExtractDriverName(__int64 a1, _UNICODE_STRING *a2)
{
  PWCH Buffer; // rdx
  __int64 Length; // r8
  USHORT v6; // ax
  UNICODE_STRING v8; // [rsp+20h] [rbp-18h] BYREF

  v8 = *(UNICODE_STRING *)(a1 + 56);
  if ( *(_WORD *)(a1 + 56) <= 0x10u || (v8.Length = 16, RtlCompareUnicodeString(&v8, &NtfsDriverNamePrefix, 1u)) )
  {
    Buffer = v8.Buffer;
    Length = v8.Length;
  }
  else
  {
    Length = *(unsigned __int16 *)(a1 + 56);
    Buffer = v8.Buffer + 8;
    LOWORD(Length) = Length - 16;
    v6 = *(_WORD *)(a1 + 58) - 16;
    v8.Buffer += 8;
    v8.MaximumLength = v6;
    v8.Length = Length;
  }
  NtfsCopyUnicodeStringFromCountedString(a2, Buffer, Length, 8LL);
  return RtlAppendUnicodeStringToString(a2, &SysExtName);
}
