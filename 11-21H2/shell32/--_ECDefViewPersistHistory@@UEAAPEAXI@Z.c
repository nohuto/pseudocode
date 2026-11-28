/*
 * XREFs of ??_ECDefViewPersistHistory@@UEAAPEAXI@Z @ 0x1800B4C64
 * Callers:
 *     ?Release@CDefViewPersistHistory@@UEAAKXZ @ 0x1800B4C30 (-Release@CDefViewPersistHistory@@UEAAKXZ.c)
 *     ??_ECDefViewPersistHistory@@W7EAAPEAXI@Z @ 0x18013CBE0 (--_ECDefViewPersistHistory@@W7EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDefViewPersistHistory@@UEAA@XZ @ 0x1800B4CA0 (--1CDefViewPersistHistory@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CDefViewPersistHistory *__fastcall CDefViewPersistHistory::`vector deleting destructor'(
        CDefViewPersistHistory *this,
        char a2)
{
  CDefViewPersistHistory::~CDefViewPersistHistory(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x28uLL);
  return this;
}
