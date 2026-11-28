/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ @ 0x18036DEFC
 * Callers:
 *     _COperationStatusService::COperationStatusService_::_1_::dtor$2 @ 0x18036CF1D (_COperationStatusService--COperationStatusService_--_1_--dtor$2.c)
 *     ??1COperationStatusService@@EEAA@XZ @ 0x18036DAEC (--1COperationStatusService@@EEAA@XZ.c)
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z @ 0x18036E1F0 (--_GCThreadRefTaker@@UEAAPEAXI@Z.c)
 *     ??1CConflictDialogData@@MEAA@XZ @ 0x1804ECF3C (--1CConflictDialogData@@MEAA@XZ.c)
 *     ??1CConflictDialogDataDecorator@@UEAA@XZ @ 0x1804ECFD8 (--1CConflictDialogDataDecorator@@UEAA@XZ.c)
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ @ 0x1805DFC44 (--1CLaunchActivatedEventArgs@@EEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
