/*
 * XREFs of ?HasStorage@AriaTenant@Diagnostics@Microsoft@@UEBA_NXZ @ 0x18014F4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::AriaTenant::HasStorage(Microsoft::Diagnostics::AriaTenant *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  Microsoft::Diagnostics::AriaTenant *v2; // rdi

  v1 = (Microsoft::Diagnostics::AriaTenant *)((char *)this + 8);
  v2 = this;
  std::_Mutex_base::lock((Microsoft::Diagnostics::AriaTenant *)((char *)this + 8));
  LOBYTE(v2) = *((_QWORD *)v2 + 14) != 0LL;
  _Mtx_unlock(v1);
  return (char)v2;
}
