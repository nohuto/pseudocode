/*
 * XREFs of ?RunTask@CManageLibraryTaskBase@@QEAAJXZ
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z
 *     ?_OnApply@CLibraryPropHandler@@AEAAJXZ
 *     ?_OnOK@CManageLibraryLocationBase@@IEAAJXZ
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 *     ?OnSetDefaultSaveItem@CManageLibraryLocationBase@@QEAAJPEAUIShellItem@@W4SAVE_LOCATION_TYPE@@H@Z
 * Callees:
 *     ?CreateInstance@CEventResult@@SAJHPEAPEAV1@@Z
 *     ?Release@CManageLibraryTaskBase@@QEAAKXZ
 *     ?Wait@CEventResult@@QEAAJHKPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     CreateProgressDialog
 *     ResultFromKnownLastError
 */

__int64 __fastcall CManageLibraryTaskBase::RunTask(CManageLibraryTaskBase *this, __int64 a2, __int64 a3)
{
  int ProgressDialog; // ebx
  int v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF

  ProgressDialog = CreateProgressDialog(*((_DWORD *)this + 4), *((_DWORD *)this + 5), a3, (__int64)&v7);
  if ( ProgressDialog >= 0 )
  {
    ProgressDialog = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _QWORD))(*(_QWORD *)v7 + 24LL))(
                       v7,
                       *((_QWORD *)this + 1),
                       0LL,
                       32LL,
                       0LL);
    if ( ProgressDialog >= 0 )
    {
      ProgressDialog = CEventResult::CreateInstance(1, (struct CEventResult **)this + 3);
      if ( ProgressDialog >= 0 )
      {
        _InterlockedIncrement((volatile signed __int32 *)this + 10);
        if ( SHCreateThread(CManageLibraryTaskBase::s_RunTask, this, 8u, 0LL)
          || (ProgressDialog = ResultFromKnownLastError(), ProgressDialog >= 0) )
        {
          while ( 1 )
          {
            ProgressDialog = CEventResult::Wait(*((CEventResult **)this + 3), 1, 0x1388u, &v6);
            if ( !v6 )
            {
              break;
            }
            if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v7 + 56LL))(v7) )
            {
              ProgressDialog = -2147023673;
              break;
            }
          }
        }
        else
        {
          CManageLibraryTaskBase::Release(this);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 32LL))(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)ProgressDialog;
}
