/*
 * XREFs of ?GetKnownFolderTarget@CKnownFoldersFilter@@QEAA?AU_GUID@@AEBU2@@Z @ 0x1801D42B6
 * Callers:
 *     ?ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z @ 0x1801D46B0 (-ShouldShowInstanceFolder@CKnownFoldersFilter@@QEAAJAEBU_GUID@@PEA_N@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z @ 0x1801B70B6 (-SHRegGetGUID@@YAJPEAUHKEY__@@PEBG1PEAU_GUID@@@Z.c)
 */

struct _GUID *__fastcall CKnownFoldersFilter::GetKnownFolderTarget(
        CKnownFoldersFilter *this,
        struct _GUID *__return_ptr retstr,
        const struct _GUID *a3)
{
  OLECHAR sz[40]; // [rsp+20h] [rbp-278h] BYREF
  unsigned __int16 v6[264]; // [rsp+70h] [rbp-228h] BYREF

  StringFromGUID2(a3, sz, 39);
  StringCchPrintfW(v6, 260LL, L"CLSID\\%s\\Instance\\InitPropertyBag", sz);
  if ( SHRegGetGUID(HKEY_CLASSES_ROOT, v6, L"TargetKnownFolder", retstr) < 0 )
    *retstr = GUID_NULL;
  return retstr;
}
