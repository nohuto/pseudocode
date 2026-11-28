/*
 * XREFs of ?CreateProgressStatusStr@@YAXPEBGPEAPEAG@Z @ 0x1805279DC
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x180527B2C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x1800488F0 (ShellConstructMessageStringW.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

void __fastcall CreateProgressStatusStr(const unsigned __int16 *a1, char **a2)
{
  HINSTANCE v4; // rcx
  const WCHAR *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  WCHAR *v8; // rbx
  unsigned __int64 v9; // r9
  __int64 v10; // [rsp+20h] [rbp-18h]

  v4 = g_hinst;
  *a2 = 0LL;
  v5 = (const WCHAR *)ShellConstructMessageStringW((__int64)v4, 5971LL, a1);
  v8 = (WCHAR *)v5;
  if ( v5 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( v5[v9] );
    _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v5, v9, v10, a2);
    LocalFree(v8);
  }
}
