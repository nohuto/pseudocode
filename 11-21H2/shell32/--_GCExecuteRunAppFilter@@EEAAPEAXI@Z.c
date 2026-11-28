/*
 * XREFs of ??_GCExecuteRunAppFilter@@EEAAPEAXI@Z @ 0x1805E7C14
 * Callers:
 *     ??_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z @ 0x18014F0D0 (--_ECExecuteRunAppFilter@@GBA@EAAPEAXI@Z.c)
 *     ?Release@CExecuteRunAppFilter@@UEAAKXZ @ 0x1805E7DC0 (-Release@CExecuteRunAppFilter@@UEAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CExecuteRunAppFilter@@EEAA@XZ @ 0x1805E7BE4 (--1CExecuteRunAppFilter@@EEAA@XZ.c)
 */

CExecuteRunAppFilter *__fastcall CExecuteRunAppFilter::`scalar deleting destructor'(
        CExecuteRunAppFilter *this,
        char a2)
{
  CExecuteRunAppFilter::~CExecuteRunAppFilter(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
