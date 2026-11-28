/*
 * XREFs of GetSecureSystemAppDataFolder @ 0x1800013D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180001470 (-GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x18000F568 (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SetLastError_0 @ 0x180049720 (SetLastError_0.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18011879C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSecureSystemAppDataFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  unsigned int v4; // ebx
  int SecureSystemAppDataFolder; // esi
  DWORD v6; // ecx
  __int64 v8; // rdx
  int v9; // [rsp+20h] [rbp-18h]
  int v10; // [rsp+20h] [rbp-18h]
  const char *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 )
  {
    v4 = -2147024890;
    v8 = 2028LL;
    goto LABEL_14;
  }
  if ( !a3 )
  {
    v4 = -2147024809;
    v8 = 2029LL;
    goto LABEL_14;
  }
  if ( *a3 )
  {
    if ( a2 )
      goto LABEL_5;
    v4 = -2147024809;
    v8 = 2032LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v4,
      v9);
    goto LABEL_18;
  }
  if ( a2 )
  {
    v4 = -2147024809;
    v8 = 2035LL;
    goto LABEL_14;
  }
LABEL_5:
  v4 = -2147024774;
  SecureSystemAppDataFolder = StateSpace::GetSecureSystemAppDataFolder(a1, a2, a3);
  if ( SecureSystemAppDataFolder == -2147024774 )
  {
    if ( !a2 )
    {
      v6 = 122;
LABEL_8:
      SetLastError_0(v6);
      return 0LL;
    }
LABEL_18:
    Logging::LogApiSetError((char *)L"GetSecureSystemAppDataFolder", v4);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x802,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v4,
      v9);
    if ( (v4 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x802,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v4,
        v10);
    v6 = (unsigned __int16)v4;
    goto LABEL_8;
  }
  if ( SecureSystemAppDataFolder < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x7F9,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SecureSystemAppDataFolder,
      (int)"GetSecureSystemAppDataFolder",
      v11);
    v4 = SecureSystemAppDataFolder;
    goto LABEL_18;
  }
  SetLastError_0(0);
  return 1LL;
}
