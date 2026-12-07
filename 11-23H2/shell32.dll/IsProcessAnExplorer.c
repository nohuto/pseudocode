/*
 * XREFs of IsProcessAnExplorer
 * Callers:
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z
 * Callees:
 *     ?IsShellExecutablePath@@YA_NPEBG@Z
 *     __security_check_cookie
 */

_BOOL8 IsProcessAnExplorer()
{
  int v0; // ecx
  _BOOL8 result; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_180825BB8;
  if ( dword_180825BB8 )
  {
    return v0 == 1;
  }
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
