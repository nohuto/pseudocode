/*
 * XREFs of GetStateRootFolderBase @ 0x180082410
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z @ 0x1800824B8 (-GetStateRootFolderBase@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetStateRootFolderBase(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int StateRootFolderBase; // eax
  unsigned int v5; // ebx
  unsigned int v6; // esi
  DWORD v8; // ecx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v9 = 445LL;
    goto LABEL_16;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v9 = 446LL;
    goto LABEL_16;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v9 = 449LL;
      goto LABEL_16;
    }
    goto LABEL_5;
  }
  if ( a2 )
  {
LABEL_5:
    if ( *a3 )
      goto LABEL_6;
    v5 = -2147024809;
    v9 = 452LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    goto LABEL_20;
  }
LABEL_6:
  StateRootFolderBase = StateSpace::GetStateRootFolderBase(a1, a2, a3);
  v5 = -2147024774;
  v6 = StateRootFolderBase;
  if ( StateRootFolderBase == -2147024774 )
  {
    if ( !a2 )
    {
      v8 = 122;
      goto LABEL_13;
    }
  }
  else
  {
    if ( StateRootFolderBase >= 0 )
    {
LABEL_8:
      SetLastError_0(0);
      return 1LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)StateRootFolderBase);
    v5 = v6;
  }
LABEL_20:
  Logging::LogApiSetError((char *)L"GetStateRootFolderBase", v5);
  if ( (v5 & 0x80000000) == 0 )
    goto LABEL_8;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x1D3,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v5);
  if ( (v5 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x1D3,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v10);
  v8 = (unsigned __int16)v5;
LABEL_13:
  SetLastError_0(v8);
  return 0LL;
}
