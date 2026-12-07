/*
 * XREFs of ApiSetEditionFindNodeQueuedMessage
 * Callers:
 *     ?FindNodeQueuedMessage@CTouchProcessor@@AEAAPEAUtagQMSG@@PEBUCPointerInfoNode@@HPEAPEAUtagQ@@@Z
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EditionFindNodeQueuedMessage
 */

__int64 (__fastcall *__fastcall ApiSetEditionFindNodeQueuedMessage(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4))(_QWORD, _QWORD, _QWORD)
{
  __int64 v4; // rbx
  __int64 v8; // r8
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  _OWORD v15[7]; // [rsp+20h] [rbp-78h] BYREF

  v4 = 0LL;
  if ( qword_1C028EAC0 && (int)qword_1C028EAC0() >= 0 )
  {
    v9 = a1[1];
    v15[0] = *a1;
    v15[2] = a1[2];
    v10 = a1[4];
    v15[1] = v9;
    v11 = a1[3];
    v15[4] = v10;
    v12 = a1[6];
    v15[3] = v11;
    v13 = a1[5];
    v15[6] = v12;
    v15[5] = v13;
    return EditionFindNodeQueuedMessage(v15, a2, v8, a4, *(__int64 *)&v15[0]);
  }
  return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))v4;
}
