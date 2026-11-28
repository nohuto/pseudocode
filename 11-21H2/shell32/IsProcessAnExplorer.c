/*
 * XREFs of IsProcessAnExplorer @ 0x1800DD500
 * Callers:
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800240D0 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800C4A40 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800DD460 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x180377674 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x180383414 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x180419F40 (-v_AllowVerb@CTaskbandPin@@MEAAHI@Z.c)
 * Callees:
 *     ?IsShellExecutablePath@@YA_NPEBG@Z @ 0x1800DD590 (-IsShellExecutablePath@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 IsProcessAnExplorer()
{
  int v0; // ecx
  __int64 result; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_180756B54;
  if ( !dword_180756B54 )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) && IsShellExecutablePath(Filename) )
    {
      result = 1LL;
      dword_180756B54 = 1;
      return result;
    }
    v0 = 2;
    dword_180756B54 = 2;
  }
  result = 1LL;
  if ( v0 != 1 )
    return 0LL;
  return result;
}
