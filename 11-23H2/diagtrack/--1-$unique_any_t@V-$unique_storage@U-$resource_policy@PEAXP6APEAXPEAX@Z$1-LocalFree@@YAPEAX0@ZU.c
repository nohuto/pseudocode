/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180107F14
 * Callers:
 *     _Microsoft::Diagnostics::ETWConsumer::LogDroppedTrigger_::_1_::dtor$6 @ 0x180347BF1 (_Microsoft--Diagnostics--ETWConsumer--LogDroppedTrigger_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::dtor$1 @ 0x180347C15 (_Microsoft--Diagnostics--Utils--Os--QueryObjectSecurityDescriptorAsString_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ETWTriggerInst::RecordOtherEventHeaderProperties_::_1_::dtor$0 @ 0x1803480E2 (_Microsoft--Diagnostics--ETWTriggerInst--RecordOtherEventHeaderProperties_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::QueryObjectSecurityDescriptorAsString_::_1_::dtor$0 @ 0x18034A83A (_Microsoft--Diagnostics--Utils--Os--QueryObjectSecurityDescriptorAsString_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::FileSystem::WriteBytesToFile_::_1_::dtor$3 @ 0x18034ACB3 (_Microsoft--Diagnostics--Utils--FileSystem--WriteBytesToFile_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl_::_1_::dtor$0 @ 0x18034AECF (_Microsoft--Diagnostics--Utils--Os--CreateSecurityDecriptorFromSddl_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::Utils::Os::GetUserPersonalizationLevel_::_1_::dtor$0 @ 0x18034AF0E (_Microsoft--Diagnostics--Utils--Os--GetUserPersonalizationLevel_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ApiServer::IsRpcCallerUif_::_1_::dtor$0 @ 0x18034B00A (_Microsoft--Diagnostics--ApiServer--IsRpcCallerUif_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::LifetimeManager::EnsureAclsOnFolder_::_1_::dtor$1 @ 0x1803566BA (_Microsoft--Diagnostics--LifetimeManager--EnsureAclsOnFolder_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$6 @ 0x1803566CC (_Microsoft--Diagnostics--EscalationWorkItem--CopyDiagnosticDirectory_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$3 @ 0x180356923 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$4 @ 0x180356935 (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$1 @ 0x180356E0E (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::ApiServer::StartRpcServer_::_1_::dtor$0 @ 0x180367F95 (_Microsoft--Diagnostics--ApiServer--StartRpcServer_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
HLOCAL __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>(
        void **a1)
{
  return wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(a1);
}
