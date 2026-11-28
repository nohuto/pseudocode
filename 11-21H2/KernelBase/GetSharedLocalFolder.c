/*
 * XREFs of GetSharedLocalFolder @ 0x18000A050
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18000A0D8 (-GetSharedLocalFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSharedLocalFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int SharedLocalFolder; // eax
  unsigned int v5; // ebx
  unsigned int v6; // esi
  __int64 v8; // rdx
  DWORD v9; // ecx
  int v10; // [rsp+20h] [rbp-18h]
  int v11; // [rsp+20h] [rbp-18h]
  const char *v12; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v8 = 301LL;
    goto LABEL_9;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v8 = 302LL;
    goto LABEL_9;
  }
  if ( *a3 )
  {
    if ( a2 )
      goto LABEL_5;
    v5 = -2147024809;
    v8 = 305LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v10);
    goto LABEL_17;
  }
  if ( a2 )
  {
    v5 = -2147024809;
    v8 = 308LL;
    goto LABEL_9;
  }
LABEL_5:
  SharedLocalFolder = StateSpace::GetSharedLocalFolder(a1, a2, a3);
  v5 = -2147024774;
  v6 = SharedLocalFolder;
  if ( SharedLocalFolder == -2147024774 )
  {
    if ( !a2 )
    {
      v9 = 122;
      goto LABEL_21;
    }
  }
  else
  {
    if ( SharedLocalFolder >= 0 )
    {
LABEL_7:
      SetLastError_0(0);
      return 1LL;
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x13A,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SharedLocalFolder,
      (int)"GetSharedLocalFolder",
      v12);
    v5 = v6;
  }
LABEL_17:
  Logging::LogApiSetError((char *)L"GetSharedLocalFolder", v5);
  if ( (v5 & 0x80000000) == 0 )
    goto LABEL_7;
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x143,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
    (const char *)v5,
    v10);
  if ( (v5 & 0x1FFF0000) != 0x70000 )
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x143,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5,
      v11);
  v9 = (unsigned __int16)v5;
LABEL_21:
  SetLastError_0(v9);
  return 0LL;
}
