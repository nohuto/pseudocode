/*
 * XREFs of ?_Reset@CCachedUserName@@AEAAXXZ @ 0x18031B604
 * Callers:
 *     ??1CSidResolver@@AEAA@XZ @ 0x180319C10 (--1CSidResolver@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CCachedUserName::_Reset(LPVOID *this)
{
  void *v2; // rcx
  void *v3; // rcx

  CoTaskMemFree(*this);
  v2 = this[1];
  *this = 0LL;
  CoTaskMemFree(v2);
  v3 = this[3];
  this[1] = 0LL;
  *((_DWORD *)this + 4) = 0;
  CoTaskMemFree(v3);
  this[3] = 0LL;
}
