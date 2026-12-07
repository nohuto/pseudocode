/*
 * XREFs of wistd::__function::__func__lambda_205a72f4ba184ca7ab2ac139b0798297__void___cdecl(void)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     CreationThreadDispatcher::RunAsync__lambda_b945abeeb0d2b18f20f6e47375aac32a___
 */

void __fastcall wistd::__function::__func__lambda_205a72f4ba184ca7ab2ac139b0798297__void___cdecl_void__::operator()(
        __int64 a1)
{
  int v1; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = CreationThreadDispatcher::RunAsync__lambda_b945abeeb0d2b18f20f6e47375aac32a___(
         *(volatile int **)(*(_QWORD *)(a1 + 8) + 280LL),
         *(volatile int **)(a1 + 8));
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      355LL,
      (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
      (const char *)(unsigned int)v1);
  }
}
