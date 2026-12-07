/*
 * XREFs of ?_Raise@exception@stdext@@QEBAXXZ
 * Callers:
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall __noreturn stdext::exception::_Raise(stdext::exception *this)
{
  if ( std::_Raise_handler )
  {
    std::_Raise_handler(this);
  }
  (*(void (__fastcall **)(stdext::exception *))(*(_QWORD *)this + 16LL))(this);
  _invoke_watson(0LL, 0LL, 0LL, 0, 0LL);
}
