/*
 * XREFs of sub_18008759C @ 0x18008759C
 * Callers:
 *     sub_18001C9A0 @ 0x18001C9A0 (sub_18001C9A0.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_18004352C @ 0x18004352C (sub_18004352C.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     CreateThreadpoolTimer @ 0x180073380 (CreateThreadpoolTimer.c)
 *     sub_1800733B8 @ 0x1800733B8 (sub_1800733B8.c)
 *     sub_180073400 @ 0x180073400 (sub_180073400.c)
 *     sub_180133778 @ 0x180133778 (sub_180133778.c)
 */

void __fastcall sub_18008759C(PVOID pv, int a2, __int64 a3)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  int v7; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+28h] [rbp-10h]
  char v9; // [rsp+40h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+58h] [rbp+20h] BYREF

  if ( *(_BYTE *)pv && !sub_180041CE4() )
  {
    sub_180041F1C(&SRWLock, (_RTL_SRWLOCK *)pv + 1);
    v7 = a2;
    v8 = a3;
    sub_18004352C((__int64)pv + 48, &v7, 0x10uLL);
    if ( !*((_BYTE *)pv + 24) )
    {
      if ( !*((_QWORD *)pv + 2) )
      {
        sub_180133778(&v9);
        ThreadpoolTimer = CreateThreadpoolTimer(sub_1801564B0, pv, 0LL);
        sub_1800733B8((_TP_TIMER **)pv + 2, ThreadpoolTimer);
        sub_180068348((__int64)&v9);
      }
      sub_180073400((_TP_TIMER **)pv + 2, (_BYTE *)pv + 24, 300000LL);
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
}
