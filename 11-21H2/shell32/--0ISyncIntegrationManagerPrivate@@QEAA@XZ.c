/*
 * XREFs of ??0ISyncIntegrationManagerPrivate@@QEAA@XZ @ 0x1800EE360
 * Callers:
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x180046168 (--0CSyncIntegrationManager@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x1801ED59C (--0IPropertyStore@@QEAA@XZ.c)
 */

ISyncIntegrationManagerPrivate *__fastcall ISyncIntegrationManagerPrivate::ISyncIntegrationManagerPrivate(
        ISyncIntegrationManagerPrivate *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &ISyncIntegrationManagerPrivate::`vftable';
  return this;
}
