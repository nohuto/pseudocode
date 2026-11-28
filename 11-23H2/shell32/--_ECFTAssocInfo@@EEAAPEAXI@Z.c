/*
 * XREFs of ??_ECFTAssocInfo@@EEAAPEAXI@Z @ 0x1805BEE60
 * Callers:
 *     ??_ECFTAssocInfo@@G7EAAPEAXI@Z @ 0x18017EC70 (--_ECFTAssocInfo@@G7EAAPEAXI@Z.c)
 *     ?Release@CFTAssocInfo@@UEAAKXZ @ 0x1805C0380 (-Release@CFTAssocInfo@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CFTAssocInfo *__fastcall CFTAssocInfo::`vector deleting destructor'(CFTAssocInfo *this, char a2)
{
  *(_QWORD *)this = &CFTAssocInfo::`vftable'{for `IAssocInfo'};
  *((_QWORD *)this + 1) = &CFTAssocInfo::`vftable'{for `CRegSupportBuf'};
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
