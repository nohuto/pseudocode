/*
 * XREFs of BfeArrayValidate @ 0x1C019EDD0
 * Callers:
 *     BfeIPsecIdValidate @ 0x1C019EE94 (BfeIPsecIdValidate.c)
 * Callees:
 *     WfpReportError @ 0x1C00625B0 (WfpReportError.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0064288 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00C66A0 (__security_check_cookie.c)
 *     WfpReportSysErrorAsHResult @ 0x1C016EC6C (WfpReportSysErrorAsHResult.c)
 *     BfeIPsecTokenValidate @ 0x1C019EF20 (BfeIPsecTokenValidate.c)
 */

__int64 __fastcall BfeArrayValidate(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rsi

  v2 = 0LL;
  v3 = a1;
  if ( !a1 && a2 )
  {
    v4 = WfpReportSysErrorAsNtStatus(0LL, (int)"BfeArrayValidate", -1071513572);
LABEL_10:
    v2 = v4;
LABEL_11:
    if ( v2 )
    {
LABEL_12:
      WfpReportError(v2, (int)"BfeArrayValidate");
      return v2;
    }
    return v2;
  }
  v5 = 24 * a2;
  if ( !is_mul_ok(a2, 0x18uLL) )
  {
    v4 = WfpReportSysErrorAsHResult(a1, "ULongLongMult", -2147024362);
    goto LABEL_10;
  }
  v6 = v5 + a1;
  if ( a1 < v5 + a1 )
  {
    while ( 1 )
    {
      v2 = BfeIPsecTokenValidate(v3);
      if ( v2 )
        goto LABEL_12;
      v3 += 24LL;
      if ( v3 >= v6 )
        goto LABEL_11;
    }
  }
  return v2;
}
