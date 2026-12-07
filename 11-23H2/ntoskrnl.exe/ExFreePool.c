/*
 * XREFs of ExFreePool
 * Callers:
 *     CmpSetVersionData
 *     KiFilterFiberContext
 *     PiDrvDbQueryHiveFileName
 *     PiDrvDbResolveSystemFilePath
 *     RtlAnsiStringToUnicodeString
 *     RtlCreateUnicodeString
 *     RtlDowncaseUnicodeString
 *     RtlDuplicateUnicodeString
 *     RtlFreeAnsiString
 *     RtlFreeOemString
 *     RtlFreeUnicodeString
 *     RtlOemStringToCountedUnicodeString
 *     RtlOemStringToUnicodeString
 *     RtlpConstructCrossVmObjectPath
 *     RtlpEtcGetDwordFromPersistedState
 *     RtlpGetPersistedRegistryLocation
 *     RtlUnicodeStringToAnsiString
 *     RtlUnicodeStringToCountedOemString
 *     RtlUnicodeStringToOemString
 *     RtlUnicodeStringToUTF8String
 *     RtlUpcaseUnicodeString
 *     RtlUpcaseUnicodeStringToAnsiString
 *     RtlUpcaseUnicodeStringToCountedOemString
 *     RtlUpcaseUnicodeStringToOemString
 *     RtlUTF8StringToUnicodeString
 *     sub_1403E8970
 *     sub_1403F4B30
 *     sub_140B1B300
 *     sub_140B1B730
 * Callees:
 *     ExFreeHeapPool
 *     KeBugCheckEx
 */

void __stdcall ExFreePool(PVOID P)
{
  if ( (unsigned __int64)P < 0xFFFF800000000000uLL || ((unsigned __int8)P & 0xF) != 0 )
  {
    KeBugCheckEx(0xC2u, 0x99uLL, (ULONG_PTR)P, 0LL, 0LL);
  }
  ExFreeHeapPool((ULONG_PTR)P);
}
