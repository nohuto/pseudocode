/*
 * XREFs of ?CDBurn_GetTaskInfo@@YAJHPEAH000@Z @ 0x1801FBFD0
 * Callers:
 *     SHELL32_CDBurn_GetTaskInfo @ 0x180314990 (SHELL32_CDBurn_GetTaskInfo.c)
 *     ?_CanBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803CD360 (-_CanBurn@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanClear@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803CD3B0 (-_CanClear@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1803CD400 (-_CanErase@CCDBurnFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x1804DC7EC (-_CheckBurnTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??0CCDBurn@@AEAA@XZ @ 0x18007CBF0 (--0CCDBurn@@AEAA@XZ.c)
 *     ?Release@CCDBurn@@UEAAKXZ @ 0x18007CCB0 (-Release@CCDBurn@@UEAAKXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z @ 0x180206424 (-_GetTaskInfo@CCDBurn@@AEAAXHPEAH000@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDBurn_GetTaskInfo(unsigned int a1, int *a2, int *a3, int *a4, int *a5)
{
  CCDBurn *v9; // rax
  CCDBurn *v10; // rax
  CCDBurn *v11; // rdi
  __int64 v12; // rcx
  int v13; // ebx
  CCDBurn *v15; // [rsp+30h] [rbp-48h] BYREF

  v9 = (CCDBurn *)operator new(0x420uLL);
  v15 = v9;
  if ( v9 && (v10 = CCDBurn::CCDBurn(v9), (v11 = v10) != 0LL) )
  {
    v12 = 0LL;
    v15 = 0LL;
    if ( v10 != (CCDBurn *)-16LL )
    {
      (**((void (__fastcall ***)(__int64, GUID *, __int64 *))v10 + 2))(
        (__int64)v10 + 16,
        &GUID_3ec36f3e_5ba3_4c3d_bf39_10f76c3f7cc6,
        (__int64 *)&v15);
      v12 = (__int64)v15;
    }
    if ( v12 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 24LL))(v12, a1);
      if ( v13 >= 0 )
      {
        CCDBurn::_GetTaskInfo(v11, 0, a2, a3, a4, a5);
        v13 = 0;
      }
    }
    else
    {
      v13 = -2147467262;
    }
    CCDBurn::Release(v11);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
