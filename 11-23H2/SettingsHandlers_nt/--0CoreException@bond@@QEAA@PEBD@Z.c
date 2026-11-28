/*
 * XREFs of ??0CoreException@bond@@QEAA@PEBD@Z @ 0x18005E65C
 * Callers:
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180063128 (-UnknownProtocolException@bond@@YAXXZ.c)
 * Callees:
 *     ??0Exception@bond@@IEAA@PEBD@Z @ 0x18005E684 (--0Exception@bond@@IEAA@PEBD@Z.c)
 */

bond::CoreException *__fastcall bond::CoreException::CoreException(bond::CoreException *this, const char *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
