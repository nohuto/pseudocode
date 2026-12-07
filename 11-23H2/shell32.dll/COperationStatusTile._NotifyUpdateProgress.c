/*
 * XREFs of ?_NotifyUpdateProgress@COperationStatusTile@@AEAAXXZ
 * Callers:
 *     ?_CompleteSwitchFromInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_CompleteSwitchMode@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_CompleteSwitchToInterrupt@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?OnUpFrontConfirming@COperationStatusTile@@UEAAXXZ
 *     ?SetMode@COperationStatusTile@@UEAAJW4OPERATION_MODE@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTile::_NotifyUpdateProgress(COperationStatusTile *this)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rcx
  __int64 v2; // [rsp+20h] [rbp-18h] BYREF

  v1 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 1);
  if ( v1 )
  {
    v2 = 0LL;
    if ( (**v1)(v1, &GUID_cd90b4de_869a_43c2_83f9_5505a11cd0d7, &v2) >= 0 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v2);
  }
}
