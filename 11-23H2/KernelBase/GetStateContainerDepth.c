/*
 * XREFs of GetStateContainerDepth @ 0x18014A810
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 */

__int64 __fastcall GetStateContainerDepth(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v2 = -2147024890;
    v3 = 1323LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    Logging::LogApiSetError((char *)L"GetStateContainerDepth", v2);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x537,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v2);
    SetLastError_0((unsigned __int16)v2);
    return 0LL;
  }
  if ( !a2 )
  {
    v2 = -2147024809;
    v3 = 1324LL;
    goto LABEL_5;
  }
  *a2 = *(_DWORD *)(a1 + 8);
  SetLastError_0(0);
  return 1LL;
}
