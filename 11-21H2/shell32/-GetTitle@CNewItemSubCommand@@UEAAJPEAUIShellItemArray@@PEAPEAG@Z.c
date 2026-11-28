/*
 * XREFs of ?GetTitle@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180039EB0
 * Callers:
 *     ?GetTitle@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180149D70 (-GetTitle@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18009FAA0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::GetTitle(
        CNewItemSubCommand *this,
        struct IShellItemArray *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // r9
  char *v4; // r8

  *a3 = 0LL;
  v3 = -1LL;
  v4 = (char *)this + 20;
  do
    ++v3;
  while ( *(_WORD *)&v4[2 * v3] );
  return _AllocStringWorker<CTCoAllocPolicy>((_DWORD)this, 0, (_DWORD)v4, v3);
}
