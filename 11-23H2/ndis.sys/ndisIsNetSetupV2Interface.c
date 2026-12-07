/*
 * XREFs of ?ndisIsNetSetupV2Interface@@YA_NAEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ndisCheckIfDeviceNeedsPseudoMigration@@YAJAEAVKRegKey@@AEAV?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@AEA_N@Z
 * Callees:
 *     ??1KRegKey@@QEAA@XZ
 *     ?Open@KRegKey@@QEAAJKPEB_WPEAX@Z
 *     ?RtlStringCchPrintfW@@YAJPEA_W_KPEB_WZZ
 *     __security_check_cookie
 *     memset
 */

char __fastcall ndisIsNetSetupV2Interface(const struct _UNICODE_STRING *a1)
{
  HANDLE Handle[2]; // [rsp+20h] [rbp-228h] BYREF
  wchar_t v4[256]; // [rsp+30h] [rbp-218h] BYREF

  memset(v4, 0, 0x100uLL);
  if ( RtlStringCchPrintfW(
         v4,
         0x100uLL,
         (wchar_t *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\NetworkSetup2\\Interfaces\\%wZ",
         a1) < 0 )
  {
    return 0;
  }
  Handle[0] = 0LL;
  if ( (int)KRegKey::Open((KRegKey *)Handle, 1u, v4, 0LL) < 0 )
  {
    KRegKey::~KRegKey((KRegKey *)Handle);
    return 0;
  }
  if ( Handle[0] )
  {
    ZwClose(Handle[0]);
  }
  return 1;
}
