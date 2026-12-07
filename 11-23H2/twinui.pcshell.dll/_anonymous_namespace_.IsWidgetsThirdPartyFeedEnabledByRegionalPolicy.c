/*
 * XREFs of _anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy
 * Callers:
 *     _anonymous_namespace_::GetDashboardExtensionName
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     _lambda_ec9847b6dc4bdfc80b2b63fccf9d8d0a_::operator()
 */

// Hidden C++ exception states: #wind=1
char anonymous_namespace_::IsWidgetsThirdPartyFeedEnabledByRegionalPolicy()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  int *v3; // r9
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF

  if ( !__std_init_once_begin_initialize(&InitOnce, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v5 = &InitOnce;
    lambda_ec9847b6dc4bdfc80b2b63fccf9d8d0a_::operator()(v1, v0, v2, v3);
    v6 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v5);
  }
  return byte_18098D704;
}
