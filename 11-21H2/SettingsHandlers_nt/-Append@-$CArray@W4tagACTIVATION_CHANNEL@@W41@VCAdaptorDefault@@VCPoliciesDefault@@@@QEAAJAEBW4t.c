/*
 * XREFs of ?Append@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJAEBW4tagACTIVATION_CHANNEL@@@Z @ 0x180214644
 * Callers:
 *     ?GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z @ 0x1802148D0 (-GetLicensingStatusInfo@CNameValuePairs@@QEAAJPEAULICENSING_STATUS_INFO@1@@Z.c)
 *     ?ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180215A80 (-ParseVLActivationOrder@CNameValuePairs@@AEAAJAEAV-$CUniqueNameValueParserDefaultT@VCAdaptorComp.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800873AC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008E248 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SetSize@?$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1800964E0 (-SetSize@-$CArray@W4tagACTIVATION_CHANNEL@@W41@VCAdaptorDefault@@VCPoliciesDefault@@@@QEAAJH@Z.c)
 *     ??$SafeMul@H@@YAJHHPEAH@Z @ 0x180210CD0 (--$SafeMul@H@@YAJHHPEAH@Z.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

__int64 __fastcall CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::Append(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // rbp
  int v5; // ebx
  int v6; // r14d
  int v7; // ecx
  int v8; // edx
  int v9; // ecx
  int v10; // ebx
  int v11; // edi
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  int v17; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int *)(a1 + 4);
  if ( (int)v2 < 0 )
  {
    v5 = -2147418113;
LABEL_12:
    v9 = v5;
LABEL_13:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v9);
    goto LABEL_35;
  }
  v6 = v2 + 1;
  if ( (int)v2 + 1 < (unsigned int)v2 )
  {
    v5 = -2147024362;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024362);
  }
  else
  {
    v5 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 >= 0 )
  {
    if ( v6 >= 0 )
      goto LABEL_11;
    v5 = -2147024362;
    v7 = -2147024362;
  }
  else
  {
    v7 = v5;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v7);
LABEL_11:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  if ( v5 < 0 )
    goto LABEL_12;
  v10 = *(_DWORD *)a1;
  if ( *(int *)a1 >= 0 )
  {
    if ( v6 <= v10 )
    {
      v11 = 0;
      goto LABEL_30;
    }
    v17 = *(_DWORD *)a1;
    do
    {
      if ( v10 )
      {
        v13 = SafeMul<int>(v10, v8, &v17);
        v11 = v13;
        if ( v13 < 0 )
          CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v13);
        v10 = v17;
      }
      else
      {
        v10 = 32;
        v11 = 0;
        v17 = 32;
      }
      CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
      if ( v11 < 0 )
      {
        v12 = v11;
        goto LABEL_29;
      }
    }
    while ( v10 < v6 );
    v14 = CArray<enum tagACTIVATION_CHANNEL,enum tagACTIVATION_CHANNEL,CAdaptorDefault,CPoliciesDefault>::SetSize(
            a1,
            v10);
    v11 = v14;
    if ( v14 >= 0 )
      goto LABEL_30;
    v12 = v14;
  }
  else
  {
    v11 = -2147418113;
    v12 = -2147418113;
  }
LABEL_29:
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v12);
LABEL_30:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v11);
  v5 = v11;
  if ( v11 < 0 )
  {
    v9 = v11;
    goto LABEL_13;
  }
  v15 = *(_DWORD *)(a1 + 4);
  if ( (int)v2 < v15 )
    memmove_0(
      (void *)(*(_QWORD *)(a1 + 8) + 4 * v2 + 4),
      (const void *)(*(_QWORD *)(a1 + 8) + 4 * v2),
      4LL * (v15 - (int)v2));
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v2) = 0;
  *(_DWORD *)(*(_QWORD *)(a1 + 8) + 4 * v2) = *a2;
  ++*(_DWORD *)(a1 + 4);
  v5 = 0;
LABEL_35:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
