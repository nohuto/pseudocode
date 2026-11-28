/*
 * XREFs of ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z @ 0x180051F80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarPropertyStore@@UEAA@XZ @ 0x180051FBC (--1CStatusBarPropertyStore@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CStatusBarPropertyStore *__fastcall CStatusBarPropertyStore::`vector deleting destructor'(
        CStatusBarPropertyStore *this,
        char a2)
{
  CStatusBarPropertyStore::~CStatusBarPropertyStore(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x50uLL);
  return this;
}
