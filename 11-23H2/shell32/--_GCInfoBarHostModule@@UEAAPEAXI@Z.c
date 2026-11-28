/*
 * XREFs of ??_GCInfoBarHostModule@@UEAAPEAXI@Z @ 0x180066240
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoBarHostModule@@UEAA@XZ @ 0x180066394 (--1CInfoBarHostModule@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

CInfoBarHostModule *__fastcall CInfoBarHostModule::`scalar deleting destructor'(CInfoBarHostModule *this, char a2)
{
  CInfoBarHostModule::~CInfoBarHostModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
