/*
 * XREFs of ?_HandleAccessDeniedSrcCDRom@CFSTransfer@@AEAAJXZ
 * Callers:
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z
 * Callees:
 *     ?_ResolveAccessDeniedCDRom@CFSTransfer@@AEAAJPEBG@Z
 */

__int64 __fastcall CFSTransfer::_HandleAccessDeniedSrcCDRom(const unsigned __int16 **this)
{
  __int64 result; // rax

  result = CFSTransfer::_ResolveAccessDeniedCDRom((CFSTransfer *)this, this[27]);
  switch ( (_DWORD)result )
  {
    case 0x8027000F:
      return 2150039573LL;
    case 0x80270010:
      return 2150039574LL;
    case 0x80270011:
      return 2150039575LL;
    case 0x80270012:
      return 2150039576LL;
    case 0x80270013:
      return 2150039577LL;
    case 0x80270014:
      return 2150039578LL;
  }
  return result;
}
