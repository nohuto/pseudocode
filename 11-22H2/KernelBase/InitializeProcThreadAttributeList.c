/*
 * XREFs of InitializeProcThreadAttributeList @ 0x1800821A0
 * Callers:
 *     sub_180170D48 @ 0x180170D48 (sub_180170D48.c)
 *     sub_180172EA8 @ 0x180172EA8 (sub_180172EA8.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall InitializeProcThreadAttributeList(
        LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList,
        DWORD dwAttributeCount,
        DWORD dwFlags,
        PSIZE_T lpSize)
{
  BOOL v5; // edi
  ULONG_PTR v6; // rbx
  NTSTATUS v8; // ecx

  if ( dwFlags )
  {
    v8 = -1073741583;
LABEL_10:
    sub_18002BF60(v8);
    return 0;
  }
  if ( dwAttributeCount > 0x1E )
  {
    v8 = -1073741584;
    goto LABEL_10;
  }
  v5 = 1;
  v6 = 24 * (dwAttributeCount + 1LL);
  if ( lpAttributeList && *lpSize >= v6 )
  {
    lpAttributeList->PresentFlags = 0;
    lpAttributeList->ExtendedFlagsAttribute = 0LL;
    lpAttributeList->AttributeCount = dwAttributeCount;
    lpAttributeList->LastAttribute = 0;
  }
  else
  {
    v5 = 0;
    RtlSetLastWin32Error(0x7Au);
  }
  *lpSize = v6;
  return v5;
}
