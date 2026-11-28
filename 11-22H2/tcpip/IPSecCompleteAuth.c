/*
 * XREFs of IPSecCompleteAuth @ 0x1C026AC70
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1C01A7CC0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspCompleteOutbound @ 0x1C0264728 (IpSecEspCompleteOutbound.c)
 *     IpSecAhCompleteInbound @ 0x1C0265708 (IpSecAhCompleteInbound.c)
 *     IpSecAhCompleteOutbound @ 0x1C02658B0 (IpSecAhCompleteOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C00DE790 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPsecCleanupAuthContext @ 0x1C026B548 (IPsecCleanupAuthContext.c)
 */

__int64 __fastcall IPSecCompleteAuth(__int64 a1, __int64 a2, UCHAR *a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // rbx
  void *v9; // rcx
  __int64 v10; // rax
  NTSTATUS v11; // eax
  __int64 v12; // rcx

  v6 = 0LL;
  if ( !a5 )
  {
    if ( *(_DWORD *)a2 )
    {
      *a6 = 1;
    }
    else
    {
      *a6 = 0;
      v9 = *(void **)(a2 + 8);
      if ( v9 )
      {
        v11 = BCryptFinishHash(v9, a3, *((_DWORD *)&unk_1C021A898 + 48 * *(unsigned __int8 *)(a1 + 1)), 0);
        if ( !v11 )
        {
          IPsecCleanupAuthContext(a1, a2);
          return v6;
        }
        v10 = WfpReportSysErrorAsNtStatus(v12, (int)"BCryptFinishHash", v11);
      }
      else
      {
        v10 = WfpReportAppErrorAsNtStatus(0LL, (int)"IPSecCompleteAuth", -1073741816);
      }
      v6 = v10;
      if ( v10 )
        WfpReportErrorIPSec(v10, "IPSecCompleteAuth", 640LL);
    }
  }
  return v6;
}
