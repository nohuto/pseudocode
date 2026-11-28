/*
 * XREFs of ??_GCSyncIntegrationManager@@EEAAPEAXI@Z @ 0x1805EEFE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180071770 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CSyncIntegrationManager@@EEAA@XZ @ 0x1805EEED4 (--1CSyncIntegrationManager@@EEAA@XZ.c)
 */

CSyncIntegrationManager *__fastcall CSyncIntegrationManager::`scalar deleting destructor'(
        CSyncIntegrationManager *this,
        char a2)
{
  CSyncIntegrationManager::~CSyncIntegrationManager(this);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
