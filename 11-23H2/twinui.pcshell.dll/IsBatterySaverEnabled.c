/*
 * XREFs of ?IsBatterySaverEnabled@@YA_NXZ
 * Callers:
 *     ?SubscribeToServices@AcrylicPolicyManager@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??$wnf_query_nothrow@U_SEB_EVENT_HEADER@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_SEB_EVENT_HEADER@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z
 */

bool __fastcall IsBatterySaverEnabled(__int64 a1)
{
  int v1; // ebx
  bool v3; // [rsp+30h] [rbp+8h] BYREF
  ULONG v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  LOBYTE(v1) = 0;
  v3 = 0;
  v5 = 0LL;
  wil::wnf_query_nothrow<_SEB_EVENT_HEADER>(a1, &v3, &v5, &v4);
  if ( v3 )
  {
    return ((unsigned int)v5 >> 1) & 1;
  }
  return v1;
}
