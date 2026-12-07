/*
 * XREFs of sub_1800814D3
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall sub_1800814D3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        int a8,
        int a9,
        int a10,
        int a11,
        int a12,
        int a13,
        int a14,
        int a15,
        int a16,
        int a17,
        int a18,
        int a19,
        __int64 a20,
        int a21)
{
  if ( a21 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CAudioSessionInstanceId::Initialize", 790, a21);
    JUMPOUT(0x1800502CFLL);
  }
  JUMPOUT(0x1800500CELL);
}
