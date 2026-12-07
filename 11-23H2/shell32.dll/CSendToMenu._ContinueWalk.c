/*
 * XREFs of ?_ContinueWalk@CSendToMenu@@AEAAJXZ
 * Callers:
 *     ?EnterFolder@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?FoundItem@CSendToMenu@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CSendToMenu::_ContinueWalk(CSendToMenu *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 1) || !*((_QWORD *)this + 10) || *((_DWORD *)this + 16) >= 0x2Eu )
  {
    return 2147943623LL;
  }
  return result;
}
