/*
 * XREFs of ?IsSidALoggedInUser@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180091B30
 * Callers:
 *     ?TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z @ 0x180090120 (-TryToResolveSidToUserAccount@ITriggerInst@Diagnostics@Microsoft@@AEAA_NK@Z.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N_K@Z @ 0x180156310 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJV-$basic_string_view@_WU-$ch.c)
 *     ?ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Z @ 0x18020206C (-ImpersonateIfNonAdmin@UtcApiManager@Diagnostics@Microsoft@@AEAAJAEAV-$unique_any_t@V-$unique_st.c)
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z @ 0x1802051B0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@UEBAJPEB_W@Z.c)
 *     ?SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x180209EA0 (-SnapHostMiniTrace@AgentUtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B0358 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     <none>
 */

char __fastcall Microsoft::Diagnostics::UserManager::IsSidALoggedInUser(__int64 a1, __m128i *a2)
{
  __int64 v2; // rsi
  struct _Mtx_internal_imp_t *v3; // rdi
  _QWORD *v4; // rbx
  int v6; // eax
  __int64 v7; // r11
  _QWORD *v8; // r10
  _QWORD *v9; // r9
  __int64 v10; // rcx
  unsigned __int16 *v11; // rax
  char *v13; // r9
  unsigned __int16 v14; // dx

  v3 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v4 = (_QWORD *)a1;
  v6 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    __debugbreak();
    goto LABEL_19;
  }
  v7 = v4[32];
  v2 = v4[33];
  while ( v7 != v2 )
  {
    v8 = *(_QWORD **)(v7 + 8);
    v4 = *(_QWORD **)(v7 + 16);
    while ( v8 != v4 )
    {
      v9 = v8 + 1;
      if ( v8[4] >= 8uLL )
        v9 = (_QWORD *)*v9;
      v10 = v8[3];
      if ( v10 == _mm_srli_si128(*a2, 8).m128i_u64[0] )
      {
        v11 = (unsigned __int16 *)a2->m128i_i64[0];
        if ( !v10 )
        {
LABEL_10:
          _Mtx_unlock(v3);
          return 1;
        }
        v13 = (char *)v9 - a2->m128i_i64[0];
        while ( 1 )
        {
          v14 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v13);
          if ( v14 > *v11 || v14 < *v11 )
            break;
          if ( v10 == 1 )
            goto LABEL_10;
          --v10;
          ++v11;
        }
      }
LABEL_19:
      v8 += 14;
    }
    v7 += 32LL;
  }
  _Mtx_unlock(v3);
  return 0;
}
