/*
 * XREFs of ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180210350
 * Callers:
 *     ?GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z @ 0x180095BB8 (-GetCurrentSKUId@CLicensingMappings@@SAJPEAU_GUID@@@Z.c)
 *     ?GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z @ 0x180095D40 (-GetLicensingInformation@CLicensingMappings@@SAJPEAUSLicensingData@1@@Z.c)
 *     ?GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z @ 0x18020F8B0 (-GetActivationErrorDetailsFromCloud@CEMErrorHandler@@SAJJPEAPEAG0@Z.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ??$GetStringCchLength@K@?$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z @ 0x180082C5C (--$GetStringCchLength@K@-$CGlobalHelpersT@VCEmptyType@@@@SAJPEBGPEAKK@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180095790 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ??1CNameValuePairs@@QEAA@XZ @ 0x18020FEA0 (--1CNameValuePairs@@QEAA@XZ.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x1802100F8 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802148D0 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x1802155D0 (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CProviderUtils::GetLicensingStatus(struct CNameValuePairs::LICENSING_STATUS_INFO *a1)
{
  _DWORD *v2; // rsi
  __int64 v3; // rbx
  int v4; // edi
  int v5; // ecx
  PBYTE v6; // r14
  unsigned int v7; // edx
  int StringCch; // eax
  int v9; // eax
  unsigned int v10; // ebx
  int v11; // eax
  int LicensingStatusInfo; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v14; // rax
  PBYTE ppbValue; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD *v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  char v19[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-B8h]
  __int64 v21; // [rsp+50h] [rbp-B0h]
  __int64 v22; // [rsp+58h] [rbp-A8h]
  __int64 v23; // [rsp+60h] [rbp-A0h]
  __int64 v24; // [rsp+68h] [rbp-98h]
  __int64 v25; // [rsp+70h] [rbp-90h]
  int v26; // [rsp+88h] [rbp-78h]
  int v27; // [rsp+8Ch] [rbp-74h]
  __int64 v28; // [rsp+90h] [rbp-70h]
  _BYTE v29[176]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v30; // [rsp+168h] [rbp+68h] BYREF
  UINT pcbValue; // [rsp+170h] [rbp+70h] BYREF
  SLDATATYPE peDataType; // [rsp+178h] [rbp+78h] BYREF

  v20 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  v25 = 0LL;
  v26 = 0;
  v27 = 0;
  v28 = 0LL;
  ppbValue = 0LL;
  v2 = 0LL;
  v17 = 0LL;
  v3 = 0LL;
  v18 = 0LL;
  memset_0(v29, 0, 0x88uLL);
  if ( SLGetWindowsInformation(L"Security-SPP-Action-StateData", &peDataType, &pcbValue, &ppbValue) < 0 )
  {
    v4 = -2147467259;
LABEL_3:
    v5 = v4;
LABEL_4:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
    goto LABEL_23;
  }
  v6 = ppbValue;
  if ( ppbValue )
  {
    StringCch = CGlobalHelpersT<CEmptyType>::GetStringCchLength<unsigned long>(ppbValue, &v30);
    v4 = StringCch;
    if ( StringCch < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(StringCch);
      goto LABEL_13;
    }
    v7 = v30;
  }
  else
  {
    v7 = 0;
  }
  v9 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v6, v7, &v17);
  v4 = v9;
  if ( v9 < 0 )
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
  v2 = v17;
LABEL_13:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 < 0 )
    goto LABEL_3;
  if ( v2 )
  {
    v10 = *(v2 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v11 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v2, v10, &v18);
    v4 = v11;
    if ( v11 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
    v3 = v18;
  }
  else
  {
    v4 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  if ( v4 < 0 )
    goto LABEL_3;
  CNameValuePairs::ParsePolicy((CNameValuePairs *)v29, (const unsigned __int16 *)v2);
  LicensingStatusInfo = CNameValuePairs::GetLicensingStatusInfo(
                          (CNameValuePairs *)v29,
                          (struct CNameValuePairs::LICENSING_STATUS_INFO *)v19);
  if ( LicensingStatusInfo < 0 )
  {
    v4 = LicensingStatusInfo;
    v5 = LicensingStatusInfo;
    goto LABEL_4;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a1, (__int64)v19);
LABEL_23:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v4);
  CNameValuePairs::~CNameValuePairs((CNameValuePairs *)v29);
  if ( v3 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, (LPVOID)(v3 - 4));
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  if ( v2 )
  {
    v14 = GetProcessHeap();
    HeapFree(v14, 0, v2 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
  }
  if ( ppbValue )
  {
    LocalFree(ppbValue);
    ppbValue = 0LL;
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)v19);
  return (unsigned int)v4;
}
