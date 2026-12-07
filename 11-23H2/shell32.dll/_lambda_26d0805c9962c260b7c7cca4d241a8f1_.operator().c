/*
 * XREFs of ??R_lambda_26d0805c9962c260b7c7cca4d241a8f1_@@QEBAJXZ
 * Callers:
 *     ?Refresh@CAutoDestItemsList@@QEAAJAEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z
 * Callees:
 *     ?_AddDestinationList@CAutoDestItemsList@@IEAAJPEAUIAutomaticDestinationList@@W4DESTLISTTYPE@@AEBV?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEAUIAutomaticDestinationListPropertyStore@@AEBV?$set@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@PEA_N4@Z@wistd@@@Z
 *     ?GetInitializedDestinationList@@YAJW4DestListItemType@@PEAPEAUIAutomaticDestinationList@@PEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@UIPropertyStore@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall _lambda_26d0805c9962c260b7c7cca4d241a8f1_::operator()(__int64 *a1)
{
  __int64 v2; // rdi
  int InitializedDestinationList; // eax
  __int64 v4; // r8
  int *v5; // r9
  unsigned int v6; // ebx
  __int64 v7; // rdx
  int v8; // eax
  __int64 *v10; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+8h]

  v10 = 0LL;
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v10);
  v2 = *a1;
  InitializedDestinationList = GetInitializedDestinationList(*(_DWORD *)(*a1 + 56), &v10);
  v6 = InitializedDestinationList;
  if ( InitializedDestinationList >= 0 )
  {
    v8 = *(_DWORD *)(v2 + 56);
    if ( v8 == 1 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_MSGraphIntegrationDestListInfrastructure>::GetImpl'::`2'::impl,
        1u,
        v4,
        v5);
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v10, 0, a1[1]);
      v6 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v7 = 241LL;
        goto LABEL_6;
      }
      *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 5;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v10, 1u, a1[1]);
      v6 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v7 = 244LL;
        goto LABEL_6;
      }
    }
    else if ( v8 )
    {
      if ( v8 == 2 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v10, 0, a1[1]);
        v6 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v7 = 255LL;
          goto LABEL_6;
        }
        *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 5;
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v10, 1u, a1[1]);
        v6 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v7 = 258LL;
          goto LABEL_6;
        }
      }
      else if ( v8 == 3 )
      {
        InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v10, 1u, a1[1]);
        v6 = InitializedDestinationList;
        if ( InitializedDestinationList < 0 )
        {
          v7 = 262LL;
          goto LABEL_6;
        }
      }
    }
    else
    {
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v10, 0, a1[1]);
      v6 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v7 = 248LL;
        goto LABEL_6;
      }
      *(_DWORD *)(v2 + 8) = (__int64)(*(_QWORD *)(v2 + 24) - *(_QWORD *)(v2 + 16)) >> 5;
      InitializedDestinationList = CAutoDestItemsList::_AddDestinationList((CAutoDestItemsList *)v2, v10, 2u, a1[1]);
      v6 = InitializedDestinationList;
      if ( InitializedDestinationList < 0 )
      {
        v7 = 251LL;
        goto LABEL_6;
      }
    }
    v6 = 0;
    goto LABEL_23;
  }
  v7 = 234LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\frequentplaceslist.h",
    (const char *)(unsigned int)InitializedDestinationList);
LABEL_23:
  Microsoft::WRL::ComPtr<IPropertyStore>::InternalRelease((__int64 *)&v10);
  return v6;
}
