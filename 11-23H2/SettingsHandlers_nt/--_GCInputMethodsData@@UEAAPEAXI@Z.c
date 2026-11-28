/*
 * XREFs of ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x1800EAED0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x1800EAE74 (--1CInputMethodsData@@UEAA@XZ.c)
 */

CInputMethodsData *__fastcall CInputMethodsData::`scalar deleting destructor'(CInputMethodsData *this, char a2)
{
  CInputMethodsData::~CInputMethodsData(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
