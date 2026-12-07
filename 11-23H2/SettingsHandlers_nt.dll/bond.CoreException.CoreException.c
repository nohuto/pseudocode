/*
 * XREFs of ??0CoreException@bond@@QEAA@PEBD@Z
 * Callers:
 *     ?UnknownProtocolException@bond@@YAXXZ
 * Callees:
 *     ??0Exception@bond@@IEAA@PEBD@Z
 */

bond::CoreException *__fastcall bond::CoreException::CoreException(bond::CoreException *this, char *a2)
{
  bond::Exception::Exception(this, a2);
  *(_QWORD *)this = &bond::StreamException::`vftable';
  return this;
}
