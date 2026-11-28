/*
 * XREFs of ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1805338F0
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x180532FE0 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x18053490C (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x18025A0FC (FreeConfirmConflictItem.c)
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShellItem@@PEAH@Z @ 0x18040B56C (-AppendPtr@-$CDPA_Base@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShel.c)
 */

__int64 __fastcall CConflictResolutionDlg::_GetShellItems(HDPA *this, unsigned int *a2, struct IShellItem ***a3)
{
  unsigned int v3; // ebx
  HDPA *v4; // rsi
  int appended; // edi
  unsigned int i; // ebp
  void *v11[6]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0;
  v4 = this + 50;
  *a2 = 0;
  *a3 = 0LL;
  appended = 0;
  if ( !this[50] )
  {
    if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 50, 4) )
      return (unsigned int)-2147024882;
    for ( i = 0; i < *((_DWORD *)this + 86); ++i )
    {
      appended = (*(__int64 (__fastcall **)(HDPA, _QWORD, void **))(*(_QWORD *)this[47] + 32LL))(this[47], i, v11);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v4, v11[0]);
        if ( appended >= 0 )
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11[0] + 8LL))(v11[0]);
        FreeConfirmConflictItem((__int64 *)v11);
      }
      if ( appended < 0 )
        return (unsigned int)appended;
    }
  }
  if ( *v4 )
    v3 = *(_DWORD *)*v4;
  *a2 = v3;
  *a3 = (struct IShellItem **)*((_QWORD *)*v4 + 1);
  return (unsigned int)appended;
}
