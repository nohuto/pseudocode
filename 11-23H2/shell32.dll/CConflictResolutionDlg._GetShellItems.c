/*
 * XREFs of ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z
 * Callers:
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@QEAAJPEAUIShellItem@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FreeConfirmConflictItem
 */

__int64 __fastcall CConflictResolutionDlg::_GetShellItems(HDPA *this, unsigned int *a2, struct IShellItem ***a3)
{
  unsigned int v3; // ebx
  HDPA *v4; // rsi
  int appended; // edi
  unsigned int i; // ebp
  struct CONFIRM_CONFLICT_ITEM v11; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0;
  v4 = this + 50;
  *a2 = 0;
  *a3 = 0LL;
  appended = 0;
  if ( !this[50] )
  {
    if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(this + 50, 4) )
    {
      return (unsigned int)-2147024882;
    }
    for ( i = 0; i < *((_DWORD *)this + 86); ++i )
    {
      appended = (*(__int64 (__fastcall **)(HDPA, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(*(_QWORD *)this[47] + 32LL))(
                   this[47],
                   i,
                   &v11);
      if ( appended >= 0 )
      {
        appended = CDPA_Base<IShellItem,CTContainer_PolicyUnOwned<IShellItem>>::AppendPtr(v4, v11.pShellItem);
        if ( appended >= 0 )
        {
          ((void (__fastcall *)(IShellItem2 *))v11.pShellItem->lpVtbl->AddRef)(v11.pShellItem);
        }
        FreeConfirmConflictItem(&v11);
      }
      if ( appended < 0 )
      {
        return (unsigned int)appended;
      }
    }
  }
  if ( *v4 )
  {
    v3 = *(_DWORD *)*v4;
  }
  *a2 = v3;
  *a3 = (struct IShellItem **)*((_QWORD *)*v4 + 1);
  return (unsigned int)appended;
}
