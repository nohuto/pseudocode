/*
 * XREFs of ??_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z @ 0x180470470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CPackageInstallStateStoreEnum@@UEAA@XZ @ 0x18047039C (--1CPackageInstallStateStoreEnum@@UEAA@XZ.c)
 */

CPackageInstallStateStoreEnum *__fastcall CPackageInstallStateStoreEnum::`scalar deleting destructor'(
        CPackageInstallStateStoreEnum *this,
        char a2)
{
  CPackageInstallStateStoreEnum::~CPackageInstallStateStoreEnum(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
