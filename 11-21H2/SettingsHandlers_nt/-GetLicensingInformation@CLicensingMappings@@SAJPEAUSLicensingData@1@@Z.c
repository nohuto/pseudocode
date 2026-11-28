/*
 * XREFs of ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180095D40
 * Callers:
 *     ?SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ @ 0x1800954F0 (-SetPageBasedOnLicenseState@CLicensingPage@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180095790 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?GetLastActivationError@CProviderUtils@@SAJPEAJ@Z @ 0x1802102C4 (-GetLastActivationError@CProviderUtils@@SAJPEAJ@Z.c)
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180210350 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802108CC (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     ?MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z @ 0x180213F54 (-MapActivationResultToErrorType@CErrorMapping@@SAXJPEAW4tagE_ACTIVATION_RESULT_TYPE@1@@Z.c)
 *     memcpy_0 @ 0x1802350EB (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLicensingMappings::GetLicensingInformation(struct CLicensingMappings::SLicensingData *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // edi
  int v4; // eax
  int v5; // esi
  int v6; // eax
  int v7; // r14d
  __int64 v8; // rdx
  _WORD *v9; // rcx
  __int64 v10; // r8
  __int16 v11; // ax
  _WORD *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  _WORD *v15; // rcx
  __int64 v16; // r9
  __int16 v17; // ax
  _WORD *v18; // rax
  __int64 v19; // r8
  _WORD *v20; // rcx
  __int64 v21; // r9
  __int16 v22; // ax
  _WORD *v23; // rax
  _WORD *v24; // rcx
  __int64 v25; // r8
  __int16 v26; // ax
  _WORD *v27; // rax
  int v28; // eax
  int v29; // r10d
  __int16 v30; // ax
  int v31; // esi
  int v33; // [rsp+20h] [rbp-E0h] BYREF
  int v34[3]; // [rsp+24h] [rbp-DCh] BYREF
  int v35; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v36; // [rsp+38h] [rbp-C8h]
  __int64 v37; // [rsp+40h] [rbp-C0h]
  __int64 v38; // [rsp+48h] [rbp-B8h]
  __int64 v39; // [rsp+50h] [rbp-B0h]
  __int64 v40; // [rsp+58h] [rbp-A8h]
  __int64 v41; // [rsp+60h] [rbp-A0h]
  int v42; // [rsp+68h] [rbp-98h]
  int v43; // [rsp+70h] [rbp-90h]
  int v44; // [rsp+74h] [rbp-8Ch]
  __int64 v45; // [rsp+78h] [rbp-88h]
  __int64 v46; // [rsp+80h] [rbp-80h]
  _DWORD Src[3]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v48[12]; // [rsp+9Ch] [rbp-64h] BYREF
  _BYTE v49[520]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v50[520]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _BYTE v51[520]; // [rsp+4B8h] [rbp+3B8h] BYREF
  int v52; // [rsp+6C0h] [rbp+5C0h]
  int v53; // [rsp+6C4h] [rbp+5C4h]
  int v54; // [rsp+6C8h] [rbp+5C8h]
  int v55; // [rsp+6CCh] [rbp+5CCh]
  BOOL v56; // [rsp+6D0h] [rbp+5D0h]
  int v57; // [rsp+6D4h] [rbp+5D4h]

  v2 = 0LL;
  v3 = 0;
  v4 = SLIsWindowsGenuineLocal(&v33);
  if ( v4 < 0 )
    CProviderUtils::LogError(v4, 0x1C27u);
  v36 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v41 = 0LL;
  v45 = 0LL;
  v46 = 0LL;
  v5 = 0;
  if ( (int)CProviderUtils::GetLicensingStatus((struct CNameValuePairs::LICENSING_STATUS_INFO *)&v35) >= 0 )
    v5 = v42;
  memset_0(Src, 0, 0x648uLL);
  v6 = v54;
  if ( v5 == 1 )
    v6 = 1;
  v54 = v6;
  if ( v33 || (v52 = 1, v5 != 2) )
    v52 = 0;
  Src[2] = v35;
  v7 = v44;
  Src[1] = v44;
  if ( v40 )
  {
    v8 = 6LL;
    v9 = v48;
    v10 = v40 - (_QWORD)v48;
    do
    {
      if ( v8 == -2147483640 )
        break;
      v11 = *(_WORD *)((char *)v9 + v10);
      if ( !v11 )
        break;
      *v9++ = v11;
      --v8;
    }
    while ( v8 );
    v12 = v9 - 1;
    if ( v8 )
      v12 = v9;
    *v12 = 0;
    v3 = v8 == 0 ? 0x8007007A : 0;
    if ( !v8 )
      goto LABEL_18;
  }
  v13 = 260LL;
  if ( v39 )
  {
    v14 = 260LL;
    v15 = v49;
    v16 = v39 - (_QWORD)v49;
    do
    {
      if ( v14 == -2147483386 )
        break;
      v17 = *(_WORD *)((char *)v15 + v16);
      if ( !v17 )
        break;
      *v15++ = v17;
      --v14;
    }
    while ( v14 );
    v18 = v15 - 1;
    if ( v14 )
      v18 = v15;
    *v18 = 0;
    v3 = v14 == 0 ? 0x8007007A : 0;
    if ( !v14 )
      goto LABEL_18;
  }
  if ( v38 )
  {
    v19 = 260LL;
    v20 = v50;
    v21 = v38 - (_QWORD)v50;
    do
    {
      if ( v19 == -2147483386 )
        break;
      v22 = *(_WORD *)((char *)v20 + v21);
      if ( !v22 )
        break;
      *v20++ = v22;
      --v19;
    }
    while ( v19 );
    v23 = v20 - 1;
    if ( v19 )
      v23 = v20;
    *v23 = 0;
    v3 = v19 == 0 ? 0x8007007A : 0;
    if ( !v19 )
      goto LABEL_18;
  }
  if ( !v37 )
    goto LABEL_70;
  v24 = v51;
  v25 = v37 - (_QWORD)v51;
  do
  {
    if ( v13 == -2147483386 )
      break;
    v26 = *(_WORD *)((char *)v24 + v25);
    if ( !v26 )
      break;
    *v24++ = v26;
    --v13;
  }
  while ( v13 );
  v27 = v24 - 1;
  if ( v13 )
    v27 = v24;
  *v27 = 0;
  v3 = v13 == 0 ? 0x8007007A : 0;
  if ( !v13 )
  {
LABEL_18:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v3);
  }
  else
  {
LABEL_70:
    if ( (unsigned int)(v7 - 4) <= 1 || (v28 = _o__wcsicmp(v41, L"Volume:GVLK"), v55 = 0, !v28) )
      v55 = 1;
    if ( (int)CProviderUtils::GetLastActivationError(v34) >= 0 && v34[0] < 0 )
    {
      CErrorMapping::MapActivationResultToErrorType(v34[0], (enum CErrorMapping::tagE_ACTIVATION_RESULT_TYPE *)Src);
      if ( v55 )
      {
        if ( v29 == -2147156974 || v29 == -2147024773 )
          goto LABEL_58;
        v30 = HIWORD(v29) & 0x1FFF;
        v31 = 0;
        if ( (HIWORD(v29) & 0x1FFF) == 0xC
          || v30 == 25
          || v30 == 885
          || v29 == -2147024883
          || (unsigned int)(v29 + 2147012896) <= 0xC0 )
        {
          v31 = 1;
        }
        CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
        v3 = 0;
        if ( v31 )
LABEL_58:
          Src[0] = 19;
      }
    }
    v56 = v7 == 8;
    if ( HIDWORD(v45) )
    {
      if ( SHIDWORD(v45) > 0 )
      {
        while ( *(_DWORD *)(v46 + 4 * v2) != 2 )
        {
          if ( ++v2 >= SHIDWORD(v45) )
            goto LABEL_66;
        }
        v53 = 1;
      }
    }
    else
    {
      v53 = 0;
    }
LABEL_66:
    v57 = v43;
    memcpy_0(a1, Src, 0x648uLL);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v3);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v35);
  return v3;
}
