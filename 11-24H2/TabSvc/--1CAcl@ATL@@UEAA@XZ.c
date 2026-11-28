/*
 * XREFs of ??1CAcl@ATL@@UEAA@XZ @ 0x180031A24
 * Callers:
 *     _GetCustomSecurityDescriptor_::_1_::dtor$2 @ 0x1800383B6 (_GetCustomSecurityDescriptor_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAcl::~CAcl(void **this)
{
  *this = &ATL::CAcl::`vftable';
  free(this[1]);
}
