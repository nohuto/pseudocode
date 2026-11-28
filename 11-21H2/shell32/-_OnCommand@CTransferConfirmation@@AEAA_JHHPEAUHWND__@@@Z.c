/*
 * XREFs of ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x18046240C
 * Callers:
 *     ?_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18045FFD0 (-_ConfirmDialogProc@CTransferConfirmation@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800717AC (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x180462E64 (-_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ.c)
 *     ?_OnSwitch@CTransferConfirmation@@AEAAXXZ @ 0x180463124 (-_OnSwitch@CTransferConfirmation@@AEAAXXZ.c)
 */

__int64 __fastcall CTransferConfirmation::_OnCommand(CTransferConfirmation *this, int a2, int a3, HWND a4)
{
  int v4; // edi
  INT_PTR v5; // rsi
  int v8; // eax
  __int64 v9; // rcx
  LRESULT v10; // rax

  v4 = 0;
  v5 = a3;
  if ( a3 == 1 )
  {
    *((_DWORD *)this + 30) = 3;
    goto LABEL_22;
  }
  if ( a3 == 2 )
  {
    *((_DWORD *)this + 30) = 4;
    goto LABEL_22;
  }
  v8 = 2;
  switch ( a3 )
  {
    case 4:
      if ( *((_DWORD *)this + 100) )
      {
        v9 = *((_QWORD *)this + 49);
        if ( v9 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9);
        v8 = 8;
      }
      else
      {
        *((_DWORD *)this + 31) = 0;
      }
      *((_DWORD *)this + 30) = v8;
      goto LABEL_22;
    case 6:
      *((_DWORD *)this + 30) = 0;
      goto LABEL_22;
    case 7:
      *((_DWORD *)this + 30) = 1;
      goto LABEL_22;
    case 100:
      *((_DWORD *)this + 30) = 7;
LABEL_22:
      v4 = 1;
      break;
    case 1001:
      CTransferConfirmation::_OnLaunchDiskCleanup(this);
      break;
    case 16911:
      CTransferConfirmation::_OnSwitch(this);
      break;
  }
  if ( !a2 )
  {
    if ( (_DWORD)v5 == 16663 )
    {
      *((_DWORD *)this + 31) = SendDlgItemMessageW(*((HWND *)this + 2), 16663, 0xF0u, 0LL, 0LL) == 1;
    }
    else if ( (_DWORD)v5 == 16978 )
    {
      v10 = SendDlgItemMessageW(*((HWND *)this + 2), 16978, 0xF0u, 0LL, 0LL);
      SHRegSetDWORD(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\SyncRootManager",
        L"DoNotShowAgain",
        v10 == 1);
    }
  }
  if ( !v4 )
    return 0LL;
  EndDialog(*((HWND *)this + 2), v5);
  return 1LL;
}
