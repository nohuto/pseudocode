/*
 * XREFs of ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x18028E7CC
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x18028A730 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ @ 0x1800E7794 (--1-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAA@XZ.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x1800E888C (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x1800EA798 (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x18028A500 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x18028AC24 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ?Insert@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x18028ECF0 (-Insert@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJHAEBW4.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CNameValuePairs::GetLicensingStatusInfo(
        CNameValuePairs *this,
        struct CNameValuePairs::LICENSING_STATUS_INFO *a2)
{
  __int64 v4; // rdx
  int i; // esi
  int v6; // eax
  int v7; // ebx
  int v8; // ecx
  _DWORD *v9; // rsi
  unsigned int v10; // ebx
  int v11; // eax
  _DWORD *v12; // rsi
  unsigned int v13; // ebx
  int v14; // eax
  _DWORD *v15; // rsi
  unsigned int v16; // ebx
  int v17; // eax
  _DWORD *v18; // rsi
  unsigned int v19; // ebx
  int v20; // eax
  _DWORD *v21; // rsi
  unsigned int v22; // ebx
  int v23; // eax
  _DWORD *v24; // rsi
  unsigned int v25; // ebx
  int v26; // eax
  int v28; // [rsp+28h] [rbp-29h] BYREF
  unsigned int v29; // [rsp+2Ch] [rbp-25h]
  __int64 v30; // [rsp+30h] [rbp-21h]
  int v31; // [rsp+38h] [rbp-19h] BYREF
  __int64 v32; // [rsp+40h] [rbp-11h] BYREF
  __int64 v33; // [rsp+48h] [rbp-9h] BYREF
  __int64 v34; // [rsp+50h] [rbp-1h] BYREF
  __int64 v35; // [rsp+58h] [rbp+7h] BYREF
  __int64 v36; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v37; // [rsp+68h] [rbp+17h] BYREF
  int v38; // [rsp+70h] [rbp+1Fh]
  int v39; // [rsp+74h] [rbp+23h]
  int v40; // [rsp+78h] [rbp+27h]
  int v41; // [rsp+7Ch] [rbp+2Bh]
  _QWORD v42[2]; // [rsp+80h] [rbp+2Fh] BYREF
  int v43; // [rsp+90h] [rbp+3Fh]

  v32 = 0LL;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
  v42[0] = 0LL;
  v42[1] = 0LL;
  v28 = 0;
  v4 = 0LL;
  v29 = 0;
  v30 = 0LL;
  for ( i = 0; i < *((_DWORD *)this + 27); ++i )
  {
    v6 = CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Insert(
           &v28,
           v4,
           *((_QWORD *)this + 14) + 4LL * i);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = v6;
LABEL_6:
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
      goto LABEL_39;
    }
    v4 = v29;
  }
  v9 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v9 )
  {
    v10 = *(v9 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v11 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v9, v10, &v33);
    v7 = v11;
    if ( v11 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v11);
  }
  else
  {
    v7 = 0;
    v33 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_12;
  v12 = (_DWORD *)*((_QWORD *)this + 3);
  if ( v12 )
  {
    v13 = *(v12 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v14 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v12, v13, &v32);
    v7 = v14;
    if ( v14 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v14);
  }
  else
  {
    v7 = 0;
    v32 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_12;
  v15 = (_DWORD *)*((_QWORD *)this + 9);
  if ( v15 )
  {
    v16 = *(v15 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v17 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v15, v16, &v35);
    v7 = v17;
    if ( v17 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v17);
  }
  else
  {
    v7 = 0;
    v35 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_12;
  v18 = (_DWORD *)*((_QWORD *)this + 10);
  if ( v18 )
  {
    v19 = *(v18 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v20 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v18, v19, &v36);
    v7 = v20;
    if ( v20 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v20);
  }
  else
  {
    v7 = 0;
    v36 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_12;
  v21 = (_DWORD *)*((_QWORD *)this + 11);
  if ( v21 )
  {
    v22 = *(v21 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v23 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v21, v22, &v37);
    v7 = v23;
    if ( v23 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v23);
  }
  else
  {
    v7 = 0;
    v37 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
    goto LABEL_12;
  v24 = (_DWORD *)*((_QWORD *)this + 7);
  if ( v24 )
  {
    v25 = *(v24 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v26 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v24, v25, &v34);
    v7 = v26;
    if ( v26 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v26);
  }
  else
  {
    v7 = 0;
    v34 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  if ( v7 < 0 )
  {
LABEL_12:
    v8 = v7;
    goto LABEL_6;
  }
  v39 = *((_DWORD *)this + 16);
  v31 = *((_DWORD *)this + 8);
  v40 = *((_DWORD *)this + 13);
  v41 = *((_DWORD *)this + 24);
  v43 = *((_DWORD *)this + 17);
  v38 = *((_DWORD *)this + 12);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap((int *)v42, &v28);
  CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a2, (__int64)&v31);
LABEL_39:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v7);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::~CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>((__int64)&v28);
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v31);
  return (unsigned int)v7;
}
