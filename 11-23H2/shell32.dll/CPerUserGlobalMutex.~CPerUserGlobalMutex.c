/*
 * XREFs of ??1CPerUserGlobalMutex@@QEAA@XZ
 * Callers:
 *     _CPackageInstallStateStore::_GetCurrentInstallationState_::_1_::dtor$0
 *     _CPackageInstallStateStore::_WriteInstallationState_::_1_::dtor$0
 *     _CPackageInstallStateStore::_WriteUninstallationState_::_1_::dtor$0
 *     _CPackageInstallStateStore::Begin_::_1_::dtor$10
 *     _CPackageInstallStateStore::OnProgress_::_1_::dtor$0
 *     _CPackageInstallStateStoreEnum::Load_::_1_::dtor$1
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
