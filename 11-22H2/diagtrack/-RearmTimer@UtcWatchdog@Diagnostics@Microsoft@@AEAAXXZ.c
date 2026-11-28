/*
 * XREFs of ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180117354
 * Callers:
 *     ?NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ @ 0x18010AE40 (-NotifySettingUpdate@UtcWatchdog@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     _lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_::operator() @ 0x1801D6264 (_lambda_a9f64d81c654e36c32d0f22a1f5ab6d8_--operator().c)
 *     ?StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801D9374 (-StartTimer@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::UtcWatchdog::RearmTimer(Microsoft::Diagnostics::UtcWatchdog *this)
{
  __int64 v1; // rax
  _TP_TIMER *v2; // r10
  DWORD v3; // r9d
  _FILETIME *v4; // rdx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 26) )
  {
    v1 = *((unsigned int *)this + 47);
    v2 = (_TP_TIMER *)*((_QWORD *)this + 26);
    if ( (_DWORD)v1 )
    {
      v3 = 1800000;
      v4 = (_FILETIME *)&v5;
      v5 = -10000 * v1;
    }
    else
    {
      v3 = 0;
      v4 = 0LL;
    }
    SetThreadpoolTimer(v2, v4, 0, v3);
  }
}
