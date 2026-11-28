/*
 * XREFs of ??1CSidResolver@@AEAA@XZ @ 0x18038F3C0
 * Callers:
 *     ?Release@CSidResolver@@UEAAKXZ @ 0x18038FC00 (-Release@CSidResolver@@UEAAKXZ.c)
 * Callees:
 *     ?_Reset@CCachedUserName@@AEAAXXZ @ 0x18039152C (-_Reset@CCachedUserName@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CSidResolver::~CSidResolver(CSidResolver *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CSidResolver::`vftable'{for `IConvertToSidString'};
  *((_QWORD *)this + 1) = &CSidResolver::`vftable'{for `IResolveSidToUserName'};
  LocalFree(*((HLOCAL *)this + 3));
  LocalFree(*((HLOCAL *)this + 5));
  LocalFree(*((HLOCAL *)this + 6));
  v2 = (void *)*((_QWORD *)this + 7);
  if ( v2 != (void *)-1LL )
    CoTaskMemFree(v2);
  CCachedUserName::_Reset((CSidResolver *)((char *)this + 64));
}
