/*
 * XREFs of IPSecProcessConf @ 0x1C026C2E8
 * Callers:
 *     IpSecEspDecryptInbound @ 0x1C01A8E30 (IpSecEspDecryptInbound.c)
 *     IpSecEspProcessOutbound @ 0x1C02661A0 (IpSecEspProcessOutbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x1C0257760 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecProcessConf(
        __int64 a1,
        UCHAR *a2,
        int a3,
        ULONG a4,
        PUCHAR pbOutput,
        PUCHAR pbIV,
        __int64 a7,
        int a8)
{
  __int64 v8; // rbx
  int IsOperationAesGcm; // eax
  ULONG v12; // r9d
  ULONG cbIV; // r10d
  ULONG cbOutput; // r11d
  __int64 v15; // rcx
  void *v16; // r9
  void *v17; // rcx
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  const char *v20; // rdx
  __int64 v21; // rax
  ULONG pcbResult; // [rsp+78h] [rbp+20h] BYREF

  pcbResult = a4;
  v8 = 0LL;
  if ( !a8 )
  {
    IsOperationAesGcm = IPSecIsOperationAesGcm(0LL, a1);
    v15 = a7;
    if ( IsOperationAesGcm )
    {
      if ( v12 < cbIV )
      {
        *(_DWORD *)(a7 + 200) &= ~1u;
        *(_DWORD *)(v15 + 208) = 1;
      }
      v16 = (void *)(v15 + 120);
    }
    else
    {
      v16 = 0LL;
    }
    v17 = *(void **)v15;
    if ( a3 )
    {
      v18 = BCryptEncrypt(v17, a2, cbOutput, v16, pbIV, cbIV, pbOutput, cbOutput, &pcbResult, 0);
      if ( !v18 )
        return v8;
      v20 = "BCryptEncrypt";
    }
    else
    {
      v18 = BCryptDecrypt(v17, a2, cbOutput, v16, pbIV, cbIV, pbOutput, cbOutput, &pcbResult, 0);
      if ( !v18 )
        return v8;
      v20 = "BCryptDecrypt";
    }
    v21 = WfpReportSysErrorAsNtStatus(v19, (int)v20, v18);
    v8 = v21;
    if ( v21 )
      WfpReportErrorIPSec(v21, "IPSecProcessConf", 875LL);
  }
  return v8;
}
