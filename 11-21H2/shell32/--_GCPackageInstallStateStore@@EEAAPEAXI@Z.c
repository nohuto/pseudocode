/*
 * XREFs of ??_GCPackageInstallStateStore@@EEAAPEAXI@Z @ 0x18003FB20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CPackageInstallStateStore *__fastcall CPackageInstallStateStore::`scalar deleting destructor'(
        CPackageInstallStateStore *this,
        char a2)
{
  *(_QWORD *)this = &CPackageInstallStateStore::`vftable'{for `IPackageInstallStateStore'};
  *((_QWORD *)this + 1) = &CPackageInstallStateStore::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IWindowsStoreInstallProgress>'};
  *((_DWORD *)this + 5) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x18uLL);
  return this;
}
