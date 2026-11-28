/*
 * XREFs of ??_G?$ComPtr@UIApplicationTileInformation@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x180477600
 * Callers:
 *     ??_ECPackageInformation@@EEAAPEAXI@Z @ 0x18003FCB0 (--_ECPackageInformation@@EEAAPEAXI@Z.c)
 *     ?DeleteApplicationTileInfoAt@CPackageInformation@@UEAAJK@Z @ 0x1804778D0 (-DeleteApplicationTileInfoAt@CPackageInformation@@UEAAJK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IApplicationTileInformation>::`scalar deleting destructor'(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
