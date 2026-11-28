/*
 * XREFs of ?GetSecureSystemAppDataFolder@StateSpace@@QEAAJPEAGPEAI@Z @ 0x180001470
 * Callers:
 *     GetSecureSystemAppDataFolder @ 0x1800013D0 (GetSecureSystemAppDataFolder.c)
 * Callees:
 *     ?GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z @ 0x180001008 (-GetSecureStateRootPathInternal@StateSpace@@AEAAJHPEAUBucketRootPath@1@@Z.c)
 *     ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180009FC0 (-GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall StateSpace::GetSecureSystemAppDataFolder(StateSpace *this, unsigned __int16 *a2, unsigned int *a3)
{
  const struct StateSpace::BucketRootPath *v3; // rdi
  int SubfolderPath; // ebx
  __int64 result; // rax
  int v8; // [rsp+20h] [rbp-28h]
  char *v9; // [rsp+28h] [rbp-20h]
  char *v10; // [rsp+28h] [rbp-20h]
  int v11; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = (StateSpace *)((char *)this + 104);
  if ( *((_QWORD *)this + 13)
    || (SubfolderPath = StateSpace::GetSecureStateRootPathInternal(this, (__int64)a2, v3), SubfolderPath >= 0) )
  {
    SubfolderPath = StateSpace::GetSubfolderPath(this, v3, L"\\SystemAppData", 0xEu, a2, a3);
    result = 2147942522LL;
    if ( SubfolderPath == -2147024774 )
      return result;
    if ( SubfolderPath < 0 )
    {
      v11 = 14;
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x720,
        (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
        (const char *)(unsigned int)SubfolderPath,
        (int)"GetSubfolderPath %ws %u",
        L"\\SystemAppData",
        v11);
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
      (void *)0x738,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SubfolderPath,
      (int)"GetSecureStateRootPathInternal",
      v9);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x714,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)SubfolderPath,
      v8);
    result = 2147942522LL;
    if ( SubfolderPath == -2147024774 )
      return result;
  }
  if ( SubfolderPath >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x704,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)SubfolderPath,
    (int)"GetSecureStateRootSubfolderPath",
    v10);
  return (unsigned int)SubfolderPath;
}
