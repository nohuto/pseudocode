/*
 * XREFs of ?GetState@CTopViewSubCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1800F1DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTopViewSubCommand::GetState(
        CTopViewSubCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = *((_DWORD *)this + 11);
  return 0LL;
}
