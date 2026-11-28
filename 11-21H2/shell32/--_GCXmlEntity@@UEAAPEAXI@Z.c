/*
 * XREFs of ??_GCXmlEntity@@UEAAPEAXI@Z @ 0x180511470
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CXmlEntity *__fastcall CXmlEntity::`scalar deleting destructor'(CXmlEntity *this, char a2)
{
  *(_QWORD *)this = &CXmlEntity::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
