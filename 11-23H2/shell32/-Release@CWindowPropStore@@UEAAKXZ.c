/*
 * XREFs of ?Release@CWindowPropStore@@UEAAKXZ @ 0x1800C66A0
 * Callers:
 *     ?Release@CWindowPropStore@@W7EAAKXZ @ 0x18016CB60 (-Release@CWindowPropStore@@W7EAAKXZ.c)
 * Callees:
 *     DSA_Destroy @ 0x180078164 (DSA_Destroy.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CWindowPropStore::Release(CWindowPropStore *this)
{
  unsigned __int32 v2; // edi
  struct _DSA *v3; // rcx
  __int64 v4; // rcx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CWindowPropStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)this + 1) = &CWindowPropStore::`vftable'{for `IObjectWithWindow'};
    DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v3 = (struct _DSA *)*((_QWORD *)this + 6);
    if ( v3 )
    {
      DSA_Destroy(v3);
      *((_QWORD *)this + 6) = 0LL;
    }
    v4 = *((_QWORD *)this + 5);
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    operator delete(this, 0x68uLL);
  }
  return v2;
}
