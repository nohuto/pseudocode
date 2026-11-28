/*
 * XREFs of wistd::__function::__func__lambda_e722c98a6037e670d4dd946aff8f8c5d__void___cdecl(_CMS_WNF_CONTAINER_STATE_PAYLOAD_const_&)_::operator() @ 0x18019BB30
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wistd::__function::__func__lambda_e722c98a6037e670d4dd946aff8f8c5d__void___cdecl__CMS_WNF_CONTAINER_STATE_PAYLOAD_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *a2 )
  {
    if ( !SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 2280LL)) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x348,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        v2);
  }
}
