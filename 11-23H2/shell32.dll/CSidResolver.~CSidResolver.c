/*
 * XREFs of ??1CSidResolver@@AEAA@XZ
 * Callers:
 *     ?Release@CSidResolver@@UEAAKXZ
 * Callees:
 *     ?_Reset@CCachedUserName@@AEAAXXZ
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
  {
    CoTaskMemFree(v2);
  }
  CCachedUserName::_Reset((LPVOID *)this + 8);
}
