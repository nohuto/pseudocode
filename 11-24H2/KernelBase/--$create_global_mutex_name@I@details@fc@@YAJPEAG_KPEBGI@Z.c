/*
 * XREFs of ??$create_global_mutex_name@I@details@fc@@YAJPEAG_KPEBGI@Z @ 0x180178E9C
 * Callers:
 *     ??$create_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x180178D54 (--$create_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resou.c)
 *     ??$open_global_mutex@I@details@fc@@YAJAEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@wil@@PEBGI@Z @ 0x18017937C (--$open_global_mutex@I@details@fc@@YAJAEAV-$unique_any_t@V-$mutex_t@V-$unique_storage@U-$resourc.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800664F8 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall fc::details::create_global_mutex_name<unsigned int>(
        unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  int v6; // ebx
  __int64 v7; // rdx
  unsigned __int16 v9[128]; // [rsp+20h] [rbp-118h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v6 = StringCchPrintfW(v9, 128LL, L"Global\\%s", L"FC:marker:%d");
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
  v6 = StringCchPrintfW(a1, 128LL, v9, a4);
  if ( v6 < 0 )
  {
    v7 = 21LL;
    goto LABEL_3;
  }
  return 0LL;
}
