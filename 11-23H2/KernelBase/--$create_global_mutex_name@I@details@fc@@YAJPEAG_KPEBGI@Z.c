/*
 * XREFs of ??$create_global_mutex_name@I@details@fc@@YAJPEAG_KPEBGI@Z @ 0x1800E0E60
 * Callers:
 *     ??$create_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x1800E0D18 (--$create_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resou.c)
 *     ??$open_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x1800E13B8 (--$open_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resourc.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800436A4 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 __fastcall fc::details::create_global_mutex_name<unsigned int>(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  HRESULT v6; // ebx
  __int64 v7; // rdx
  size_t v9[32]; // [rsp+20h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v6 = StringCchPrintfW((unsigned __int16 *)v9, 0x80uLL, (size_t *)L"Global\\%s", L"FC:marker:%d");
  if ( v6 < 0 )
  {
    v7 = 20LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"FC\\fc_win32_utilities.h",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = StringCchPrintfW(a1, 0x80uLL, v9, a4);
  if ( v6 < 0 )
  {
    v7 = 21LL;
    goto LABEL_3;
  }
  return 0LL;
}
