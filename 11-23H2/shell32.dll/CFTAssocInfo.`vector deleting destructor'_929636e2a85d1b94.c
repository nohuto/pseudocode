/*
 * XREFs of ??_ECFTAssocInfo@@EEAAPEAXI@Z
 * Callers:
 *     ??_ECFTAssocInfo@@G7EAAPEAXI@Z
 *     ?Release@CFTAssocInfo@@UEAAKXZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CFTAssocInfo *__fastcall CFTAssocInfo::`vector deleting destructor'(CFTAssocInfo *this, char a2)
{
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
