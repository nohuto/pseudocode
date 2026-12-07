/*
 * XREFs of ??1CAcl@ATL@@UEAA@XZ
 * Callers:
 *     _GetCustomSecurityDescriptor_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAcl::~CAcl(void **this)
{
  *this = &ATL::CAcl::`vftable';
  free(this[1]);
}
