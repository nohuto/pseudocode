/*
 * XREFs of xxxCallNextHookEx
 * Callers:
 *     ?NtUserfnHkINLPCBTACTIVATESTRUCT@@YA_JK_KPEAUtagCBTACTIVATESTRUCT@@@Z
 *     ?NtUserfnHkINLPCBTCREATESTRUCT@@YA_JI_KPEAUtagCBT_CREATEWNDW@@H@Z
 *     ?NtUserfnHkINLPDEBUGHOOKSTRUCT@@YA_JK_KPEAUtagDEBUGHOOKINFO@@@Z
 *     ?NtUserfnHkINLPKBDLLHOOKSTRUCT@@YA_JK_KPEAUtagKBDLLHOOKSTRUCT@@@Z
 *     ?NtUserfnHkINLPMOUSEHOOKSTRUCTEX@@YA_JK_KPEAUtagMOUSEHOOKSTRUCTEX@@@Z
 *     ?NtUserfnHkINLPMSG@@YA_JHK_KPEAUtagMSG@@@Z
 *     ?NtUserfnHkINLPMSLLHOOKSTRUCT@@YA_JK_KPEAUtagMSLLHOOKSTRUCT@@@Z
 *     ?NtUserfnHkINLPRECT@@YA_JK_KPEAUtagRECT@@@Z
 *     ?NtUserfnHkOPTINLPEVENTMSG@@YA_JK_KPEAUtagEVENTMSG@@@Z
 *     fnHkINLPCWPEXSTRUCT
 *     fnHkINLPCWPRETEXSTRUCT
 *     NtUserCallNextHookEx
 * Callees:
 *     ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JPEAH_N@Z
 *     PhkNextValid
 */

__int64 __fastcall xxxCallNextHookEx(unsigned int a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v6; // rcx
  struct tagHOOK *Valid; // rax
  int v9; // [rsp+58h] [rbp+20h] BYREF

  v9 = 0;
  v6 = *(_QWORD *)(gptiCurrent + 696LL);
  if ( !v6 )
  {
    return 0LL;
  }
  Valid = (struct tagHOOK *)PhkNextValid(v6, a2);
  return xxxCallHook2(Valid, a1, a2, a3, &v9, 0);
}
