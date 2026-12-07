/*
 * XREFs of sub_180081695
 * Callers:
 *     <none>
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?SetString@?$CSimpleStringT@G$0A@@ATL@@QEAAXPEBGH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall sub_180081695(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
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
        __int64 a18,
        int a19)
{
  if ( a19 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("CAppInstanceId::Initialize", 633, a19);
    JUMPOUT(0x1800509DBLL);
  }
  JUMPOUT(0x180050865LL);
}
