/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180107BA4
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger_::_1_::dtor$6 @ 0x1803498C1 (_Microsoft--Diagnostics--ETWConsumer--LogDroppedTrigger_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::dtor$1 @ 0x1803498E5 (_Microsoft--Diagnostics--Utils--Os--QueryObjectSecurityDescriptorAsString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties_::_1_::dtor$0 @ 0x180349DB2 (_Microsoft--Diagnostics--ETWTriggerInst--RecordOtherEventHeaderProperties_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::dtor$0 @ 0x18034CD6C (_Microsoft--Diagnostics--Utils--Os--QueryObjectSecurityDescriptorAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile_::_1_::dtor$3 @ 0x18034D1E5 (_Microsoft--Diagnostics--Utils--FileSystem--WriteBytesToFile_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl_::_1_::dtor$0 @ 0x18034D3F8 (_Microsoft--Diagnostics--Utils--Os--CreateSecurityDecriptorFromSddl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel_::_1_::dtor$0 @ 0x18034D437 (_Microsoft--Diagnostics--Utils--Os--GetUserPersonalizationLevel_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ApiServer::IsRpcCallerUif_::_1_::dtor$0 @ 0x18034D84F (_Microsoft--Diagnostics--ApiServer--IsRpcCallerUif_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::dtor$1 @ 0x18035837B (_Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFolder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$6 @ 0x18035838D (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$3 @ 0x1803585E4 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$4 @ 0x1803585F6 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$1 @ 0x180358ACF (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ApiServer::StartRpcServer_::_1_::dtor$0 @ 0x180369C50 (_Microsoft--Diagnostics--ApiServer--StartRpcServer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
