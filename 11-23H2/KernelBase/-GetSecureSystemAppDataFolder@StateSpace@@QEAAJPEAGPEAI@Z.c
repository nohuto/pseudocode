/*
 * XREFs of ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x18006EE24
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x18006ED80 (GetSecureSystemAppDataFolder.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x18006EFE0 (-GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x18006F374 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 */

__int64 __fastcall StateSpace::GetSecureSystemAppDataFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  const struct StateSpace::BucketRootPath *v3; // rdi
  int SubfolderPath; // ebx
  __int64 result; // rax
  char *v8; // [rsp+28h] [rbp-20h]
  char *v9; // [rsp+28h] [rbp-20h]
  int v10; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (StateSpace *)((char *)this + 104);
  if ( *((_QWORD *)this + 13)
    || (SubfolderPath = StateSpace::GetSecureStateRootPathInternal(this, (int)a2, v3), SubfolderPath >= 0) )
  {
    SubfolderPath = StateSpace::GetSubfolderPath(this, v3, L"\\SystemAppData", 0xEu, a2, a3);
    result = 2147942522LL;
    if ( SubfolderPath == -2147024774 )
      return result;
    if ( SubfolderPath < 0 )
    {
      v10 = 14;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x718,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)SubfolderPath,
        (unsigned __int64)"GetSubfolderPath %ws %u",
        L"\\SystemAppData",
        v10);
    }
    else
    {
      SubfolderPath = 0;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x730,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SubfolderPath,
      (unsigned __int64)"GetSecureStateRootPathInternal",
      v8);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x70C,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SubfolderPath);
    result = 2147942522LL;
    if ( SubfolderPath == -2147024774 )
      return result;
  }
  if ( SubfolderPath >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x6FC,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)SubfolderPath,
    (unsigned __int64)"GetSecureStateRootSubfolderPath",
    v9);
  return (unsigned int)SubfolderPath;
}
