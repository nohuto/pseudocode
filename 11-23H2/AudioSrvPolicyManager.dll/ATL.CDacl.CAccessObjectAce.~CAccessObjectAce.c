/*
 * XREFs of ??1CAccessObjectAce@CDacl@ATL@@UEAA@XZ
 * Callers:
 *     ??_ECAccessObjectAce@CDacl@ATL@@UEAAPEAXI@Z
 * Callees:
 *     ??1CAce@CAcl@ATL@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall ATL::CDacl::CAccessObjectAce::~CAccessObjectAce(void **this)
{
  *this = &ATL::CDacl::CAccessObjectAce::`vftable';
  operator delete(this[19]);
  operator delete(this[20]);
  *this = &ATL::CDacl::CAccessAce::`vftable';
  ATL::CAcl::CAce::~CAce(this);
}
