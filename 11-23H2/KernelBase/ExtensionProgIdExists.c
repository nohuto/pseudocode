/*
 * XREFs of ExtensionProgIdExists @ 0x1801553B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@QEAA@XZ @ 0x180150E5C (--1-$Array@_JV-$ContainerOperations@_J_J@Common@@VNoKey@2@V-$ContainerOperations@VNoKey@Common@@.c)
 *     ?CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z @ 0x180151290 (-CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z.c)
 *     ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z @ 0x180152914 (-GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV-$A.c)
 */

__int64 __fastcall ExtensionProgIdExists(void *a1, unsigned __int16 *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rcx
  int ApplicationExtensionIdsFromProgId; // eax
  unsigned __int64 v10; // rbx
  int v11; // esi
  unsigned __int64 v12; // rdi
  __int64 *v13; // rdx
  int v14; // eax
  unsigned int v15; // r15d
  __int64 v16; // rcx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // [rsp+28h] [rbp-38h] BYREF
  char v21; // [rsp+30h] [rbp-30h]
  _QWORD v22[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v23; // [rsp+48h] [rbp-18h]
  char v24; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  bool v26; // [rsp+A8h] [rbp+48h] BYREF
  __int64 v27; // [rsp+B8h] [rbp+58h] BYREF

  if ( !a2 || !*a2 )
  {
    v19 = 668LL;
    goto LABEL_30;
  }
  if ( !a3 )
  {
    v19 = 669LL;
LABEL_30:
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  *a3 = 0;
  v27 = 0LL;
  v20 = 0LL;
  v21 = 1;
  v6 = SRCacheManager_Open(0LL, &v20);
  if ( v21 )
  {
    v7 = v27;
    v27 = v20;
    if ( v7 )
      SRCacheManager_Close(v7);
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA5,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Manager.hpp",
      (const char *)v6);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A3,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v6);
    goto LABEL_9;
  }
  v22[0] = 0LL;
  v22[1] = 0LL;
  v23 = 0LL;
  v24 = 1;
  ApplicationExtensionIdsFromProgId = GetApplicationExtensionIdsFromProgId(
                                        (struct StateRepository::Cache::Manager_NoThrow *)&v27,
                                        a2,
                                        v22);
  v6 = ApplicationExtensionIdsFromProgId;
  if ( ApplicationExtensionIdsFromProgId < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A6,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)ApplicationExtensionIdsFromProgId);
    Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::~Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>((__int64)v22);
LABEL_9:
    v8 = v27;
    v27 = 0LL;
    if ( v8 )
      SRCacheManager_Close(v8);
    return v6;
  }
  v10 = v23;
  v11 = 0;
  v26 = 0;
  if ( v23 )
  {
    v12 = 0LL;
    while ( 1 )
    {
      if ( v12 < v10 )
      {
        _mm_lfence();
        v10 = v23;
        v13 = *(__int64 **)(v22[0] + 8 * v12);
      }
      else
      {
        v13 = 0LL;
      }
      v14 = CheckIfExtensionExistsForUser((struct StateRepository::Cache::Manager_NoThrow *)&v27, *v13, a1, &v26);
      v15 = v14;
      if ( v14 < 0 )
        break;
      if ( v26 )
      {
        *a3 = 1;
        goto LABEL_21;
      }
      ++v11;
      ++v12;
      if ( v11 >= v10 )
        goto LABEL_21;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2AC,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)v14);
    Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::~Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>((__int64)v22);
    v18 = v27;
    v27 = 0LL;
    if ( v18 )
      SRCacheManager_Close(v18);
    return v15;
  }
  else
  {
LABEL_21:
    Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::~Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>((__int64)v22);
    v16 = v27;
    v27 = 0LL;
    if ( v16 )
      SRCacheManager_Close(v16);
    return 0LL;
  }
}
