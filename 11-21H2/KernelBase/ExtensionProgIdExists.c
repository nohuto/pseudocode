/*
 * XREFs of ExtensionProgIdExists @ 0x1801256B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@QEAA@XZ @ 0x180120CDC (--1-$Array@_JV-$ContainerOperations@_J_J@Common@@VNoKey@2@V-$ContainerOperations@VNoKey@Common@@.c)
 *     ?CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z @ 0x1801211B8 (-CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z.c)
 *     ?GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV?$Array@_JV?$ContainerOperations@_J_J@Common@@VNoKey@2@V?$ContainerOperations@VNoKey@Common@@_J@2@V?$ArrayOperations@_JVNoKey@Common@@@2@@Common@@@Z @ 0x1801227A4 (-GetApplicationExtensionIdsFromProgId@@YAJAEAVManager_NoThrow@Cache@StateRepository@@PEBGAEAV-$A.c)
 */

__int64 __fastcall ExtensionProgIdExists(void *a1, unsigned __int16 *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  int ApplicationExtensionIdsFromProgId; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  int v11; // esi
  unsigned __int64 v12; // rdi
  __int64 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v17; // [rsp+28h] [rbp-38h] BYREF
  char v18; // [rsp+30h] [rbp-30h]
  _QWORD v19[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-18h]
  char v21; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  bool v23; // [rsp+98h] [rbp+38h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+48h] BYREF

  if ( !a2 || !*a2 )
  {
    v15 = 461LL;
    goto LABEL_28;
  }
  if ( !a3 )
  {
    v15 = 462LL;
LABEL_28:
    v6 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)0x80070057LL);
    return v6;
  }
  *a3 = 0;
  v24 = 0LL;
  v17 = 0LL;
  v18 = 1;
  v6 = SRCacheManager_Open(0LL, &v17);
  if ( v18 )
  {
    v7 = v24;
    v24 = v17;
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
      (void *)0x1D4,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)v6);
    goto LABEL_21;
  }
  v19[0] = 0LL;
  v19[1] = 0LL;
  v20 = 0LL;
  v21 = 1;
  ApplicationExtensionIdsFromProgId = GetApplicationExtensionIdsFromProgId(
                                        (struct StateRepository::Cache::Manager_NoThrow *)&v24,
                                        a2,
                                        v19);
  v6 = ApplicationExtensionIdsFromProgId;
  if ( ApplicationExtensionIdsFromProgId < 0 )
  {
    v9 = 471LL;
LABEL_25:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
      (const char *)(unsigned int)ApplicationExtensionIdsFromProgId);
    goto LABEL_20;
  }
  v10 = v20;
  v11 = 0;
  v23 = 0;
  if ( v20 )
  {
    v12 = 0LL;
    while ( 1 )
    {
      if ( v12 < v10 )
      {
        _mm_lfence();
        v13 = *(__int64 **)(v19[0] + 8 * v12);
      }
      else
      {
        v13 = 0LL;
      }
      ApplicationExtensionIdsFromProgId = CheckIfExtensionExistsForUser(
                                            (struct StateRepository::Cache::Manager_NoThrow *)&v24,
                                            *v13,
                                            a1,
                                            &v23);
      v6 = ApplicationExtensionIdsFromProgId;
      if ( ApplicationExtensionIdsFromProgId < 0 )
        break;
      if ( v23 )
      {
        *a3 = 1;
        goto LABEL_19;
      }
      v10 = v20;
      ++v11;
      ++v12;
      if ( v11 >= v20 )
        goto LABEL_19;
    }
    v9 = 477LL;
    goto LABEL_25;
  }
LABEL_19:
  v6 = 0;
LABEL_20:
  Common::Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>::~Array<__int64,Common::ContainerOperations<__int64,__int64>,Common::NoKey,Common::ContainerOperations<Common::NoKey,__int64>,Common::ArrayOperations<__int64,Common::NoKey>>((__int64)v19);
LABEL_21:
  v14 = v24;
  v24 = 0LL;
  if ( v14 )
    SRCacheManager_Close(v14);
  return v6;
}
