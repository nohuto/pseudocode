/*
 * XREFs of ??0StreamException@bond@@QEAA@PEBD@Z @ 0x18005B1BC
 * Callers:
 *     ?EofException@InputBuffer@bond@@IEBAXI@Z @ 0x18005EAC4 (-EofException@InputBuffer@bond@@IEBAXI@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180060E0C (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x180064548 (-assign@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
bond::StreamException *__fastcall bond::StreamException::StreamException(bond::StreamException *this, char *a2)
{
  char *v3; // rcx
  size_t v4; // r8

  *(_OWORD *)((char *)this + 8) = 0LL;
  v3 = (char *)this + 24;
  *((_QWORD *)v3 + 2) = 0LL;
  *((_QWORD *)v3 + 3) = 15LL;
  *v3 = 0;
  *(_QWORD *)this = &bond::StreamException::`vftable';
  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  std::string::assign(v3, a2, v4);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
