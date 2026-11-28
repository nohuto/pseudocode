/*
 * XREFs of _lambda_8f2f2148f6814b2db7b3fbde8ed275de_::operator() @ 0x180149E20
 * Callers:
 *     PublishStateChangeNotification @ 0x18014AB30 (PublishStateChangeNotification.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18014B514 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall lambda_8f2f2148f6814b2db7b3fbde8ed275de_::operator()(WNF_STATE_NAME ***a1)
{
  WNF_STATE_NAME *v1; // rbx
  int v2; // ebx
  __int64 v3; // rdx
  NTSTATUS v5; // eax
  char *v6; // [rsp+28h] [rbp-20h]
  ULONG v7; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = **a1;
  if ( !v1 )
  {
    v2 = -2147024890;
    v3 = 1067LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)v2);
    return (unsigned int)v2;
  }
  v5 = RtlPublishWnfStateData(v1[2], 0LL, 0LL, 0, 0LL);
  if ( v5 < 0 )
  {
    v7 = v1[2].Data[1];
    LODWORD(v6) = v1[2].Data[0];
    v2 = wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0xF1,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
           (const char *)(unsigned int)v5,
           (int)"RtlPublishWnfStateData %lu:%lu",
           v6,
           v7);
    if ( v2 < 0 )
    {
      v3 = 1068LL;
      goto LABEL_3;
    }
  }
  return 0LL;
}
