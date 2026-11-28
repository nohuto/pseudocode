/*
 * XREFs of _lambda_5380fbe02107c2d9032c4bb6333b4318_::__lambda_5380fbe02107c2d9032c4bb6333b4318_ @ 0x1801F5A94
 * Callers:
 *     ?EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W2PEAPEAUtagDIAGTRACK_ESCALATION_RESULT@@PEAK@Z @ 0x1801F9270 (-EscalateScenario@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W0HHW4__MIDL_UtcApiStructures_00.c)
 *     std::_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__GUID__GUID_::_Delete_this @ 0x1802095B0 (std--_Func_impl_no_alloc__lambda_5380fbe02107c2d9032c4bb6333b4318__void_long__GUID__GUID_--_Dele.c)
 *     _Microsoft::Diagnostics::UtcApiManager::EscalateScenario_::_1_::dtor$22 @ 0x18035D413 (_Microsoft--Diagnostics--UtcApiManager--EscalateScenario_--_1_--dtor$22.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall lambda_5380fbe02107c2d9032c4bb6333b4318_::__lambda_5380fbe02107c2d9032c4bb6333b4318_(_QWORD *a1)
{
  __int64 (__fastcall ***v2)(); // rcx
  __int64 (__fastcall ***v3)(); // rcx
  __int64 (__fastcall ***v4)(); // rcx
  __int64 (__fastcall ***v5)(); // rcx
  __int64 (__fastcall ***v6)(); // rcx

  v2 = (__int64 (__fastcall ***)())a1[11];
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  v3 = (__int64 (__fastcall ***)())a1[9];
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  v4 = (__int64 (__fastcall ***)())a1[7];
  if ( v4 )
    std::_Ref_count_base::_Decref(v4);
  v5 = (__int64 (__fastcall ***)())a1[5];
  if ( v5 )
    std::_Ref_count_base::_Decref(v5);
  v6 = (__int64 (__fastcall ***)())a1[3];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(a1);
}
