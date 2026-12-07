/*
 * XREFs of LdrpGetImportDescriptorForSnap
 * Callers:
 *     LdrpMapAndSnapDependency
 * Callees:
 *     LdrpCheckPagesForTampering
 *     LdrpMapCleanModuleView
 *     RtlImageNtHeaderEx
 *     RtlpImageDirectoryEntryToDataEx
 */

PIMAGE_NT_HEADERS __fastcall LdrpGetImportDescriptorForSnap(__int64 a1)
{
  __int64 v1; // rsi
  NTSTATUS v3; // eax
  PIMAGE_NT_HEADERS v4; // rbx
  NTSTATUS v6; // eax
  unsigned int v7; // [rsp+50h] [rbp+8h] BYREF
  PIMAGE_NT_HEADERS OutHeaders; // [rsp+58h] [rbp+10h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  v3 = RtlpImageDirectoryEntryToDataEx(*(_QWORD *)(v1 + 48), 1, 1u, &v7, &OutHeaders);
  v4 = OutHeaders;
  if ( v3 < 0 )
  {
    v4 = 0LL;
  }
  if ( v1 == LdrpImageEntry && (((unsigned __int64)qword_18019C3B8 >> 44) & 3) == 1 )
  {
    RtlImageNtHeaderEx(3u, *(PVOID *)(v1 + 48), 0LL, &OutHeaders);
    if ( (LdrpCheckPagesForTampering((__int64)&OutHeaders->OptionalHeader.DataDirectory[1], 8LL)
       || LdrpCheckPagesForTampering((__int64)v4, v7))
      && (int)LdrpMapCleanModuleView(a1) >= 0 )
    {
      v6 = RtlpImageDirectoryEntryToDataEx(*(_QWORD *)(a1 + 192), 1, 1u, &v7, &OutHeaders);
      v4 = OutHeaders;
      if ( v6 < 0 )
      {
        return 0LL;
      }
    }
  }
  return v4;
}
