/*
 * XREFs of ??_GCInputMethodsData@@UEAAPEAXI@Z @ 0x180145080
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x180039E90 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CInputMethodsData *__fastcall CInputMethodsData::`scalar deleting destructor'(CInputMethodsData *this, unsigned int a2)
{
  char v2; // bl

  v2 = a2;
  CInputMethodsData::~CInputMethodsData(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
