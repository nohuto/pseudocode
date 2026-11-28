/*
 * XREFs of ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18035EEC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18000C414 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800354FC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_KeepWin8SearchPane@@@details@wil@@QEAAX_N.c)
 *     ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18035F854 (-CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x180360C54 (-CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18040F94C (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall CSearchSuggestionsService::QueryService(
        CSearchSuggestionsService *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct ISearchControlBroker *v4; // rbx
  int CallingProcessHandle; // edi
  __int64 v9; // rax
  __int64 v10; // rax
  bool *v11; // r8
  char *v12; // rcx
  __int64 v13; // rax
  const struct _GUID *v14; // rcx
  HANDLE hObject[2]; // [rsp+20h] [rbp-10h] BYREF
  char v17; // [rsp+68h] [rbp+38h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeepWin8SearchPane>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_KeepWin8SearchPane>::GetImpl'::`2'::impl,
    1u,
    (char)a3,
    (__int64)a4);
  CallingProcessHandle = -2147467262;
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_SearchSuggestionsService.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_SearchSuggestionsService.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_SearchSuggestionsService.Data4;
  if ( !v9 )
    goto LABEL_11;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISearchControlBrokerLocal.Data4;
  if ( !v10 )
  {
LABEL_11:
    hObject[0] = 0LL;
    CallingProcessHandle = CallerIdentity::GetCallingProcessHandle(0x1000u, 0, hObject);
    if ( CallingProcessHandle >= 0 )
      CallingProcessHandle = CallerIdentity::IsProcessAppContainer((CallerIdentity *)hObject[0], &v17, v11);
    v12 = (char *)hObject[0];
    hObject[0] = 0LL;
    if ( (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v12);
    if ( CallingProcessHandle >= 0 )
    {
      hObject[0] = 0LL;
      if ( v17 )
        goto LABEL_16;
      v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ISearchControlBrokerLocal.Data1 )
        v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ISearchControlBrokerLocal.Data4;
      if ( !v13 )
      {
LABEL_16:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)hObject);
        CallingProcessHandle = CSearchSuggestionsProvider_CreateInstance(v14, hObject);
        if ( CallingProcessHandle < 0 )
        {
LABEL_19:
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)hObject);
          return (unsigned int)CallingProcessHandle;
        }
        v4 = (struct ISearchControlBroker *)hObject[0];
      }
      CallingProcessHandle = CSearchPaneBrokerWrapper_CreateInstance(v4, a3, a4);
      goto LABEL_19;
    }
  }
  return (unsigned int)CallingProcessHandle;
}
