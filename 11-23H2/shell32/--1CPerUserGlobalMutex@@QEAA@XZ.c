/*
 * XREFs of ??1CPerUserGlobalMutex@@QEAA@XZ @ 0x1804FEE64
 * Callers:
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$10 @ 0x180186340 (_CPackageInstallStateStore--Begin_--_1_--dtor$10.c)
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$1 @ 0x1801863A0 (_CPackageInstallStateStoreEnum--Load_--_1_--dtor$1.c)
 *     _CPackageInstallStateStore::OnProgress_::_1_::dtor$0 @ 0x1801863E0 (_CPackageInstallStateStore--OnProgress_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$0 @ 0x180186440 (_CPackageInstallStateStore--_WriteInstallationState_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$0 @ 0x1801CBA0B (_CPackageInstallStateStore--_GetCurrentInstallationState_--_1_--dtor$0.c)
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$0 @ 0x1805001CF (_CPackageInstallStateStore--_WriteUninstallationState_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPerUserGlobalMutex::~CPerUserGlobalMutex(CPerUserGlobalMutex *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 66);
  if ( v2 )
  {
    if ( *((_BYTE *)this + 536) )
    {
      ReleaseMutex(v2);
      *((_BYTE *)this + 536) = 0;
    }
    CloseHandle(*((HANDLE *)this + 66));
    *((_QWORD *)this + 66) = 0LL;
  }
}
