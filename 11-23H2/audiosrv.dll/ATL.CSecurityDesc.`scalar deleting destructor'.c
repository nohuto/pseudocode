/*
 * XREFs of ??_GCSecurityDesc@ATL@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?Clear@CSecurityDesc@ATL@@MEAAXXZ
 */

PSECURITY_DESCRIPTOR *__fastcall ATL::CSecurityDesc::`scalar deleting destructor'(PSECURITY_DESCRIPTOR *this, char a2)
{
  *this = &ATL::CSecurityDesc::`vftable';
  ATL::CSecurityDesc::Clear(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
