/*
 * XREFs of ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x1805750A0
 * Callers:
 *     ?_CanAutoplay@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180574F10 (-_CanAutoplay@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 *     ?_CanEject@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x180574F90 (-_CanEject@CDrivesViewCallback@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z.c)
 * Callees:
 *     ?Release@CMountPoint@@QEAAKXZ @ 0x18006A5C8 (-Release@CMountPoint@@QEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z @ 0x1801C7658 (-GetMountPoint@CMountPoint@@SAJPEAUIShellItem@@PEAPEAV1@@Z.c)
 *     ?ExistAutoplayVerb@CMountPoint@@QEAAHXZ @ 0x180327B34 (-ExistAutoplayVerb@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CDrivesViewCallback::_CheckMountPointTasks(__int64 a1, int a2, _DWORD *a3)
{
  int v3; // ebx
  CMountPoint *v6; // rdi
  CMountPoint *v8; // [rsp+20h] [rbp-38h] BYREF
  struct IShellItem *v9; // [rsp+28h] [rbp-30h] BYREF

  v3 = 0;
  *a3 = 2;
  if ( a1 && (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)a1 + 64LL))(a1, 0LL, &v9) >= 0 )
  {
    if ( (int)CMountPoint::GetMountPoint(v9, &v8) < 0 )
    {
LABEL_12:
      ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
      return 0LL;
    }
    v6 = v8;
    if ( a2 )
    {
      if ( a2 != 1 || !(unsigned int)CMountPoint::ExistAutoplayVerb((const WCHAR *)v8) )
        goto LABEL_11;
    }
    else
    {
      if ( !(*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v8 + 480LL))(v8) )
      {
LABEL_11:
        CMountPoint::Release(v6);
        goto LABEL_12;
      }
      LOBYTE(v3) = (*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)v6 + 280LL))(v6) != 0;
    }
    *a3 = v3;
    goto LABEL_11;
  }
  return 0LL;
}
