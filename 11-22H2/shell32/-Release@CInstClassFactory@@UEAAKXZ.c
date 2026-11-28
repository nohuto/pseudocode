/*
 * XREFs of ?Release@CInstClassFactory@@UEAAKXZ @ 0x18009FD40
 * Callers:
 *     ?Release@CInstClassFactory@@W7EAAKXZ @ 0x180168CB0 (-Release@CInstClassFactory@@W7EAAKXZ.c)
 *     ?Release@CInstClassFactory@@WBA@EAAKXZ @ 0x180168CD0 (-Release@CInstClassFactory@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInstClassFactory::Release(CInstClassFactory *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  HKEY v4; // rcx
  HKEY v5; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CInstClassFactory::`vftable'{for `IClassFactory'};
    *((_QWORD *)this + 1) = &CInstClassFactory::`vftable'{for `IPropertyBag'};
    *((_QWORD *)this + 2) = &CInstClassFactory::`vftable'{for `IObjectWithRegistryKey'};
    v3 = *((_QWORD *)this + 9);
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = (HKEY)*((_QWORD *)this + 10);
    if ( v4 )
      RegCloseKey(v4);
    v5 = (HKEY)*((_QWORD *)this + 4);
    if ( v5 )
      RegCloseKey(v5);
    operator delete(this, 0x58uLL);
  }
  return v2;
}
