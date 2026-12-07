/*
 * XREFs of ?_GetNewObjectInfoForKey@@YAXPEAUHKEY__@@PEAUNEWOBJECTINFO@@@Z
 * Callers:
 *     ?_GetNewInfoOnInvoke@CNewMenu@@AEAAPEAUNEWOBJECTINFO@@PEAU_CMINVOKECOMMANDINFO@@PEAU2@PEAUNEWFILEINFO@@@Z
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z
 * Callees:
 *     ?_GetConfigFlags@@YAXPEAUHKEY__@@PEAK@Z
 *     ?_LoadRegIndirectString@@YAJPEAUHKEY__@@PEBGPEAGI@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     __security_check_cookie
 */

void __fastcall _GetNewObjectInfoForKey(HKEY a1, struct NEWOBJECTINFO *a2)
{
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  *((_DWORD *)a2 + 4) = 0;
  if ( !RegOpenKeyExW(a1, L"Config", 0, 0x20019u, &hKey) )
  {
    _GetConfigFlags(hKey, (unsigned int *)a2 + 4);
    RegCloseKey(hKey);
  }
  SHRegGetStringEx(a1, 0LL, L"HelpText", 2u, (unsigned __int16 *)a2 + 74, 0x104u);
  _LoadRegIndirectString(a1, L"MenuText", (unsigned __int16 *)a2 + 10, 0x40u);
}
