/*
 * XREFs of wistd::__function::__func__lambda_c880aa70eaa5f6e05a93c7944f28d4f1__void___cdecl(_CMS_WNF_CONTAINER_STATE_PAYLOAD_const_&)_::operator() @ 0x18019F9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wistd::__function::__func__lambda_c880aa70eaa5f6e05a93c7944f28d4f1__void___cdecl__CMS_WNF_CONTAINER_STATE_PAYLOAD_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *a2 )
  {
    if ( !SetEvent(*(HANDLE *)(*(_QWORD *)(a1 + 8) + 2152LL)) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x2D2,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\lifetimemanager.cpp",
        v2);
  }
}
