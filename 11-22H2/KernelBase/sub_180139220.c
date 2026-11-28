/*
 * XREFs of sub_180139220 @ 0x180139220
 * Callers:
 *     sub_18013A1A0 @ 0x18013A1A0 (sub_18013A1A0.c)
 * Callees:
 *     sub_180041CE4 @ 0x180041CE4 (sub_180041CE4.c)
 *     sub_180041E5C @ 0x180041E5C (sub_180041E5C.c)
 *     sub_180041F1C @ 0x180041F1C (sub_180041F1C.c)
 *     sub_180068348 @ 0x180068348 (sub_180068348.c)
 *     CreateThreadpoolTimer @ 0x180073380 (CreateThreadpoolTimer.c)
 *     sub_1800733B8 @ 0x1800733B8 (sub_1800733B8.c)
 *     sub_180073400 @ 0x180073400 (sub_180073400.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 *     sub_180133778 @ 0x180133778 (sub_180133778.c)
 *     sub_1801390AC @ 0x1801390AC (sub_1801390AC.c)
 */

void __fastcall sub_180139220(_QWORD *pv, unsigned int a2, __int64 a3)
{
  _TP_TIMER *ThreadpoolTimer; // rax
  char v7; // [rsp+30h] [rbp-28h]
  char v8; // [rsp+60h] [rbp+8h] BYREF
  PRTL_SRWLOCK SRWLock; // [rsp+78h] [rbp+20h] BYREF

  if ( *(_BYTE *)pv )
  {
    if ( qword_180384D88 )
    {
      v7 = 0;
      qword_180384D88(a2, 0LL, a3, 1LL, 0LL, 0LL, v7, 1LL);
    }
    if ( sub_180041E5C(pv) && sub_1801390AC((_RTL_SRWLOCK *)pv[3], a2, a3) && !sub_180041CE4() )
    {
      sub_180041F1C(&SRWLock, (_RTL_SRWLOCK *)pv + 4);
      if ( !*((_BYTE *)pv + 65) )
      {
        if ( !pv[6] )
        {
          sub_180133778((__int64)&v8);
          ThreadpoolTimer = CreateThreadpoolTimer((PTP_TIMER_CALLBACK)pfnti, pv, 0LL);
          sub_1800733B8((_TP_TIMER **)pv + 6, ThreadpoolTimer);
          sub_180068348((__int64)&v8);
        }
        sub_180073400((_TP_TIMER **)pv + 6, (_BYTE *)pv + 65, 300000LL);
      }
      if ( SRWLock )
        RtlReleaseSRWLockExclusive(SRWLock);
    }
  }
}
