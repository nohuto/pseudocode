/*
 * XREFs of _lambda_4c0f6ed1d632f9eabd9f454ff611597b_::operator()
 * Callers:
 *     CAsyncCallbackWithLambda__lambda_4dcbb09803e46dd8b31e72572a3a47a0___::Invoke
 * Callees:
 *     ?CortanaStoreAppExperienceManager_WNFReentrancyGuard@CortanaProactiveTelemetry@@SAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?WriteCortanaAvailabilityToRegistry@CortanaAvailability@@YAJXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_4c0f6ed1d632f9eabd9f454ff611597b_::operator()(
        CortanaAvailability *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int64 v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(_QWORD *)a1;
  if ( *(_BYTE *)(*(_QWORD *)a1 + 340LL) )
  {
    CortanaProactiveTelemetry::CortanaStoreAppExperienceManager_WNFReentrancyGuard((__int64)a1);
    *(_BYTE *)(*(_QWORD *)a1 + 341LL) = 1;
    return 0LL;
  }
  else
  {
    *(_WORD *)(v4 + 340) = 1;
    while ( 1 )
    {
      v6 = CortanaAvailability::WriteCortanaAvailabilityToRegistry(a1, a2, a3);
      v7 = v6;
      if ( v6 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          330LL,
          (__int64)"pcshell\\twinui\\experiencemanagers\\lib\\cortanastoreappexperiencemanager.cpp",
          (const char *)(unsigned int)v6);
        goto LABEL_8;
      }
      if ( !*(_BYTE *)(*(_QWORD *)a1 + 341LL) )
      {
        break;
      }
      *(_BYTE *)(*(_QWORD *)a1 + 341LL) = 0;
    }
    v7 = 0;
LABEL_8:
    *(_BYTE *)(v4 + 340) = 0;
    return v7;
  }
}
