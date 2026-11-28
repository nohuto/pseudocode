/*
 * XREFs of ??_ECSyncStatusProviderInfo@@EEAAPEAXI@Z @ 0x1806A0550
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800878E0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSyncStatusProviderInfo@@EEAA@XZ @ 0x1806A04F0 (--1CSyncStatusProviderInfo@@EEAA@XZ.c)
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
