/*
 * XREFs of ??1CThreadRefTaker@@UEAA@XZ
 * Callers:
 *     ??1CLaunchActivatedEventArgs@@EEAA@XZ
 *     ??1StartupTaskActivatedEventArgsImpl@@EEAA@XZ
 *     ??_GCThreadRefTaker@@UEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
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
