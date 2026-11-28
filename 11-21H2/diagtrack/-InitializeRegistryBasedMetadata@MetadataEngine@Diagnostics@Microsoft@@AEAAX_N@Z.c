/*
 * XREFs of ?InitializeRegistryBasedMetadata@MetadataEngine@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x1801D0440
 * Callers:
 *     ??0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z @ 0x1801CFA24 (--0MetadataEngine@Diagnostics@Microsoft@@QEAA@_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180004598 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180053B48 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180075538 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800D9730 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___ @ 0x1801CF2A4 (wil--ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___.c)
 */

void __fastcall Microsoft::Diagnostics::MetadataEngine::InitializeRegistryBasedMetadata(
        Microsoft::Diagnostics::MetadataEngine *this,
        char a2)
{
  wchar_t **v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  HANDLE Thread; // rax
  const char *v9; // r9
  DWORD v10[2]; // [rsp+30h] [rbp-40h] BYREF
  __int16 v11; // [rsp+38h] [rbp-38h]
  __int128 v12; // [rsp+40h] [rbp-30h] BYREF
  wchar_t *v13; // [rsp+50h] [rbp-20h]
  __int128 *v14; // [rsp+58h] [rbp-18h]
  Microsoft::Diagnostics::MetadataEngine *v15; // [rsp+60h] [rbp-10h]
  char *v16; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  char v18; // [rsp+A0h] [rbp+30h] BYREF
  DWORD ThreadId; // [rsp+A8h] [rbp+38h] BYREF

  v18 = 0;
  v4 = &Microsoft::Diagnostics::MetadataEngine::m_registryMetadataNames;
  do
  {
    v13 = v4[2];
    v12 = *(_OWORD *)v4;
    if ( !a2 || (_BYTE)v13 )
    {
      v15 = this;
      v14 = &v12;
      v16 = &v18;
      wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c___();
      if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 18LL) )
      {
        *(_QWORD *)v10 = v12;
        ThreadId = v6;
        v11 = 2 * WORD4(v12);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<4>>(
          v5,
          byte_18039F958,
          v6,
          v7,
          (__int64 *)v10,
          (__int64)&ThreadId);
      }
    }
    v4 += 3;
  }
  while ( v4 != (wchar_t **)&unk_180340538 );
  if ( v18 )
  {
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this);
    Thread = CreateThread(
               0LL,
               0x8000uLL,
               Microsoft::Diagnostics::MetadataEngine::StaticRegistryUpdateThreadProc,
               this,
               0,
               0LL);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (__int64 *)this + 1,
      (__int64)Thread);
    if ( ((*((_QWORD *)this + 1) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xB7,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\metadataengine.cpp",
        v9);
  }
}
