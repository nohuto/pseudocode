/*
 * XREFs of StateRepoNewMenuCache_GetNewMenuEntries @ 0x1801D82B4
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z @ 0x1805E8F8C (-_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFIL.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1805E9A34 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ?GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ @ 0x18005E690 (-GetInstance@StateRepoNewMenuCache@@SAPEAV1@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@@Z @ 0x1805DDDC0 (-GetNewMenuEntries@StateRepoNewMenuCache@@QEAAJAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO.c)
 */

__int64 __fastcall StateRepoNewMenuCache_GetNewMenuEntries(__int64 a1)
{
  struct StateRepoNewMenuCache *Instance; // rax
  int NewMenuEntries; // ebx
  __int64 v4; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Instance = StateRepoNewMenuCache::GetInstance();
  if ( !Instance )
  {
    NewMenuEntries = -2147024882;
    v4 = 636LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (int)"shell\\shell32\\unicpp\\statereponewmenucache.cpp",
      (const char *)(unsigned int)NewMenuEntries);
    return (unsigned int)NewMenuEntries;
  }
  NewMenuEntries = StateRepoNewMenuCache::GetNewMenuEntries(Instance, a1);
  if ( NewMenuEntries < 0 )
  {
    v4 = 637LL;
    goto LABEL_3;
  }
  return 0LL;
}
