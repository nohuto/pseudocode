/*
 * XREFs of ??0ISyncIntegrationManagerPrivate@@QEAA@XZ @ 0x18069C63C
 * Callers:
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x18069C51C (--0CSyncIntegrationManager@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E21C (--0IPropertyStore@@QEAA@XZ.c)
 */

ISyncIntegrationManagerPrivate *__fastcall ISyncIntegrationManagerPrivate::ISyncIntegrationManagerPrivate(
        ISyncIntegrationManagerPrivate *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &ISyncIntegrationManagerPrivate::`vftable';
  return this;
}
