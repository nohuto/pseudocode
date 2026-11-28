/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z @ 0x18027E718
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x180281D54 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18028474C (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z @ 0x180163664 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z.c)
 */

bond::Exception *__fastcall bond::Exception::Exception(bond::Exception *this, char *a2)
{
  exception::exception(this);
  *((_QWORD *)this + 6) = 15LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_BYTE *)this + 24) = 0;
  *(_QWORD *)this = &bond::StreamException::`vftable';
  std::string::assign((_QWORD *)this + 3, a2);
  return this;
}
