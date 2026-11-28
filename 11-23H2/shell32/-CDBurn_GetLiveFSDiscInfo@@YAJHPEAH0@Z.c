/*
 * XREFs of ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z @ 0x18025D0B8
 * Callers:
 *     SHELL32_CDBurn_GetLiveFSDiscInfo @ 0x1801B46A0 (SHELL32_CDBurn_GetLiveFSDiscInfo.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x180574FFC (-_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 *     ?_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1805C4CF0 (-_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18006EBC0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18006EC0C (--0CCDBurn@@AEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z @ 0x18019F760 (-DriveSupportsBurning@CCDBurn@@UEAAJH@Z.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x1802675A8 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

__int64 __fastcall CDBurn_GetLiveFSDiscInfo(int a1, int *a2, int *a3)
{
  int v6; // ebx
  CCDBurn *v7; // rax
  CCDBurn *v8; // rax
  unsigned int v9; // r8d
  CCDBurn *v10; // rdi

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v7 = (CCDBurn *)operator new(0x420uLL);
    if ( v7 && (v8 = CCDBurn::CCDBurn(v7), (v10 = v8) != 0LL) )
    {
      v6 = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)v8 + 80), a1, v9);
      if ( v6 >= 0 )
        CCDBurn::_GetTaskInfo(v10, 1, 0LL, 0LL, a2, a3);
      CCDBurn::Release(v10);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
