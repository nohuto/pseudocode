/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1800D6F6C
 * Callers:
 *     ??_ELocalSTAServerWrapper@@UEAAPEAXI@Z @ 0x1800D6F10 (--_ELocalSTAServerWrapper@@UEAAPEAXI@Z.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$2 @ 0x1803F37C4 (_COperationStatusService--COperationStatusService_--_1_--dtor$2.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F42BC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1803F4960 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x1805860B0 (--1CConflictDialogData@@MEAA@XZ.c)
 *     ??1CConflictDialogDataDecorator@@UEAA@XZ @ 0x18058614C (--1CConflictDialogDataDecorator@@UEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18068CB40 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CThreadRefTaker::~CThreadRefTaker(CThreadRefTaker *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CThreadRefTaker::`vftable';
  v2 = *((_QWORD *)this + 1);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 1) = 0LL;
  }
}
