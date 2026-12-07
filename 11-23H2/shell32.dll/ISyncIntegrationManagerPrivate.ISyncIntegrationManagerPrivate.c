/*
 * XREFs of ??0ISyncIntegrationManagerPrivate@@QEAA@XZ
 * Callers:
 *     ??0CSyncIntegrationManager@@QEAA@XZ
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ
 */

ISyncIntegrationManagerPrivate *__fastcall ISyncIntegrationManagerPrivate::ISyncIntegrationManagerPrivate(
        ISyncIntegrationManagerPrivate *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &ISyncIntegrationManagerPrivate::`vftable';
  return this;
}
