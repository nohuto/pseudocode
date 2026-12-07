/*
 * XREFs of _lambda_8d077bb7169ba1f271733a2621342a1b_::operator()
 * Callers:
 *     ?RIMCallBack@CBaseInput@@AEAAXPEAURIMDevChangeStruct@@@Z
 * Callees:
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

__int64 __fastcall lambda_8d077bb7169ba1f271733a2621342a1b_::operator()(_QWORD *a1, __int64 a2, int a3)
{
  __int64 v4; // rdi
  unsigned __int64 *v6; // rbx
  unsigned int v7; // edi

  v4 = 2LL * (unsigned int)(a3 - 1);
  if ( *((_DWORD *)&off_1C0239570 + 4 * (unsigned int)(a3 - 1) + 2) != a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2221);
  }
  v6 = *(unsigned __int64 **)(*a1 + 1256LL);
  RIMLockExclusive(v6);
  v7 = ((__int64 (__fastcall *)(_QWORD, __int64))*(&off_1C0239570 + v4))(*a1, a2);
  CInpPushLock::UnLockExclusive((CInpPushLock *)v6);
  return v7;
}
