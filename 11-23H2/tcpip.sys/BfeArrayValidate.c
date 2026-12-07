/*
 * XREFs of BfeArrayValidate
 * Callers:
 *     BfeIPsecIdValidate
 * Callees:
 *     __security_check_cookie
 *     BfeIPsecTokenValidate
 *     WfpReportError
 *     WfpReportSysErrorAsHResult
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall BfeArrayValidate(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rbx
  _DWORD *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  unsigned __int64 v6; // rsi

  v2 = 0LL;
  v3 = (_DWORD *)a1;
  if ( !a1 && a2 )
  {
    v4 = WfpReportSysErrorAsNtStatus(0LL, "BfeArrayValidate", -1071513572);
LABEL_10:
    v2 = v4;
    goto LABEL_11;
  }
  v5 = 24 * a2;
  if ( !is_mul_ok(a2, 0x18uLL) )
  {
    v4 = WfpReportSysErrorAsHResult(a1, "ULongLongMult", -2147024362);
    goto LABEL_10;
  }
  v6 = a1 + v5;
  if ( a1 >= a1 + v5 )
  {
    return v2;
  }
  do
  {
    v2 = BfeIPsecTokenValidate(v3);
    if ( v2 )
    {
      break;
    }
    v3 += 6;
  }
  while ( (unsigned __int64)v3 < v6 );
LABEL_11:
  if ( v2 )
  {
    WfpReportError(v2, "BfeArrayValidate");
  }
  return v2;
}
