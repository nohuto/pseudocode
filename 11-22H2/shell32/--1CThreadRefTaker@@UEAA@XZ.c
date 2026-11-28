/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x1800D6ADC
 * Callers:
 *     ??_ELocalSTAServerWrapper@@UEAAPEAXI@Z @ 0x1800D6A80 (--_ELocalSTAServerWrapper@@UEAAPEAXI@Z.c)
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$2 @ 0x1803F3FE4 (_COperationStatusService--COperationStatusService_--_1_--dtor$2.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F4ADC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x1803F5180 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x180586990 (--1CConflictDialogData@@MEAA@XZ.c)
 *     ??1CConflictDialogDataDecorator@@UEAA@XZ @ 0x180586A2C (--1CConflictDialogDataDecorator@@UEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x18068D580 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
