/*
 * XREFs of ??_ECPortClientRefCounted@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPortClient@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPortClientRefCounted *__fastcall CPortClientRefCounted::`vector deleting destructor'(
        CPortClientRefCounted *this,
        char a2)
{
  *(_QWORD *)this = &CPortClientRefCounted::`vftable';
  CPortClient::~CPortClient(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
