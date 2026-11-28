/*
 * XREFs of ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180119EC8
 * Callers:
 *     ?LogReadSettingError@Logging@@SAJJ@Z @ 0x18011A18C (-LogReadSettingError@Logging@@SAJJ@Z.c)
 *     ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x18011A26C (-LogWriteSettingError@Logging@@SAJJ@Z.c)
 * Callees:
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800147F8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     GetCurrentPackageFamilyName @ 0x180017500 (GetCurrentPackageFamilyName.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A694 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall Logging::GetPackageFamilyName(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rdi
  unsigned __int16 *v3; // rbx
  unsigned int CurrentPackageFamilyName; // eax
  char *v5; // rcx
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  char *v9; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  char *v11; // [rsp+40h] [rbp+8h] BYREF

  v2 = 65LL;
  LODWORD(v11) = 65;
  v3 = a2;
  CurrentPackageFamilyName = GetCurrentPackageFamilyName((UINT32 *)&v11, a2);
  if ( !CurrentPackageFamilyName )
    return 0LL;
  wil::details::in1diag3::_Log_Win32(
    retaddr,
    (void *)0x189,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
    (const char *)CurrentPackageFamilyName);
  v5 = (char *)((char *)L"<null>" - (char *)v3);
  do
  {
    if ( v2 == -2147483581 )
      break;
    v6 = *(unsigned __int16 *)((char *)v3 + (_QWORD)v5);
    if ( !v6 )
      break;
    *v3++ = v6;
    --v2;
  }
  while ( v2 );
  v7 = v3 - 1;
  if ( v2 )
    v7 = v3;
  *v7 = 0;
  if ( v2 )
    return 0LL;
  LODWORD(v9) = (_DWORD)v11;
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x18D,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
           (const char *)0x80000005LL,
           (int)"RtlStringCchCopyW %u",
           v9);
}
