/*
 * XREFs of ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x1805F00A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x1805F0044 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
 */

CSyncStatusProviderInfo *__fastcall CSyncStatusProviderInfo::`vector deleting destructor'(
        CSyncStatusProviderInfo *this,
        char a2)
{
  CSyncStatusProviderInfo::~CSyncStatusProviderInfo(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
