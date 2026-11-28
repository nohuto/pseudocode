/*
 * XREFs of ?pIsFileMicrosoftTrusted@@YAJPEBGPEAH@Z @ 0x1802910B4
 * Callers:
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z @ 0x180290660 (-GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA@@@details@wil@@QEAA_NXZ @ 0x180290F98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTim_ea_180290F98.c)
 */

signed int __fastcall pIsFileMicrosoftTrusted(const unsigned __int16 *a1, int *a2)
{
  signed int result; // eax
  CRYPT_PROVIDER_DATA *v5; // rax
  signed int LastError; // eax
  bool v7; // sf
  bool v8; // sf
  CRYPT_PROVIDER_SGNR *ProvSignerFromChain; // rax
  _QWORD pWVTData[3]; // [rsp+28h] [rbp-69h] BYREF
  int v11; // [rsp+40h] [rbp-51h]
  int v12; // [rsp+44h] [rbp-4Dh]
  __int64 v13; // [rsp+48h] [rbp-49h]
  _QWORD *v14; // [rsp+50h] [rbp-41h]
  __int64 v15; // [rsp+58h] [rbp-39h]
  HANDLE hStateData; // [rsp+60h] [rbp-31h]
  __int64 v17; // [rsp+68h] [rbp-29h]
  __int64 v18; // [rsp+70h] [rbp-21h]
  __int64 v19; // [rsp+78h] [rbp-19h]
  _CERT_CHAIN_POLICY_PARA pPolicyPara; // [rsp+88h] [rbp-9h] BYREF
  _CERT_CHAIN_POLICY_STATUS pPolicyStatus; // [rsp+98h] [rbp+7h] BYREF
  _QWORD v22[2]; // [rsp+B0h] [rbp+1Fh] BYREF
  __int128 v23; // [rsp+C0h] [rbp+2Fh]
  GUID pgActionID; // [rsp+D0h] [rbp+3Fh] BYREF

  if ( !a2
    && wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore_GA>::GetImpl'::`2'::impl) )
  {
    return -2147024809;
  }
  v22[1] = a1;
  v19 = 0LL;
  *a2 = 0;
  v14 = v22;
  pgActionID.Data1 = 11191659;
  *(_DWORD *)&pgActionID.Data2 = 298896708;
  *(_DWORD *)pgActionID.Data4 = -1073692020;
  *(_DWORD *)&pgActionID.Data4[4] = -292175281;
  pWVTData[0] = 88LL;
  v13 = 1LL;
  v15 = 1LL;
  pWVTData[1] = 0LL;
  pWVTData[2] = 0LL;
  v11 = 2;
  v12 = 1;
  hStateData = 0LL;
  v17 = 0LL;
  v18 = 1088LL;
  v22[0] = 32LL;
  v23 = 0LL;
  result = WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
  if ( result )
  {
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v5 = WTHelperProvDataFromStateData(hStateData);
    if ( v5 && (ProvSignerFromChain = WTHelperGetProvSignerFromChain(v5, 0, 0, 0)) != 0LL )
    {
      pPolicyPara.cbSize = 16;
      pPolicyPara.pvExtraPolicyPara = 0LL;
      memset(&pPolicyStatus, 0, sizeof(pPolicyStatus));
      pPolicyStatus.cbSize = 24;
      pPolicyPara.dwFlags = 0x10000;
      *a2 = 1;
      if ( !CertVerifyCertificateChainPolicy(
              (LPCSTR)7,
              ProvSignerFromChain->pChainContext,
              &pPolicyPara,
              &pPolicyStatus) )
        *a2 = 0;
      if ( pPolicyStatus.dwError )
        *a2 = 0;
      LODWORD(v15) = 2;
      WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
      return 0;
    }
    else
    {
      LODWORD(v15) = 2;
      WinVerifyTrust(HWND_MESSAGE|0x2LL, &pgActionID, pWVTData);
      LastError = GetLastError();
      v7 = LastError < 0;
      if ( LastError > 0 )
        v7 = 1;
      if ( !v7 )
        return -2147467259;
      result = GetLastError();
      v8 = result < 0;
      if ( result > 0 )
      {
        result = (unsigned __int16)result | 0x80070000;
        v8 = result < 0;
      }
      if ( !v8 )
        return -2147467259;
    }
  }
  return result;
}
