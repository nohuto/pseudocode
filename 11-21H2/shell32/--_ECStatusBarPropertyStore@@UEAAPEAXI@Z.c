/*
 * XREFs of ??_ECStatusBarPropertyStore@@UEAAPEAXI@Z @ 0x180048C20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CStatusBarPropertyStore@@UEAA@XZ @ 0x180048C5C (--1CStatusBarPropertyStore@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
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
