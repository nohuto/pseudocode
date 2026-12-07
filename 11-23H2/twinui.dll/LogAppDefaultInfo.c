/*
 * XREFs of ?LogAppDefaultInfo@@YAJPEBGZZ
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_cf83b7997f1251afee723678d47426ae___::NotifyFailure
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z
 *     __security_check_cookie
 *     McTemplateU0z_EventWriteTransfer
 */

__int64 LogAppDefaultInfo(const unsigned __int16 *a1, ...)
{
  int v1; // eax
  unsigned int v2; // ebx
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+258h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = StringCchVPrintfW(v4, 260LL, a1, va);
  v2 = v1;
  if ( v1 >= 0 )
  {
    if ( byte_180553EC4 < 0 )
    {
      McTemplateU0z_EventWriteTransfer(Microsoft_Windows_Shell_Core_Provider_Context, &AppDefaults_Info, v4);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      524LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\UserChoiceHelpers.h",
      (const char *)(unsigned int)v1);
    return v2;
  }
}
