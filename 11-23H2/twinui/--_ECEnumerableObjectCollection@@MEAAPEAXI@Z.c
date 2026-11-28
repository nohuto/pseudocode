/*
 * XREFs of ??_ECEnumerableObjectCollection@@MEAAPEAXI@Z @ 0x18002B160
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

CEnumerableObjectCollection *__fastcall CEnumerableObjectCollection::`vector deleting destructor'(
        CEnumerableObjectCollection *this,
        char a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  void *v6; // rcx

  *(_QWORD *)this = &CEnumerableObjectCollection::`vftable'{for `IObjectCollection'};
  *((_QWORD *)this + 1) = &CEnumerableObjectCollection::`vftable'{for `IEnumObjects'};
  v4 = 0LL;
  for ( *((_QWORD *)this + 2) = &CEnumerableObjectCollection::`vftable'{for `IEnumUnknown'};
        v4 < *((_QWORD *)this + 6);
        ++v4 )
  {
    v5 = *(_QWORD *)(*((_QWORD *)this + 5) + 8 * v4);
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = (void *)*((_QWORD *)this + 5);
  if ( v6 )
  {
    CoTaskMemFree(v6);
    *((_QWORD *)this + 5) = 0LL;
  }
  else
  {
    *((_QWORD *)this + 6) = 0LL;
  }
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 6) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
