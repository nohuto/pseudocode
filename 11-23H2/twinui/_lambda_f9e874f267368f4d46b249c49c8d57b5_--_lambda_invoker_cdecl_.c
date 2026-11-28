/*
 * XREFs of _lambda_f9e874f267368f4d46b249c49c8d57b5_::_lambda_invoker_cdecl_ @ 0x1800159B0
 * Callers:
 *     <none>
 * Callees:
 *     ?PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z @ 0x18001DAE4 (-PostToUIThread@ExperienceManagerUtils@@YAJPEAUIUnknown@@PEAXI_J@Z.c)
 */

void __fastcall lambda_f9e874f267368f4d46b249c49c8d57b5_::_lambda_invoker_cdecl_(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WAIT a3,
        __int64 a4,
        int a5)
{
  int v5; // eax
  __int64 v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = ExperienceManagerUtils::PostToUIThread(a1, 0LL, (void *)(unsigned int)a2, 0, v6);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC8,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
      (const char *)(unsigned int)v5,
      a5);
}
