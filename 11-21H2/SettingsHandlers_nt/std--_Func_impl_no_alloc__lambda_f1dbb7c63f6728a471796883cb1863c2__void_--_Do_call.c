/*
 * XREFs of std::_Func_impl_no_alloc__lambda_f1dbb7c63f6728a471796883cb1863c2__void_::_Do_call @ 0x1800F4370
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001C0D4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     McTemplateU0sqq_EventWriteTransfer @ 0x1800C10FC (McTemplateU0sqq_EventWriteTransfer.c)
 *     ?GetDynamicResourcePath@@YAJPEAPEA_WPEAH1@Z @ 0x18021DC24 (-GetDynamicResourcePath@@YAJPEAPEA_WPEAH1@Z.c)
 */

void std::_Func_impl_no_alloc__lambda_f1dbb7c63f6728a471796883cb1863c2__void_::_Do_call()
{
  int DynamicResourcePath; // eax
  __int64 v1; // rdx
  __int64 v2; // rcx
  int v3; // r9d
  int v4; // [rsp+30h] [rbp-D0h] BYREF
  int v5; // [rsp+34h] [rbp-CCh] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-C0h] BYREF

  v5 = 0;
  v4 = 0;
  pv = 0LL;
  memset_0(pszPath, 0, 0x208uLL);
  DynamicResourcePath = GetDynamicResourcePath((PWSTR *)&pv, &v5, &v4);
  if ( DynamicResourcePath >= 0 )
  {
    DynamicResourcePath = StringCchPrintfW((wchar_t *)pszPath, 260LL, L"%s\\InputPersonalization\\UserStats.bin", pv);
    if ( DynamicResourcePath < 0 )
    {
      if ( (Microsoft_WindowsPhone_InputEnableBits & 1) == 0 )
        goto LABEL_11;
      v3 = 242;
      goto LABEL_4;
    }
    if ( PathFileExistsW(pszPath) && !DeleteFileW(pszPath) )
      GetLastError();
  }
  else if ( (Microsoft_WindowsPhone_InputEnableBits & 1) != 0 )
  {
    v3 = 237;
LABEL_4:
    McTemplateU0sqq_EventWriteTransfer(v2, v1, "DeleteUserStatsFile", v3, DynamicResourcePath);
  }
LABEL_11:
  CoTaskMemFree(pv);
}
