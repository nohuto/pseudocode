/*
 * XREFs of ??1_unnamed_type_g_stagedInputMethods_@@QEAA@XZ
 * Callers:
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$11
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$14
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$17
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$2
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$20
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$5
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$8
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall _unnamed_type_g_stagedInputMethods_::~_unnamed_type_g_stagedInputMethods_(
        _unnamed_type_g_stagedInputMethods_ *this,
        __int64 a2)
{
  char *v2; // rdi
  char *v4; // rcx

  v2 = (char *)this + 32;
  v4 = (char *)*((_QWORD *)this + 11);
  if ( v4 )
  {
    LOBYTE(a2) = v4 != v2;
    (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v4 + 32LL))(v4, a2);
    *((_QWORD *)v2 + 7) = 0LL;
  }
  std::wstring::_Tidy_deallocate((void **)this);
}
