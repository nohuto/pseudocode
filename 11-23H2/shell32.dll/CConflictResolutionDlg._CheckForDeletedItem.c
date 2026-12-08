/*
 * XREFs of ?_CheckForDeletedItem@CConflictResolutionDlg@@AEAAXXZ
 * Callers:
 *     ?_InitItems@CConflictResolutionDlg@@AEAAJXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     FreeConfirmConflictItem
 */

void __fastcall CConflictResolutionDlg::_CheckForDeletedItem(CConflictResolutionDlg *this)
{
  unsigned int i; // ebx
  unsigned int v3; // [rsp+20h] [rbp-48h] BYREF
  struct CONFIRM_CONFLICT_ITEM v4; // [rsp+28h] [rbp-40h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 47) + 24LL))(*((_QWORD *)this + 47), &v3) >= 0 )
  {
    for ( i = 0; i < v3; ++i )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, struct CONFIRM_CONFLICT_ITEM *))(**((_QWORD **)this + 47) + 32LL))(
             *((_QWORD *)this + 47),
             i,
             &v4) >= 0 )
      {
        if ( v4.nType == SYNCMGR_CIT_DELETED )
        {
          *((_BYTE *)this + 348) = 1;
          FreeConfirmConflictItem(&v4);
          return;
        }
        FreeConfirmConflictItem(&v4);
      }
    }
  }
}
