/*
 * XREFs of ??0AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@AEAV123@@Z @ 0x180116A5C
 * Callers:
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800763B0 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *__fastcall Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::AutoUninitializeWpr(
        Microsoft::Diagnostics::Tracer::AutoUninitializeWpr *this,
        struct Microsoft::Diagnostics::Tracer *a2)
{
  struct _Mtx_internal_imp_t *v2; // rdi
  __int64 v4; // rax

  v2 = (struct Microsoft::Diagnostics::Tracer *)((char *)a2 + 8);
  *(_QWORD *)this = a2;
  std::_Mutex_base::lock((struct Microsoft::Diagnostics::Tracer *)((char *)a2 + 8));
  v4 = *(_QWORD *)this;
  if ( *(_BYTE *)(*(_QWORD *)this + 88LL) )
    ++*(_DWORD *)(v4 + 92);
  else
    *(_DWORD *)(v4 + 92) = 1;
  _Mtx_unlock(v2);
  return this;
}
