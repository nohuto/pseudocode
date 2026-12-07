/*
 * XREFs of ??0Exception@bond@@IEAA@PEBD@Z
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z
 *     ?UnknownProtocolException@bond@@YAXXZ
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@PEBD@Z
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
