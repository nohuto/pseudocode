/*
 * XREFs of ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B0BCC
 * Callers:
 *     _lambda_8daef288755b9da012f720622b2a28be_::operator() @ 0x180053B64 (_lambda_8daef288755b9da012f720622b2a28be_--operator().c)
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800D984C (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x18016EBE0 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x1801F870C (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x1801FBD00 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180200C40 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1802E5EF0 (-Execute@StartImpersonationActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _lambda_394b701e262e5c386f559d22aa7cf97f_::operator() @ 0x1800B0C58 (_lambda_394b701e262e5c386f559d22aa7cf97f_--operator().c)
 *     ?AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801ADC1C (-AddNewUsers@UserManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetUserContextForSid(
        Microsoft::Diagnostics::UserManager *this,
        __int128 *a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  __int64 v5; // rbx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  Microsoft::Diagnostics::UserManager *v8; // [rsp+40h] [rbp-18h]

  v4 = (Microsoft::Diagnostics::UserManager *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v7 = *a2;
  v8 = this;
  v5 = lambda_394b701e262e5c386f559d22aa7cf97f_::operator()(&v7);
  if ( !v5 )
  {
    Microsoft::Diagnostics::UserManager::AddNewUsers(this);
    v5 = lambda_394b701e262e5c386f559d22aa7cf97f_::operator()(&v7);
  }
  _Mtx_unlock(v4);
  return v5;
}
