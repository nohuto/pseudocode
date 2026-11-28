/*
 * XREFs of ??1_unnamed_type_g_stagedInputMethods_@@QEAA@XZ @ 0x180144FC0
 * Callers:
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$2 @ 0x1802B2211 (__dynamic_initializer_for__g_stagedInputMethods___--_1_--dtor$2.c)
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$5 @ 0x1802B2223 (__dynamic_initializer_for__g_stagedInputMethods___--_1_--dtor$5.c)
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$8 @ 0x1802B2239 (__dynamic_initializer_for__g_stagedInputMethods___--_1_--dtor$8.c)
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$11 @ 0x1802B2252 (__dynamic_initializer_for__g_stagedInputMethods___--_1_--dtor$11.c)
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$14 @ 0x1802B226B (__dynamic_initializer_for__g_stagedInputMethods___--_1_--dtor$14.c)
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$17 @ 0x1802B2284 (__dynamic_initializer_for__g_stagedInputMethods___--_1_--dtor$17.c)
 *     __dynamic_initializer_for__g_stagedInputMethods___::_1_::dtor$20 @ 0x1802B229D (__dynamic_initializer_for__g_stagedInputMethods___--_1_--dtor$20.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
