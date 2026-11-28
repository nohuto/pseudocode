/*
 * XREFs of sub_180138F90 @ 0x180138F90
 * Callers:
 *     sub_180073710 @ 0x180073710 (sub_180073710.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_18004352C @ 0x18004352C (sub_18004352C.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     CreateThreadpoolTimer @ 0x180073380 (CreateThreadpoolTimer.c)
 *     sub_1800733B8 @ 0x1800733B8 (sub_1800733B8.c)
 *     sub_180073400 @ 0x180073400 (sub_180073400.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180133778 @ 0x180133778 (sub_180133778.c)
 */

void __fastcall sub_180138F90(PVOID pv, int a2, __int16 a3, int a4)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  _BYTE v9[8]; // [rsp+20h] [rbp-58h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+28h] [rbp-50h] BYREF
  int v11; // [rsp+30h] [rbp-48h] BYREF
  __int16 v12; // [rsp+34h] [rbp-44h]
  __int16 v13; // [rsp+36h] [rbp-42h]
  int v14; // [rsp+38h] [rbp-40h]

  if ( *(_BYTE *)pv && !sub_180041CE4() )
  {
    sub_180041F1C(&SRWLock, (_RTL_SRWLOCK *)pv + 5);
    v13 = 0;
    v11 = a2;
    v12 = a3;
    v14 = a4;
    sub_18004352C((__int64)pv + 232, &v11, 0xCuLL);
    if ( !*((_BYTE *)pv + 64) )
    {
      if ( !*((_QWORD *)pv + 7) )
      {
        sub_180133778((__int64)v9);
        ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)sub_180136D30, pv, 0LL);
        sub_1800733B8((_TP_TIMER **)pv + 7, ThreadpoolTimer);
        sub_180068348((__int64)v9);
      }
      sub_180073400((_TP_TIMER **)pv + 7, (_BYTE *)pv + 64, 5000LL);
    }
    if ( SRWLock )
      RtlReleaseSRWLockExclusive(SRWLock);
  }
}
