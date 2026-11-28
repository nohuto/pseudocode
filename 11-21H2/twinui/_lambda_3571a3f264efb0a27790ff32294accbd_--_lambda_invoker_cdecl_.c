/*
 * XREFs of _lambda_3571a3f264efb0a27790ff32294accbd_::_lambda_invoker_cdecl_ @ 0x180039770
 * Callers:
 *     <none>
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18003CCD4 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 */

void __fastcall lambda_3571a3f264efb0a27790ff32294accbd_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_TIMER a3)
{
  int v3; // eax
  __int64 v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ExperienceManagerUtils::PostToUIThread(a1, 0LL, (void *)(unsigned int)a2, 0, v4);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD5,
      (int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v3);
}
