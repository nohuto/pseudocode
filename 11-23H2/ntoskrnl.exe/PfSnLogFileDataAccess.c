/*
 * XREFs of PfSnLogFileDataAccess
 * Callers:
 *     PfFileInfoNotify
 * Callees:
 *     ExReleaseRundownProtection_0
 *     PfSnCheckLoggingForThread
 *     PfSnLogPageFaultCommon
 *     PfSnReferenceProcessTrace
 */

void __fastcall PfSnLogFileDataAccess(_QWORD *a1, unsigned __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v9; // rax
  _EX_RUNDOWN_REF *v10; // rsi
  __int64 v11; // rbx
  unsigned __int64 i; // rdi

  v9 = PfSnReferenceProcessTrace(*(_QWORD *)(a3 + 544));
  v10 = (_EX_RUNDOWN_REF *)v9;
  if ( v9 )
  {
    if ( (unsigned int)PfSnCheckLoggingForThread(a3, v9, 0) )
    {
      v11 = a5;
      for ( i = a4 & 0xFFFFFFFFFFFFF000uLL; v11; --v11 )
      {
        if ( (int)PfSnLogPageFaultCommon((__int64)v10, a1, a2, i, 0) < 0 )
        {
          break;
        }
        i += 4096LL;
      }
    }
    ExReleaseRundownProtection_0(v10 + 45);
  }
}
