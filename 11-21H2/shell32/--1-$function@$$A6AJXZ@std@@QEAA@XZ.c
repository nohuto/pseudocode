/*
 * XREFs of ??1?$function@$$A6AJXZ@std@@QEAA@XZ @ 0x1801ED9F0
 * Callers:
 *     _std::function_long___cdecl(void)_::function_long___cdecl(void)__::_1_::dtor$0 @ 0x1801ED58A (_std--function_long___cdecl(void)_--function_long___cdecl(void)__--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall std::function<long (void)>::~function<long (void)>(_QWORD *a1, __int64 a2)
{
  _QWORD *v3; // rcx

  v3 = (_QWORD *)a1[7];
  if ( v3 )
  {
    LOBYTE(a2) = v3 != a1;
    (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 32LL))(v3, a2);
    a1[7] = 0LL;
  }
}
