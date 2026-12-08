/*
 * XREFs of ApiSetEditionFindNodeQueuedMessage
 * Callers:
 *     ?FindNodeQueuedMessage@CTouchProcessor@@AEAAPEAUtagQMSG@@PEBUCPointerInfoNode@@HPEAPEAUtagQ@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionFindNodeQueuedMessage
 */

__int64 (__fastcall *__fastcall ApiSetEditionFindNodeQueuedMessage(_OWORD *a1, __int64 a2))(_QWORD, _QWORD, _QWORD)
{
  __int64 v2; // rbx
  __int128 v5; // xmm1
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  _OWORD v11[7]; // [rsp+20h] [rbp-78h] BYREF

  v2 = 0LL;
  if ( qword_1C028EAC0 && (int)qword_1C028EAC0() >= 0 )
  {
    v5 = a1[1];
    v11[0] = *a1;
    v11[2] = a1[2];
    v6 = a1[4];
    v11[1] = v5;
    v7 = a1[3];
    v11[4] = v6;
    v8 = a1[6];
    v11[3] = v7;
    v9 = a1[5];
    v11[6] = v8;
    v11[5] = v9;
    return EditionFindNodeQueuedMessage(v11, a2);
  }
  return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v2;
}
