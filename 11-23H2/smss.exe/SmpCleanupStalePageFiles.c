/*
 * XREFs of SmpCleanupStalePageFiles
 * Callers:
 *     SmpCreatePagingFiles
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfW
 *     SmpDeallocSavedRegistryEntry
 *     SmpDeletePagingFile
 */

void SmpCleanupStalePageFiles()
{
  UNICODE_STRING *v0; // rbx
  _UNICODE_STRING *v1; // rdi
  UNICODE_STRING *v2; // rcx
  WCHAR *Buffer; // rax
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-238h] BYREF
  wchar_t pszDest[264]; // [rsp+40h] [rbp-228h] BYREF

  v0 = (UNICODE_STRING *)SmpExistingPageFilesList;
  while ( v0 != (UNICODE_STRING *)&SmpExistingPageFilesList )
  {
    v1 = v0;
    SmpDeletePagingFile(v0 + 1);
    v2 = *(UNICODE_STRING **)&v0->Length;
    v0 = v2;
    if ( (_UNICODE_STRING *)v2->Buffer != v1 || (Buffer = v1->Buffer, *(_UNICODE_STRING **)Buffer != v1) )
    {
      __fastfail(3u);
    }
    *(_QWORD *)Buffer = v2;
    v2->Buffer = Buffer;
    SmpDeallocSavedRegistryEntry(v1);
  }
  if ( !SmpWsSwapPagefileCreated )
  {
    RtlStringCbPrintfW(pszDest, 0x208uLL, L"\\??\\%c:\\%s", (unsigned __int16)SmpOsVolumeLetter, L"swapfile.sys");
    RtlInitUnicodeString(&DestinationString, pszDest);
    SmpDeletePagingFile(&DestinationString);
  }
}
