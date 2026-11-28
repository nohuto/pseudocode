/*
 * XREFs of IPSecSetupCryptoInfoOnSAConfInfo @ 0x1C026B3C0
 * Callers:
 *     IPSecSetupSaSecurityOperationCryptoInfo @ 0x1C025D290 (IPSecSetupSaSecurityOperationCryptoInfo.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B124 (WfpReportSysErrorAsNtStatus.c)
 *     WfpPoolAllocQualified @ 0x1C009E04C (WfpPoolAllocQualified.c)
 *     WfpReportErrorIPSec @ 0x1C017C444 (WfpReportErrorIPSec.c)
 *     IPSecIsOperationAesGcm @ 0x1C0256760 (IPSecIsOperationAesGcm.c)
 */

__int64 __fastcall IPSecSetupCryptoInfoOnSAConfInfo(__int64 a1)
{
  __int64 v1; // rax
  ULONG v3; // esi
  void *v4; // rbp
  __int64 v5; // rax
  __int64 v6; // rbx
  bool v7; // zf
  ULONG v8; // r10d
  UCHAR *v9; // r11
  ULONG cbSecret; // edx
  NTSTATUS v11; // eax
  __int64 v12; // rcx
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF
  BCRYPT_KEY_HANDLE phKey; // [rsp+68h] [rbp+10h] BYREF

  v1 = *(unsigned __int8 *)(a1 + 1);
  v14 = 0LL;
  phKey = 0LL;
  v3 = *((_DWORD *)&unk_1C021C1E0 + 12 * v1 + 10);
  v4 = (void *)*((_QWORD *)&unk_1C021C1E0 + 6 * v1 + 4);
  v5 = WfpPoolAllocQualified(v3, 64LL, 1332038473LL, &v14);
  v6 = v5;
  if ( v5 )
  {
    WfpReportErrorIPSec(v5, "IPSecCreateKeyObject", 1293LL);
LABEL_7:
    WfpReportErrorIPSec(v6, "IPSecSetupCryptoInfoOnSAConfInfo", 987LL);
    return v6;
  }
  *(_QWORD *)(a1 + 32) = v14;
  v7 = (unsigned int)IPSecIsOperationAesGcm(0LL, a1) == 0;
  cbSecret = v8 - 4;
  if ( v7 )
    cbSecret = v8;
  v11 = BCryptGenerateSymmetricKey(v4, &phKey, v9, v3, *(PUCHAR *)(a1 + 16), cbSecret, 0);
  if ( !v11 )
  {
    *(_QWORD *)(a1 + 40) = phKey;
    return v6;
  }
  v6 = WfpReportSysErrorAsNtStatus(v12, (int)"BCryptGenerateSymmetricKey", v11);
  if ( v6 )
    goto LABEL_7;
  return v6;
}
