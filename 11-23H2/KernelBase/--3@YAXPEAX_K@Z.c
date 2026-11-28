/*
 * XREFs of ??3@YAXPEAX_K@Z @ 0x18016D350
 * Callers:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800CEAA8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1A74 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 *     ??1?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1AA0 (--1-$unique_ptr@UStoredTestData@details@tip2@@U-$default_delete@UStoredTestData@details@tip2@@@s.c)
 *     ??1json_writer@details@tson@@QEAA@XZ @ 0x1800D1D20 (--1json_writer@details@tson@@QEAA@XZ.c)
 *     ??_G?$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U?$allocator@VStoredTipReportingInfo@details@tip2@@@details_abi@3@@std@@EEAAPEAXI@Z @ 0x1800D1EF0 (--_G-$_Ref_count_obj_alloc3@VStoredTipReportingInfo@details@tip2@@U-$allocator@VStoredTipReporti.c)
 *     ??_EFeatureTuningTelemetry@details@fc@@UEAAPEAXI@Z @ 0x1800D1F20 (--_EFeatureTuningTelemetry@details@fc@@UEAAPEAXI@Z.c)
 *     ??_Ebad_array_new_length@stdext@@UEAAPEAXI@Z @ 0x1800D1F60 (--_Ebad_array_new_length@stdext@@UEAAPEAXI@Z.c)
 *     ??$tson_to_json@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@@fc_tson@@YAJPEBDAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@W4callback_options@0@@Z @ 0x1800E2BCC (--$tson_to_json@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-FreeProces.c)
 *     ??_E?$__base@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@__function@wistd@@UEAAPEAXI@Z @ 0x1800E3B10 (--_E-$__base@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@__function@wistd@@UEAA.c)
 *     wistd::__function::__func__lambda_9cf736a19c62dd9cf4a534e9c43651c4__long___cdecl(fc::vector_nothrow_unsigned_int__&_unsigned___int64__)_::_scalar_deleting_destructor_ @ 0x1800E3B40 (wistd--__function--__func__lambda_9cf736a19c62dd9cf4a534e9c43651c4__long___cdecl(fc_ea_1800E3B40.c)
 *     ??_E?$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAAPEAXI@Z @ 0x1800E3B70 (--_E-$wnf_subscription_state@Uon_last_process_promotion_payload@fc@@@details@wil@@UEAAPEAXI@Z.c)
 *     ??_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z @ 0x1800E3C00 (--_Ewnf_subscription_state_base@details@wil@@UEAAPEAXI@Z.c)
 *     ?reset@?$shared_object@V?$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VFeatureTuningTelemetry@details@fc@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1800E8CB8 (-reset@-$shared_object@V-$ActivityData@VFeatureTuningTelemetry@details@fc@@U_TlgReflectorTag_Par.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall operator delete(void *a1)
{
  Common::GlobalHeap::Free(a1);
}
