/*
 * XREFs of ??_GCAutoComplete@@MEAAPEAXI@Z @ 0x1801C7F94
 * Callers:
 *     ??_ECAutoComplete@@OCI@EAAPEAXI@Z @ 0x1801773E0 (--_ECAutoComplete@@OCI@EAAPEAXI@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1801C8110 (-Release@CAutoComplete@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutoComplete@@MEAA@XZ @ 0x18049F68C (--1CAutoComplete@@MEAA@XZ.c)
 */

CAutoComplete *__fastcall CAutoComplete::`scalar deleting destructor'(CAutoComplete *this, char a2)
{
  CAutoComplete::~CAutoComplete(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
