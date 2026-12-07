/*
 * XREFs of ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z
 * Callers:
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z
 * Callees:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z
 */

__int64 __fastcall CFSTransfer::_HandleBaseApiErrors(
        const unsigned __int16 **this,
        unsigned int a2,
        char a3,
        __int64 a4,
        struct IShellItem *a5)
{
  __int64 result; // rax

  result = CFSTransfer::_HandleBaseApiErrorsSrc(this, a2, 0x10000u, a5);
  if ( (_DWORD)result == 2555907 )
  {
    return CFSTransfer::_HandleBaseApiErrorsDest(this, a2, a3);
  }
  return result;
}
