/*
 * XREFs of ?_ContinueWalk@CSendToMenu@@AEAAJXZ @ 0x18053C40C
 * Callers:
 *     ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18053B230 (-EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x18053B250 (-FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::_ContinueWalk(CSendToMenu *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 1) || !*((_QWORD *)this + 10) || *((_DWORD *)this + 16) >= 0x2Eu )
    return 2147943623LL;
  return result;
}
