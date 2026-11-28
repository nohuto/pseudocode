/*
 * XREFs of ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x1803033EC
 * Callers:
 *     ??$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@QEAAJPEBU_EVENT_HEADER@@PEBXKAEA_NAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18030357C (--$OnEvent@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microso.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180110C18 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??B?$CDelayLoadedImport@P6AKPEA_W@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAAP6AKPEA_W@ZXZ @ 0x180303B98 (--B-$CDelayLoadedImport@P6AKPEA_W@ZVCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@.c)
 *     ?MyGetTempPath@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAKKPEA_W@Z @ 0x180303C4C (-MyGetTempPath@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAKKPEA_W@Z.c)
 *     ?WriteManifestFile@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEB_WPEBDK@Z @ 0x180303DA8 (-WriteManifestFile@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEB_WPEBDK@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
signed int __fastcall Microsoft::Windows::Performance::CEventSourceHandler::LoadProvider<Performance::DelayLoad::CFakeSRWLock>(
        Microsoft::Windows::Performance::CEventSourceHandler *a1,
        const char *a2,
        unsigned int a3,
        __int64 a4)
{
  unsigned int TempPath; // eax
  signed int result; // eax
  Microsoft::Windows::Performance::CEventSourceHandler *v9; // rcx
  __int64 (__fastcall *v10)(WCHAR *); // rax
  int v11; // eax
  unsigned int v12; // ebx
  _QWORD v13[3]; // [rsp+20h] [rbp-E0h] BYREF
  char v14; // [rsp+38h] [rbp-C8h]
  WCHAR *v15; // [rsp+40h] [rbp-C0h]
  WCHAR TempFileName[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR PathName[264]; // [rsp+260h] [rbp+160h] BYREF

  TempPath = Microsoft::Windows::Performance::CEventSourceHandler::MyGetTempPath(
               a1,
               (unsigned int)a2,
               (wchar_t *)PathName);
  if ( TempPath && TempPath + 1 <= 0x104
    || (result = StringCchCopyW((wchar_t *)PathName, 260LL, (const wchar_t *)L"."), result >= 0) )
  {
    if ( GetTempFileNameW(PathName, L"xpf", 0, TempFileName) || GetTempFileNameW(L".", L"xpf", 0, TempFileName) )
    {
      result = Microsoft::Windows::Performance::CEventSourceHandler::WriteManifestFile(
                 v9,
                 (const wchar_t *)TempFileName,
                 a2,
                 a3);
      if ( result >= 0 )
      {
        v15 = TempFileName;
        v13[0] = a4;
        v13[1] = "TdhLoadManifest";
        v13[2] = 0LL;
        v14 = 0;
        if ( Performance::DelayLoad::CDelayLoadedImport<unsigned long (*)(wchar_t *),Performance::DelayLoad::CFakeSRWLock>::operator unsigned long (*)(wchar_t *)(v13)
          && (v10 = (__int64 (__fastcall *)(WCHAR *))Performance::DelayLoad::CDelayLoadedImport<unsigned long (*)(wchar_t *),Performance::DelayLoad::CFakeSRWLock>::operator unsigned long (*)(wchar_t *)(v13),
              v11 = v10(TempFileName),
              (v12 = v11) != 0) )
        {
          if ( v11 > 0 )
            v12 = (unsigned __int16)v11 | 0x80070000;
        }
        else
        {
          v12 = 0;
        }
        DeleteFileW(TempFileName);
        return v12;
      }
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
