/*
 * XREFs of ?Create@IUserIdentity@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VIUserIdentity@Diagnostics@Microsoft@@U?$default_delete@VIUserIdentity@Diagnostics@Microsoft@@@std@@@std@@VUserIdentityType@23@@Z @ 0x1800524D4
 * Callers:
 *     ?ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VStorageBufferType@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@AEAV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@6@AEA_N@Z @ 0x1800512A8 (-ImpersonateAndRetrieveIdentity@UserIdentityCache@Diagnostics@Microsoft@@AEAAJVUserIdentityType@.c)
 * Callees:
 *     ??0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005327C (--0AadObjectIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0MsaUserTicketUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800532CC (--0MsaUserTicketUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133480 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ @ 0x180166A30 (--0MsaSafeCustomerIdUserIdentity@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::IUserIdentity::Create(_QWORD *a1, int a2, __int64 a3, const char *a4)
{
  int v5; // edx
  int v6; // edx
  _QWORD *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::Diagnostics::AadObjectIdUserIdentity *v10; // [rsp+50h] [rbp+18h]
  Microsoft::Diagnostics::MsaUserTicketUserIdentity *v11; // [rsp+50h] [rbp+18h]
  Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *v12; // [rsp+50h] [rbp+18h]

  if ( a2 )
  {
    v5 = a2 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 != 1 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x1E,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\identity\\useridentity.cpp",
            a4);
        v10 = (Microsoft::Diagnostics::AadObjectIdUserIdentity *)operator new(0x10uLL);
        v7 = (_QWORD *)Microsoft::Diagnostics::AadObjectIdUserIdentity::AadObjectIdUserIdentity(v10);
      }
      else
      {
        v7 = operator new(8uLL);
        *v7 = &Microsoft::Diagnostics::MsaUserSpecificDeviceTicketUserIdentity::`vftable';
      }
    }
    else
    {
      v11 = (Microsoft::Diagnostics::MsaUserTicketUserIdentity *)operator new(0x10uLL);
      v7 = (_QWORD *)Microsoft::Diagnostics::MsaUserTicketUserIdentity::MsaUserTicketUserIdentity(v11);
    }
  }
  else
  {
    v12 = (Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity *)operator new(0x10uLL);
    v7 = (_QWORD *)Microsoft::Diagnostics::MsaSafeCustomerIdUserIdentity::MsaSafeCustomerIdUserIdentity(v12);
  }
  *a1 = v7;
  return a1;
}
