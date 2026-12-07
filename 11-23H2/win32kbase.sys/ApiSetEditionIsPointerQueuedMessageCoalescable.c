/*
 * XREFs of ApiSetEditionIsPointerQueuedMessageCoalescable
 * Callers:
 *     ?CanCoalesceNodeWithPrevious@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAUtagQMSG@@PEAUCPointerQFrame@@PEAW4CPointerCoalesce@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionIsPointerQueuedMessageCoalescable
 */

__int64 __fastcall ApiSetEditionIsPointerQueuedMessageCoalescable(
        _OWORD *a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        __int64 a5,
        int a6)
{
  unsigned int v6; // ebx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 v17; // [rsp+28h] [rbp-80h]
  _OWORD v18[7]; // [rsp+30h] [rbp-78h] BYREF

  v6 = 0;
  if ( qword_1C028EAB0 && (int)qword_1C028EAB0() >= 0 )
  {
    v11 = a1[1];
    v18[0] = *a1;
    v18[2] = a1[2];
    v12 = a1[4];
    v18[1] = v11;
    v13 = a1[3];
    LODWORD(v17) = a6;
    v18[4] = v12;
    v14 = a1[6];
    v18[3] = v13;
    v15 = a1[5];
    v18[6] = v14;
    v18[5] = v15;
    return (unsigned int)EditionIsPointerQueuedMessageCoalescable(v18, a2, a3, a4, a5, v17, *(__int64 *)&v18[0]);
  }
  return v6;
}
