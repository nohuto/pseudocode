/*
 * XREFs of IsProcessAnExplorer @ 0x1800D4E10
 * Callers:
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180026F60 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800BAFB4 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800D4B40 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x180372030 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1803FCA90 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x180406370 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x18049FA30 (-v_AllowVerb@CTaskbandPin@@MEAAHI@Z.c)
 * Callees:
 *     ?IsShellExecutablePath@@YA_NPEBG@Z @ 0x1800D4EA4 (-IsShellExecutablePath@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

_BOOL8 IsProcessAnExplorer()
{
  int v0; // ecx
  _BOOL8 result; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_180825BB8;
  if ( dword_180825BB8 )
    return v0 == 1;
  if ( !GetModuleFileNameW(0LL, Filename, 0x104u) || !IsShellExecutablePath(Filename) )
  {
    v0 = 2;
    dword_180825BB8 = 2;
    return v0 == 1;
  }
  result = 1LL;
  dword_180825BB8 = 1;
  return result;
}
