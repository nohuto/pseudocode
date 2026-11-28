/*
 * XREFs of GetSecureSystemAppDataFolder @ 0x18006ED80
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015C60 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogApiSetError@Logging@@SAJPEBGJ@Z @ 0x1800183EC (-LogApiSetError@Logging@@SAJPEBGJ@Z.c)
 *     SetLastError_0 @ 0x180032D80 (SetLastError_0.c)
 *     ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18006EE24 (-GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A3DC (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall GetSecureSystemAppDataFolder(StateSpace *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int SecureSystemAppDataFolder; // eax
  unsigned int v5; // ebx
  unsigned int v6; // esi
  DWORD v7; // ecx
  __int64 v9; // rdx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a1 )
  {
    v5 = -2147024890;
    v9 = 1999LL;
    goto LABEL_15;
  }
  if ( !a3 )
  {
    v5 = -2147024809;
    v9 = 2000LL;
    goto LABEL_15;
  }
  if ( *a3 )
  {
    if ( !a2 )
    {
      v5 = -2147024809;
      v9 = 2003LL;
      goto LABEL_15;
    }
  }
  else if ( !a2 )
  {
    goto LABEL_5;
  }
  if ( !*a3 )
  {
    v5 = -2147024809;
    v9 = 2006LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    goto LABEL_19;
  }
LABEL_5:
  SecureSystemAppDataFolder = StateSpace::GetSecureSystemAppDataFolder(a1, a2, a3);
  v5 = -2147024774;
  v6 = SecureSystemAppDataFolder;
  if ( SecureSystemAppDataFolder == -2147024774 )
  {
    if ( !a2 )
    {
      v7 = 122;
LABEL_8:
      SetLastError_0(v7);
      return 0LL;
    }
LABEL_19:
    Logging::LogApiSetError((char *)L"GetSecureSystemAppDataFolder", v5);
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7E5,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)v5);
    if ( (v5 & 0x1FFF0000) != 0x70000 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x7E5,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
        (const char *)v5,
        v10);
    v7 = (unsigned __int16)v5;
    goto LABEL_8;
  }
  if ( SecureSystemAppDataFolder < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7DC,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statemanager.cpp",
      (const char *)(unsigned int)SecureSystemAppDataFolder);
    v5 = v6;
    goto LABEL_19;
  }
  SetLastError_0(0);
  return 1LL;
}
