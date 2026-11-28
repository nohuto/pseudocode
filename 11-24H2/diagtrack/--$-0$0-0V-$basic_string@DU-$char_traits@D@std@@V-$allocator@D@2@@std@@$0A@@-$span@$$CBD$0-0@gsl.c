/*
 * XREFs of ??$?0$0?0V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$0A@@?$span@$$CBD$0?0@gsl@@QEAA@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800BC40C
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x1800BAEA4 (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z.c)
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z @ 0x180016578 (--0-$extent_type@$0-0@details@gsl@@QEAA@_K@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 */

_QWORD *__fastcall gsl::span<char const,-1>::span<char const,-1>(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  bool v6; // zf

  v4 = std::_String_val<std::_Simple_types<char>>::_Myptr(a2);
  gsl::details::extent_type<-1>::extent_type<-1>(a1, *(_QWORD *)(a2 + 16));
  v6 = *a1 == -1LL;
  a1[1] = v4;
  if ( v6 || !v4 && *a1 )
  {
    _o_terminate(v5);
    __debugbreak();
    JUMPOUT(0x1800BC46ELL);
  }
  return a1;
}
