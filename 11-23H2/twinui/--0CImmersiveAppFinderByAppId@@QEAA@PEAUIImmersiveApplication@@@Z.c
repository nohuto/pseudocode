/*
 * XREFs of ??0CImmersiveAppFinderByAppId@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x18000D28C
 * Callers:
 *     ?HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveApplicationArrayService@@PEAPEAU2@@Z @ 0x18000D1BC (-HandleClosingPresenterView@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAUIImmersiveAp.c)
 *     ?GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z @ 0x18034A590 (-GetAndRemove@CProjectingAppList@@QEAAJPEAUIImmersiveApplication@@PEAPEAU2@@Z.c)
 *     ?IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18034AA78 (-IsPresenterView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

CImmersiveAppFinderByAppId *__fastcall CImmersiveAppFinderByAppId::CImmersiveAppFinderByAppId(
        CImmersiveAppFinderByAppId *this,
        struct IImmersiveApplication *a2)
{
  void (__fastcall *v4)(struct IImmersiveApplication *, CImmersiveAppFinderByAppId *); // rbx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  v4 = *(void (__fastcall **)(struct IImmersiveApplication *, CImmersiveAppFinderByAppId *))(*(_QWORD *)a2 + 32LL);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(this);
  *((_QWORD *)this + 1) = -1LL;
  *((_QWORD *)this + 2) = -1LL;
  v4(a2, this);
  return this;
}
