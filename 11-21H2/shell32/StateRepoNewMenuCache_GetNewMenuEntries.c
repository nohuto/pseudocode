/*
 * XREFs of StateRepoNewMenuCache_GetNewMenuEntries @ 0x18003C808
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180014018 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1805498CC (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 * Callees:
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x18003C844 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18006A3A8 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 */

__int64 __fastcall StateRepoNewMenuCache_GetNewMenuEntries(__int64 a1)
{
  struct StateRepoNewMenuCache *Instance; // rax
  int NewMenuEntries; // ebx
  __int64 v5; // rdx
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = StateRepoNewMenuCache::GetInstance();
  if ( Instance )
  {
    NewMenuEntries = StateRepoNewMenuCache::GetNewMenuEntries(Instance, a1);
    if ( NewMenuEntries >= 0 )
      return 0LL;
    v5 = 643LL;
  }
  else
  {
    NewMenuEntries = -2147024882;
    v5 = 642LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
    (const char *)(unsigned int)NewMenuEntries,
    v6);
  return (unsigned int)NewMenuEntries;
}
