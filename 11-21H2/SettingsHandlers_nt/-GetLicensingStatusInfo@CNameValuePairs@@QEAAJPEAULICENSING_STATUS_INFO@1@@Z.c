/*
 * XREFs of ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802148D0
 * Callers:
 *     ?GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z @ 0x180210350 (-GetLicensingStatus@CProviderUtils@@SAJPEAULICENSING_STATUS_INFO@CNameValuePairs@@@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CreateInternal@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z @ 0x180088CFC (-CreateInternal@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@KAJPEBGKPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ @ 0x180095790 (--1LICENSING_STATUS_INFO@CNameValuePairs@@QEAA@XZ.c)
 *     ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1800964E0 (-SetSize@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ??4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z @ 0x1802100F8 (--4LICENSING_STATUS_INFO@CNameValuePairs@@QEAAAEAU01@AEBU01@@Z.c)
 *     ?Swap@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z @ 0x180210994 (-Swap@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAXPEAV1@@Z.c)
 *     ?Append@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x180214644 (-Append@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBW4t.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CNameValuePairs::GetLicensingStatusInfo(
        CNameValuePairs *this,
        struct CNameValuePairs::LICENSING_STATUS_INFO *a2)
{
  int v4; // esi
  int v5; // eax
  int v6; // ebx
  _DWORD *v7; // rsi
  int v8; // ecx
  unsigned int v9; // ebx
  int v10; // eax
  _DWORD *v11; // rsi
  unsigned int v12; // ebx
  int v13; // eax
  _DWORD *v14; // rsi
  unsigned int v15; // ebx
  int v16; // eax
  _DWORD *v17; // rsi
  unsigned int v18; // ebx
  int v19; // eax
  _DWORD *v20; // rsi
  unsigned int v21; // ebx
  int v22; // eax
  _DWORD *v23; // rsi
  unsigned int v24; // ebx
  int v25; // eax
  void *v26; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v29; // [rsp+28h] [rbp-29h] BYREF
  LPVOID lpMem; // [rsp+30h] [rbp-21h]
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
  v29 = 0LL;
  lpMem = 0LL;
  v4 = 0;
  if ( *((int *)this + 27) > 0 )
  {
    while ( 1 )
    {
      v5 = CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Append(
             (__int64)&v29,
             (_DWORD *)(*((_QWORD *)this + 14) + 4LL * v4));
      v6 = v5;
      if ( v5 < 0 )
        break;
      if ( ++v4 >= *((_DWORD *)this + 27) )
        goto LABEL_4;
    }
    v8 = v5;
    goto LABEL_7;
  }
LABEL_4:
  v7 = (_DWORD *)*((_QWORD *)this + 5);
  if ( v7 )
  {
    v9 = *(v7 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v10 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v7, v9, &v33);
    v6 = v10;
    if ( v10 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
  }
  else
  {
    v6 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_11;
  v11 = (_DWORD *)*((_QWORD *)this + 3);
  if ( v11 )
  {
    v12 = *(v11 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v13 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v11, v12, &v32);
    v6 = v13;
    if ( v13 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
  }
  else
  {
    v6 = 0;
    v32 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_11;
  v14 = (_DWORD *)*((_QWORD *)this + 9);
  if ( v14 )
  {
    v15 = *(v14 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v16 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v14, v15, &v35);
    v6 = v16;
    if ( v16 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v16);
  }
  else
  {
    v6 = 0;
    v35 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_11;
  v17 = (_DWORD *)*((_QWORD *)this + 10);
  if ( v17 )
  {
    v18 = *(v17 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v19 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v17, v18, &v36);
    v6 = v19;
    if ( v19 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v19);
  }
  else
  {
    v6 = 0;
    v36 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_11;
  v20 = (_DWORD *)*((_QWORD *)this + 11);
  if ( v20 )
  {
    v21 = *(v20 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v22 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v20, v21, &v37);
    v6 = v22;
    if ( v22 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v22);
  }
  else
  {
    v6 = 0;
    v37 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
    goto LABEL_11;
  v23 = (_DWORD *)*((_QWORD *)this + 7);
  if ( v23 )
  {
    v24 = *(v23 - 1);
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0);
    v25 = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::CreateInternal(v23, v24, &v34);
    v6 = v25;
    if ( v25 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v25);
  }
  else
  {
    v6 = 0;
    v34 = 0LL;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  if ( v6 < 0 )
  {
LABEL_11:
    v8 = v6;
LABEL_7:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
    goto LABEL_38;
  }
  v39 = *((_DWORD *)this + 16);
  v31 = *((_DWORD *)this + 8);
  v40 = *((_DWORD *)this + 13);
  v41 = *((_DWORD *)this + 24);
  v43 = *((_DWORD *)this + 17);
  v38 = *((_DWORD *)this + 12);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Swap(
    (int *)v42,
    (int *)&v29);
  CNameValuePairs::LICENSING_STATUS_INFO::operator=((__int64)a2, (__int64)&v31);
LABEL_38:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v6);
  CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::SetSize(
    (__int64)&v29,
    0);
  v26 = lpMem;
  if ( lpMem )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
  }
  CNameValuePairs::LICENSING_STATUS_INFO::~LICENSING_STATUS_INFO((CNameValuePairs::LICENSING_STATUS_INFO *)&v31);
  return (unsigned int)v6;
}
