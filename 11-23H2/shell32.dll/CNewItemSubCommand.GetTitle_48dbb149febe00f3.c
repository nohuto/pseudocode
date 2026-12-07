/*
 * XREFs of ?GetTitle@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callers:
 *     ?GetTitle@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 */

__int64 __fastcall CNewItemSubCommand::GetTitle(CNewItemSubCommand *this, struct IShellItemArray *a2, char **a3)
{
  unsigned __int64 v4; // r9
  const WCHAR *v5; // r8
  int v7; // [rsp+20h] [rbp-18h]

  *a3 = 0LL;
  v4 = -1LL;
  v5 = (const WCHAR *)((char *)this + 20);
  do
  {
    ++v4;
  }
  while ( v5[v4] );
  return _AllocStringWorker<CTCoAllocPolicy>((__int64)this, 0LL, v5, v4, v7, a3);
}
