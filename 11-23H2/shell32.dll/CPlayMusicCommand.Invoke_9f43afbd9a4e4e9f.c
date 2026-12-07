/*
 * XREFs of ?Invoke@CPlayMusicCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     ?Invoke@CPlayMusicCommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?_OnPlay@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@W4WALK_CB_FLAGS@@PEBDKW4EXPLORER_COMMAND_SQM_ID@@W4NAMESPACEWALKFLAG@@@Z
 */

__int64 __fastcall CPlayMusicCommand::Invoke(CPlayMusicCommand *this, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  __int64 v3; // r8
  __int64 v5; // [rsp+28h] [rbp-20h]

  if ( *((_DWORD *)this + 7) == 1 )
  {
    v3 = 15393LL;
  }
  else
  {
    v3 = 0LL;
  }
  return _OnPlay(*((IUnknown **)this - 2), a2, v3, 6, 0LL, v5, v3, *((_DWORD *)this + 8));
}
