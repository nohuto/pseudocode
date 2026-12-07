/*
 * XREFs of ??3@YAXPEAX@Z
 * Callers:
 *     ??$DeallocateArray@PEBG@Common@@YAXPEBG@Z
 *     ??1?$MakeAllocator@VCExtensionStateManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtensionStateManager@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPersist@@UIOleWindow@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$02@WRL@Microsoft@@VCImmersiveWindowFactoryBase@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_ECActivatedEventArgsWithPrelaunchAndViewIdBase@@MEAAPEAXI@Z
 *     ??_ECConditionEvaluator@@UEAAPEAXI@Z
 *     ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z
 *     ??_ECGrepConditionEvaluator@@UEAAPEAXI@Z
 *     ??_ECImmersiveWindowFactory@@EEAAPEAXI@Z
 *     ??_ECImmersiveWindowFactoryBase@@MEAAPEAXI@Z
 *     ??_ECWin32Heap@ATL@@UEAAPEAXI@Z
 *     ??_G?$__func@V_lambda_0e39b4e02d07fc3330b16054b36d48cc_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAPEAXI@Z
 *     ??_G?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIExtensionListItem@@UIExtensionListItemInternal@@UIObjectWithPropertyStore@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_G?$RuntimeClass@VCActivatedEventArgsWithPrelaunchAndViewIdBase@@UILaunchActivatedEventArgs@Activation@ApplicationModel@Windows@@UILaunchActivatedEventArgs2@345@U?$CloakedIid@UIValueMarshalByPropertySet@Internal@Marshaling@Foundation@Windows@@@WRL@Microsoft@@@WRL@Microsoft@@UEAAPEAXI@Z
 *     ??_GAccommodation@@QEAAPEAXI@Z
 *     ??_GCAppListExtensionItem@@UEAAPEAXI@Z
 *     ??_GCAtlStringMgr@ATL@@UEAAPEAXI@Z
 *     ??_GCExtensionList@@UEAAPEAXI@Z
 *     ??_GCExtensionListItem@@UEAAPEAXI@Z
 *     ??_GCExtensionStateManager@@EEAAPEAXI@Z
 *     ??_GCLaunchActivatedEventArgs@@EEAAPEAXI@Z
 *     ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z
 *     ??_Gtype_info@@UEAAPEAXI@Z
 *     ??_V@YAXPEAX@Z
 *     ?_Change_array@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAXQEAD_K1@Z
 *     ?_Tidy@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@AEAAXXZ
 *     ?deallocate@?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@QEAAXPEAD_K@Z
 *     ?GenericMapFree@?$GenericMap@PEBGPEBG@Common@@CAXPEAU_RTL_AVL_TABLE@@PEAX@Z
 *     ?GetPersistedRegKeyPath@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEAG@Z
 *     ?GetTZIForYear@CTimeZoneInformationCache_InitOnDemand@@QEAAQEAU_TIME_ZONE_INFORMATION@@GPEAU2@@Z
 *     ?Release@CCachedSTAObject@@UEAAKXZ
 *     ?Release@CDummyUnknown@@UEAAKXZ
 *     ?Release@CMultipleValues@@UEAAKXZ
 *     ?Release@CRegistryChangeListener@@UEAAKXZ
 *     ?reset@?$shared_object@V?$ActivityData@VCoCreateInstanceAsSystemLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?Reset@?$SP@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCPostData@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     ?Reset@?$SP@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@UCResponseInfo@?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     ?Reset@?$SP@V?$CWinHttpConnectionT@VCEmptyType@@@@V?$SP_COM@V?$CWinHttpConnectionT@VCEmptyType@@@@@@@@QEAAXXZ
 *     _Accommodation::Open_::_1_::dtor$2
 *     _std::vector_char_sfl::StlAllocator_bond::detail::stream_allocator_1040__char___::_Emplace_reallocate_char__::_1_::catch$0
 *     Microsoft::WRL::Details::MakeAllocator_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f_____::_MakeAllocator_ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f_____
 *     ServiceProviderImpl::Details::CServiceProviderImpl__lambda_c0828ba839c9b98e640d08a0c85a758f___::_scalar_deleting_destructor_
 * Callees:
 *     free
 */

// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}
