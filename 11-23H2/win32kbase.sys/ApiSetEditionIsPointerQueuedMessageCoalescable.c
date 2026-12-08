/*
 * XREFs of ApiSetEditionIsPointerQueuedMessageCoalescable
 * Callers:
 *     ?CanCoalesceNodeWithPrevious@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@PEBUCPointerInfoNode@@PEAUtagQMSG@@PEAUCPointerQFrame@@PEAW4CPointerCoalesce@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionIsPointerQueuedMessageCoalescable
 */

__int64 __fastcall ApiSetEditionIsPointerQueuedMessageCoalescable(_OWORD *a1)
{
  unsigned int v1; // ebx
  __int128 v3; // xmm1
  __int128 v4; // xmm0
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _OWORD v9[7]; // [rsp+30h] [rbp-78h] BYREF

  v1 = 0;
  if ( qword_1C028EAB0 && (int)qword_1C028EAB0() >= 0 )
  {
    v3 = a1[1];
    v9[0] = *a1;
    v9[2] = a1[2];
    v4 = a1[4];
    v9[1] = v3;
    v5 = a1[3];
    v9[4] = v4;
    v6 = a1[6];
    v9[3] = v5;
    v7 = a1[5];
    v9[6] = v6;
    v9[5] = v7;
    return (unsigned int)EditionIsPointerQueuedMessageCoalescable(v9);
  }
  return v1;
}
