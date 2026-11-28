/*
 * XREFs of ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1800145E4
 * Callers:
 *     ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x180014534 (-_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z.c)
 *     ?_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z @ 0x1805497D0 (-_GetNewFileSpec@CNewMenu@@AEAAXPEBUNEWOBJECTINFO@@PEBUNEWFILEINFO@@PEAGI@Z.c)
 * Callees:
 *     ?_GetIsLFNDrive@CNewMenu@@AEAAXXZ @ 0x180029B64 (-_GetIsLFNDrive@CNewMenu@@AEAAXXZ.c)
 */

__int64 __fastcall CNewMenu::_IsLFNDrive(CNewMenu *this)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = *((_DWORD *)this + 31);
  v2 = 0;
  if ( !v1 )
  {
    CNewMenu::_GetIsLFNDrive(this);
    v1 = *((_DWORD *)this + 31);
  }
  LOBYTE(v2) = v1 == 1;
  return v2;
}
