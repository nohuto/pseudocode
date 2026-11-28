/*
 * XREFs of GetSystemAppDataKey @ 0x180017180
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x180016FCC (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSystemAppDataKey(StateSpace *a1, HKEY *a2, char *a3, unsigned int *a4)
{
  int SystemAppDataKey; // eax
  unsigned int v6; // ebx
  unsigned int v7; // edi
  DWORD v8; // ecx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v6 = -2147024890;
    v10 = 714LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6);
    goto LABEL_16;
  }
  if ( !a4 )
  {
    v6 = -2147024809;
    v10 = 715LL;
    goto LABEL_13;
  }
  if ( *a4 && !a3 )
  {
    v6 = -2147024809;
    v10 = 716LL;
    goto LABEL_13;
  }
  SystemAppDataKey = StateSpace::GetSystemAppDataKey(a1, a2, a3, a4);
  v6 = -2147024774;
  v7 = SystemAppDataKey;
  if ( SystemAppDataKey == -2147024774 )
  {
    if ( !a3 )
    {
      v8 = 122;
LABEL_8:
      SetLastError_0(v8);
      return 0LL;
    }
LABEL_16:
    Logging::LogApiSetError((char *)L"GetSystemAppDataKey", v6);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2DC,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v6);
    if ( (v6 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2DC,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v6,
        v11);
    v8 = (unsigned __int16)v6;
    goto LABEL_8;
  }
  if ( SystemAppDataKey < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2D3,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SystemAppDataKey);
    v6 = v7;
    goto LABEL_16;
  }
  SetLastError_0(0);
  return 1LL;
}
