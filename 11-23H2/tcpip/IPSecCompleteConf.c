/*
 * XREFs of IPSecCompleteConf @ 0x1C026BD98
 * Callers:
 *     IpSecEspCompleteOutbound @ 0x1C0265758 (IpSecEspCompleteOutbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C0265A04 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C017D104 (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x1C0257760 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecCompleteConf(__int64 a1, __int64 a2, int a3, int a4, PUCHAR pbIV, _DWORD *a6)
{
  __int64 v6; // rbx
  __int64 v8; // rdx
  __int64 v9; // r10
  _DWORD *v10; // r11
  void *v11; // r9
  void *v12; // rcx
  NTSTATUS v13; // eax
  __int64 v14; // rcx
  const char *v15; // rdx
  __int64 v16; // rax
  ULONG cbIV; // [rsp+28h] [rbp-30h]
  ULONG pcbResult; // [rsp+78h] [rbp+20h] BYREF

  v6 = 0LL;
  pcbResult = 0;
  *a6 = 0;
  if ( !a4 )
  {
    if ( (unsigned int)IPSecIsOperationAesGcm(0LL, a1) )
    {
      *v10 = 1;
      if ( !*(_DWORD *)(v9 + 208) )
      {
        v11 = (void *)(v9 + 120);
        *(_DWORD *)(v9 + 200) &= ~1u;
        v12 = *(void **)v9;
        cbIV = (unsigned __int8)byte_1C021D1F9[48 * *(unsigned __int8 *)(v8 + 1)];
        if ( a3 )
        {
          v13 = BCryptEncrypt(v12, 0LL, 0, v11, pbIV, cbIV, 0LL, 0, &pcbResult, 0);
          if ( !v13 )
            return v6;
          v15 = "BCryptEncrypt";
        }
        else
        {
          v13 = BCryptDecrypt(v12, 0LL, 0, v11, pbIV, cbIV, 0LL, 0, &pcbResult, 0);
          if ( !v13 )
            return v6;
          v15 = "BCryptDecrypt";
        }
        v16 = WfpReportSysErrorAsNtStatus(v14, (int)v15, v13);
        v6 = v16;
        if ( v16 )
          WfpReportErrorIPSec(v16, "IPSecCompleteConf", 952LL);
      }
    }
  }
  return v6;
}
