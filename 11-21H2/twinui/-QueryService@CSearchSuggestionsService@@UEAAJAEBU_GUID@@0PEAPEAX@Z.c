/*
 * XREFs of ?QueryService@CSearchSuggestionsService@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180363CA0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z @ 0x18001B840 (-GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z.c)
 *     ?CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180364534 (-CSearchSuggestionsProvider_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z @ 0x1803658E4 (-CSearchPaneBrokerWrapper_CreateInstance@@YAJPEAUISearchControlBroker@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z @ 0x18040CA7C (-IsProcessAppContainer@CallerIdentity@@YAJPEAXPEA_N@Z.c)
 */

__int64 __fastcall CSearchSuggestionsService::QueryService(
        CSearchSuggestionsService *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  struct ISearchControlBroker *v4; // rbx
  __int64 v8; // rax
  int CallingProcessHandle; // edi
  __int64 v10; // rax
  bool *v11; // r8
  char *v12; // rcx
  __int64 v13; // rax
  const struct _GUID *v14; // rcx
  HANDLE hObject[2]; // [rsp+20h] [rbp-10h] BYREF
  char v17; // [rsp+68h] [rbp+38h] BYREF

  v4 = 0LL;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&CLSID_SearchSuggestionsService.Data1;
  CallingProcessHandle = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&CLSID_SearchSuggestionsService.Data1 )
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)CLSID_SearchSuggestionsService.Data4;
  if ( !v8 )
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
