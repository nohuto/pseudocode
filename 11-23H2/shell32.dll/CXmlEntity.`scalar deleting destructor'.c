/*
 * XREFs of ??_GCXmlEntity@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CXmlEntity *__fastcall CXmlEntity::`scalar deleting destructor'(CXmlEntity *this, char a2)
{
  *(_QWORD *)this = &CXmlEntity::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
