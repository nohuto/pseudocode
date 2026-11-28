/*
 * XREFs of wistd::__function::__func__lambda_e671d1de267f5b044269499a563b8cab__void___cdecl(enum_wil::RegistryChangeKind)_::_scalar_deleting_destructor_ @ 0x1802C34C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     wistd::__function::__func__lambda_e671d1de267f5b044269499a563b8cab__void___cdecl(enum_wil::RegistryChangeKind)_::___func__lambda_e671d1de267f5b044269499a563b8cab__void___cdecl(enum_wil::RegistryChangeKind)_ @ 0x1802C2FFC (wistd--__function--__func__lambda_e671d1de267f5b044269499a563b8cab__void___cdecl(en_ea_1802C2FFC.c)
 */

_QWORD *__fastcall wistd::__function::__func__lambda_e671d1de267f5b044269499a563b8cab__void___cdecl_enum_wil::RegistryChangeKind__::_scalar_deleting_destructor_(
        _QWORD *a1,
        char a2)
{
  wistd::__function::__func__lambda_e671d1de267f5b044269499a563b8cab__void___cdecl_enum_wil::RegistryChangeKind__::___func__lambda_e671d1de267f5b044269499a563b8cab__void___cdecl_enum_wil::RegistryChangeKind__(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
