/*
 * XREFs of ?GetState@CFolderOptionsCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x180034FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z @ 0x180034FFC (-_IsFolderOptionsRestricted@@YA_NPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CFolderOptionsCommand::GetState(
        IUnknown **this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int IsFolderOptionsRestricted; // ecx
  __int64 result; // rax

  IsFolderOptionsRestricted = _IsFolderOptionsRestricted(*(this - 1));
  result = 0LL;
  *a4 = IsFolderOptionsRestricted;
  return result;
}
