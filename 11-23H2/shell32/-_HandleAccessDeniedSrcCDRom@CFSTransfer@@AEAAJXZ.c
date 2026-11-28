/*
 * XREFs of ?_HandleAccessDeniedSrcCDRom@CFSTransfer@@AEAAJXZ @ 0x1805509A8
 * Callers:
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x180550C74 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z @ 0x180552C84 (-_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z.c)
 */

int __fastcall CFSTransfer::_HandleAccessDeniedSrcCDRom(const unsigned __int16 **this)
{
  int result; // eax

  result = CFSTransfer::_ResolveAccessDeniedCDRom((CFSTransfer *)this, this[27]);
  switch ( result )
  {
    case -2144927729:
      return -2144927723;
    case -2144927728:
      return -2144927722;
    case -2144927727:
      return -2144927721;
    case -2144927726:
      return -2144927720;
    case -2144927725:
      return -2144927719;
    case -2144927724:
      return -2144927718;
  }
  return result;
}
