/*
 * XREFs of sub_180073760 @ 0x180073760
 * Callers:
 *     sub_180073710 @ 0x180073710 (sub_180073710.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180041E5C @ 0x180041E5C (sub_180041E5C.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     CreateThreadpoolTimer @ 0x180073380 (CreateThreadpoolTimer.c)
 *     sub_1800733B8 @ 0x1800733B8 (sub_1800733B8.c)
 *     sub_180073400 @ 0x180073400 (sub_180073400.c)
 *     sub_18007384C @ 0x18007384C (sub_18007384C.c)
 *     sub_180133778 @ 0x180133778 (sub_180133778.c)
 */

void __fastcall sub_180073760(_QWORD *pv, unsigned int a2, unsigned int a3, __int64 a4)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  PRTL_SRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)pv && sub_180041E5C(pv) && (unsigned __int8)sub_18007384C(pv[3], a2, a3, a4) && !sub_180041CE4() )
  {
    sub_180041F1C(&SRWLock, (_RTL_SRWLOCK *)pv + 4);
    if ( !*((_BYTE *)pv + 65) )
    {
      if ( !pv[6] )
      {
        sub_180133778(&v10);
        ThreadpoolTimer = CreateThreadpoolTimer(pfnti, pv, 0LL);
        sub_1800733B8((_TP_TIMER **)pv + 6, ThreadpoolTimer);
        sub_180068348((__int64)&v10);
      }
      sub_180073400((_TP_TIMER **)pv + 6, (_BYTE *)pv + 65, 300000LL);
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
}
