/*
 * XREFs of ?_IsSupported@CNewMenu@@AEAAHPEBUNEWOBJECTINFO@@PEBGHPEAUINewItemAdvisor@@@Z @ 0x180014534
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x180014018 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV?$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PEAUNewMenuEntry@@@@@@PEAG@Z @ 0x180546CAC (-BuildNewObjectInfoCache@CNewMenu@@AEAAXAEAV-$CCoSimpleArray@PEAUNewMenuEntry@@$0PPPPPPPO@V-$CSi.c)
 * Callees:
 *     ?_IsLFNDrive@CNewMenu@@AEAAHXZ @ 0x1800145E4 (-_IsLFNDrive@CNewMenu@@AEAAHXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CNewMenu::_IsSupported(
        CNewMenu *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        char a4,
        struct INewItemAdvisor *a5)
{
  char *v6; // rdi
  int v9; // esi
  int v10; // ebx
  unsigned int v11; // ebx

  v6 = (char *)(a2 + 8);
  v9 = 1;
  if ( !(unsigned int)CNewMenu::_IsLFNDrive(this) && (*v6 & 4) == 0
    || (v10 = 1, (*v6 & 0x20) != 0 && (a4 & 2) == 0)
    || (*v6 & 0x20) == 0 && (a4 & 1) == 0 )
  {
    v10 = 0;
  }
  if ( a3 && !PathMatchSpecW(a2 + 1508, a3) )
    v9 = 0;
  v11 = v9 & v10;
  if ( v11 )
  {
    if ( *v6 < 0 )
    {
      if ( !a5 )
        return 0;
    }
    else if ( !a5 )
    {
      return v11;
    }
    return (*(int (__fastcall **)(struct INewItemAdvisor *, char *))(*(_QWORD *)a5 + 24LL))(a5, (char *)a2 + 3016) >= 0;
  }
  return v11;
}
