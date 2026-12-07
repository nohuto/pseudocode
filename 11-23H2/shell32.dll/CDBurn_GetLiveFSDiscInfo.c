/*
 * XREFs of ?CDBurn_GetLiveFSDiscInfo@@YAJHPEAH0@Z
 * Callers:
 *     ?_CanCloseUDFSession@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z
 *     SHELL32_CDBurn_GetLiveFSDiscInfo
 * Callees:
 *     ??0CCDBurn@@AEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z
 *     ?DriveSupportsBurning@CCDBurn@@UEAAJH@Z
 *     ?Release@CCDBurn@@UEAAKXZ
 *     SHRestricted
 */

__int64 __fastcall CDBurn_GetLiveFSDiscInfo(unsigned int a1, int *a2, int *a3)
{
  int v6; // ebx
  CCDBurn *v7; // rax
  CCDBurn *v8; // rax
  CCDBurn *v9; // rdi

  v6 = -2147024891;
  if ( !SHRestricted(REST_NOCDBURNING) )
  {
    v7 = (CCDBurn *)operator new(0x420uLL);
    if ( v7 && (v8 = CCDBurn::CCDBurn(v7), (v9 = v8) != 0LL) )
    {
      v6 = CCDBurn::DriveSupportsBurning((CCDBurn *)((char *)v8 + 80), a1);
      if ( v6 >= 0 )
      {
        CCDBurn::_GetTaskInfo(v9, 1, 0LL, 0LL, a2, a3);
      }
      CCDBurn::Release(v9);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v6;
}
