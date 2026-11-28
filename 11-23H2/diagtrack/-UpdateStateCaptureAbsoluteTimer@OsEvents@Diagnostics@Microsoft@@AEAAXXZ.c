/*
 * XREFs of ?UpdateStateCaptureAbsoluteTimer@OsEvents@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017E8E0
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x18017A8D0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ??0OsEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x18017C0E8 (--0OsEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z @ 0x18017C5EC (-OnTimerCallback@OsEvents@Diagnostics@Microsoft@@AEAAXAEBU_TP_TIMER@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::OsEvents::UpdateStateCaptureAbsoluteTimer(
        Microsoft::Diagnostics::OsEvents *this)
{
  _TP_TIMER *v2; // rcx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp+8h] BYREF
  _FILETIME pftDueTime; // [rsp+38h] [rbp+10h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (_TP_TIMER *)*((_QWORD *)this + 1);
  *(_QWORD *)&SystemTimeAsFileTime += 288000000000LL;
  pftDueTime = SystemTimeAsFileTime;
  SetThreadpoolTimer(v2, &pftDueTime, 0x1B77400u, 0xEA60u);
}
