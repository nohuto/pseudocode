/*
 * XREFs of LogAppDefaultMessage__lambda_415cb12ead7aeb52c024b418900cf059___ @ 0x1800D29D0
 * Callers:
 *     SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___ @ 0x1800D2B20 (SetUserChoice__lambda_415cb12ead7aeb52c024b418900cf059___.c)
 * Callees:
 *     McTemplateU0z_EventWriteTransfer @ 0x1800044FC (McTemplateU0z_EventWriteTransfer.c)
 *     ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z @ 0x18003E10C (-StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

__int64 LogAppDefaultMessage__lambda_415cb12ead7aeb52c024b418900cf059_(__int64 a1, const unsigned __int16 *a2, ...)
{
  int v2; // eax
  unsigned int v3; // ebx
  unsigned __int16 v5[264]; // [rsp+20h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+248h] [rbp+0h]
  va_list va; // [rsp+260h] [rbp+18h] BYREF

  va_start(va, a2);
  v2 = StringCchVPrintfW(v5, 260LL, a2, va);
  v3 = v2;
  if ( v2 >= 0 )
  {
    if ( byte_180554F04 < 0 )
      McTemplateU0z_EventWriteTransfer(
        (__int64)&Microsoft_Windows_Shell_Core_Provider_Context,
        (__int64)&AppDefaults_Info,
        v5);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E,
      (int)"OneCore\\Internal\\Shell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v2);
    return v3;
  }
}
