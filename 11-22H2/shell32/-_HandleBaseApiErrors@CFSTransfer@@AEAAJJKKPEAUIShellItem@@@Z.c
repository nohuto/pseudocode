/*
 * XREFs of ?_HandleBaseApiErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180551374
 * Callers:
 *     ?_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z @ 0x180551988 (-_HandleRecycleErrors@CFSTransfer@@AEAAJJKKPEAUIShellItem@@@Z.c)
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x180553794 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z @ 0x1805513C8 (-_HandleBaseApiErrorsDest@CFSTransfer@@AEAAJJK@Z.c)
 *     ?_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z @ 0x180551554 (-_HandleBaseApiErrorsSrc@CFSTransfer@@AEAAJJKPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CFSTransfer::_HandleBaseApiErrors(
        CFSTransfer *this,
        int a2,
        unsigned int a3,
        __int64 a4,
        struct IShellItem *a5)
{
  __int64 result; // rax

  result = CFSTransfer::_HandleBaseApiErrorsSrc(this, a2, 0x10000u, a5);
  if ( (_DWORD)result == 2555907 )
    return CFSTransfer::_HandleBaseApiErrorsDest(this, a2, a3);
  return result;
}
