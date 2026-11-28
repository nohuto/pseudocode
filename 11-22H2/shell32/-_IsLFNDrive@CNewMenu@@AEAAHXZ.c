/*
 * XREFs of ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1805EAC84
 * Callers:
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1805E9894 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x1805EAD38 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 * Callees:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x1805E9564 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 */

__int64 __fastcall CNewMenu::_IsLFNDrive(CNewMenu *this)
{
  unsigned int v1; // ebx

  v1 = 0;
  if ( !*((_DWORD *)this + 31) )
    CNewMenu::_GetIsLFNDrive(this);
  LOBYTE(v1) = *((_DWORD *)this + 31) == 1;
  return v1;
}
