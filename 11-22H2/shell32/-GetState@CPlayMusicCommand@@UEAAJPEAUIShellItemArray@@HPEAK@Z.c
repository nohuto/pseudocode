/*
 * XREFs of ?GetState@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18030C6E0
 * Callers:
 *     ?get_State@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z @ 0x180314D40 (-get_State@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z @ 0x180310394 (-_CanPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAHW4WALK_CB_FLAGS@@@Z.c)
 *     ?_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z @ 0x180314AF4 (-_SelectionContainsItems@@YA_NPEAUIShellItemArray@@PEAK@Z.c)
 */

__int64 __fastcall CPlayMusicCommand::GetState(
        CPlayMusicCommand *this,
        struct IShellItemArray *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx

  v4 = 0;
  *a4 = 1;
  if ( *((_DWORD *)this + 5) != 2 || _SelectionContainsItems(a2, 0LL) )
    return (unsigned int)_CanPlay(*((_QWORD *)this - 3), a2, a3, a4, 14);
  return v4;
}
