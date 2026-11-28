/*
 * XREFs of ??R_lambda_733cfc5e85ee77866002c7c567c7f087_@@QEBAJXZ @ 0x18014C250
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18014C554 (-Refresh@CAutoDestItemsList@@QEAAJAEBV-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAut.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ @ 0x180050F34 (-InternalRelease@-$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z @ 0x180061B5C (-GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUISt.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z @ 0x18014C610 (-_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEB.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1805E0F40 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_733cfc5e85ee77866002c7c567c7f087_::operator()(__int64 *a1)
{
  __int64 v2; // rdi
  int InitializedDestinationList; // eax
  __int64 v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rdx
  int v7; // eax
  __int64 v9; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v9);
  v2 = *a1;
  InitializedDestinationList = GetInitializedDestinationList(*(_DWORD *)(*a1 + 56), &v9);
  v5 = InitializedDestinationList;
  if ( InitializedDestinationList >= 0 )
  {
    v7 = *(_DWORD *)(v2 + 56);
    if ( v7 == 1 )
    {
      LOBYTE(v4) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetImpl'::`2'::impl,
        v4);
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
      v5 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v6 = 244LL;
        goto LABEL_6;
      }
      *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 5;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
      v5 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v6 = 247LL;
        goto LABEL_6;
      }
    }
    else if ( v7 )
    {
      if ( v7 == 2 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
        v5 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v6 = 258LL;
          goto LABEL_6;
        }
        *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 5;
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
        v5 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v6 = 261LL;
          goto LABEL_6;
        }
      }
      else if ( v7 == 3 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
        v5 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v6 = 265LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
      v5 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v6 = 251LL;
        goto LABEL_6;
      }
      *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 5;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2);
      v5 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v6 = 254LL;
        goto LABEL_6;
      }
    }
    v5 = 0;
    goto LABEL_23;
  }
  v6 = 237LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (const char *)(unsigned int)InitializedDestinationList);
LABEL_23:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease(&v9);
  return v5;
}
