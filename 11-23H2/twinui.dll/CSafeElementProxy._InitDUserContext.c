/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z
 * Callers:
 *     ??$InvokeAsync@V_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@@CSafeElementProxy@@QEAAJAEBV_lambda_21e523d36c4340bdf9666a4cb63bc79f_@@PEAX@Z
 *     ??$InvokeAsync@V_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@@CSafeElementProxy@@QEAAJAEBV_lambda_4e239b8c8083f506d797fbe2a4d5eb3c_@@PEAX@Z
 *     ??$InvokeAsync@V_lambda_e1658df759b9e7b632df08ec3881aefa_@@@CSafeElementProxy@@QEAAJAEBV_lambda_e1658df759b9e7b632df08ec3881aefa_@@PEAX@Z
 *     CSafeElementProxy::InvokeAsync__lambda_231467ff2526f4d368436814fc1c51f9___
 *     CSafeElementProxy::InvokeAsync__lambda_547110194625afb30e1346eed892b91c___
 *     CSafeElementProxy::InvokeAsync__lambda_783ee87401dd74097b73346a2914b0e0___
 *     CSafeElementProxy::InvokeAsync__lambda_80c69f48724afa59190fadebbc055f5f___
 *     CSafeElementProxy::InvokeAsync__lambda_a7c425f9bb579477a676c4b9c8a08c31___
 *     CSafeElementProxy::InvokeAsync__lambda_d64d5e6a18ed7a1216b0efbe524ddaa3___
 *     CSafeElementProxy::InvokeAsync__lambda_ef1c64afe677518549849ba07ff2c8f4___
 * Callees:
 *     <none>
 */

__int64 __fastcall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, struct HDCONTEXT__ **a2)
{
  struct HDCONTEXT__ *inited; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+24h] [rbp-24h]
  int v7; // [rsp+34h] [rbp-14h]

  v5 = 24;
  v7 = 0;
  v6 = 0x300000002uLL;
  inited = (struct HDCONTEXT__ *)InitGadgets((__int64)&v5);
  *a2 = inited;
  return inited == 0LL ? 0x80004005 : 0;
}
