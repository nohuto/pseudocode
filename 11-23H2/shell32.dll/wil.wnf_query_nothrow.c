/*
 * XREFs of ?wnf_query_nothrow@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAX_KPEA_KPEAUWNF_CHANGE_STAMP_STRUCT@1@@Z
 * Callers:
 *     ?PublishDeviceIDWnf@@YAJPEBG0@Z
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall wil::wnf_query_nothrow(wil *this, const struct _WNF_STATE_NAME *a2, bool *a3, void *a4, _QWORD *a5)
{
  NTSTATUS v6; // eax
  ULONG v8; // [rsp+30h] [rbp-18h] BYREF
  ULONG v9; // [rsp+34h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  LOBYTE(a2->Value) = 0;
  *a5 = 0LL;
  v8 = 1024;
  v6 = NtQueryWnfStateData(&WNF_SHEL_LATEST_CONNECTED_AUTOPLAY_DEVICE, 0LL, 0LL, &v9, a3, &v8);
  if ( v6 < 0 )
  {
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0x2EF,
             (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)(unsigned int)v6);
  }
  LOBYTE(a2->Value) = v9 != 0;
  *a5 = v8;
  return 0LL;
}
