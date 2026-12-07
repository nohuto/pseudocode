/*
 * XREFs of ?IsTrustedFontFilePath@@YA_NPEBG@Z
 * Callers:
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsTrustedFontFilePath(PCWSTR SourceString)
{
  __int64 v2; // rbx
  bool v3; // di
  UNICODE_STRING DestinationString; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(gpxsGlobals + 16LL);
  if ( !v2 )
  {
    return 0;
  }
  GreAcquireSemaphore(*(_QWORD *)(gpxsGlobals + 16LL));
  DestinationString = 0LL;
  RtlInitUnicodeStringEx(&DestinationString, SourceString);
  v3 = RtlLookupElementGenericTableAvl(*(PRTL_AVL_TABLE *)(gpxsGlobals + 24LL), &DestinationString) != 0LL;
  EtwTraceGreLockReleaseSemaphore((__int64)L"hsem", v2);
  GreReleaseSemaphoreInternal(v2);
  return v3;
}
