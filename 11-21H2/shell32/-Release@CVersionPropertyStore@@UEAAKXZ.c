/*
 * XREFs of ?Release@CVersionPropertyStore@@UEAAKXZ @ 0x1800D5D10
 * Callers:
 *     ?Release@CVersionPropertyStore@@W7EAAKXZ @ 0x180143940 (-Release@CVersionPropertyStore@@W7EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBA@EAAKXZ @ 0x180143960 (-Release@CVersionPropertyStore@@WBA@EAAKXZ.c)
 *     ?Release@CVersionPropertyStore@@WBI@EAAKXZ @ 0x180143980 (-Release@CVersionPropertyStore@@WBI@EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CVersionPropertyStore::Release(CVersionPropertyStore *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CVersionPropertyStore::`vftable'{for `IInitializeWithFile'};
    *((_QWORD *)this + 1) = &CVersionPropertyStore::`vftable'{for `IPropertyStore'};
    *((_QWORD *)this + 2) = &CVersionPropertyStore::`vftable'{for `IObjectWithClassIdentity'};
    *((_QWORD *)this + 3) = &CVersionPropertyStore::`vftable'{for `IPropertyStoreCapabilities'};
    LocalFree(*((HLOCAL *)this + 5));
    *((_QWORD *)this + 5) = 0LL;
    LocalFree(*((HLOCAL *)this + 6));
    *((_QWORD *)this + 6) = 0LL;
    operator delete(this, 0x240uLL);
  }
  return v2;
}
