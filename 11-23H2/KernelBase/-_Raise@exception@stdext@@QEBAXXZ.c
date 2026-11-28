/*
 * XREFs of ?_Raise@exception@stdext@@QEBAXXZ @ 0x1800DDA4C
 * Callers:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1800DDBDC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 * Callees:
 *     _invoke_watson @ 0x1800DFFB8 (_invoke_watson.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall __noreturn stdext::exception::_Raise(stdext::exception *this)
{
  const wchar_t *v2; // rdx
  const wchar_t *v3; // rcx
  const wchar_t *v4; // r8
  unsigned int v5; // r9d
  uintptr_t v6; // [rsp+20h] [rbp-18h]

  if ( std::_Raise_handler )
    std::_Raise_handler(this);
  (*(void (__fastcall **)(stdext::exception *))(*(_QWORD *)this + 16LL))(this);
  invoke_watson(v3, v2, v4, v5, v6);
}
