/*
 * XREFs of ApiSetEditionCommitMousePosAndMove
 * Callers:
 *     ?CommitMousePosAndMoveCursor@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@UtagPOINT@@AEAU_MousePacketPerf@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionCommitMousePosAndMove
 */

__int64 __fastcall ApiSetEditionCommitMousePosAndMove(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        int a7,
        int a8,
        int a9,
        int a10,
        __int64 a11)
{
  unsigned int v11; // ebx

  v11 = 0;
  if ( qword_1C028EBC0 && (int)qword_1C028EBC0() >= 0 )
  {
    return (unsigned int)EditionCommitMousePosAndMove(a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11);
  }
  return v11;
}
