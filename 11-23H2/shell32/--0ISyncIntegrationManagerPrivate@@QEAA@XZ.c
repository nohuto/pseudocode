/*
 * XREFs of ??0ISyncIntegrationManagerPrivate@@QEAA@XZ @ 0x18069BBFC
 * Callers:
 *     ??0CSyncIntegrationManager@@QEAA@XZ @ 0x18069BADC (--0CSyncIntegrationManager@@QEAA@XZ.c)
 * Callees:
 *     ??0IPropertyStore@@QEAA@XZ @ 0x18019E68C (--0IPropertyStore@@QEAA@XZ.c)
 */

ISyncIntegrationManagerPrivate *__fastcall ISyncIntegrationManagerPrivate::ISyncIntegrationManagerPrivate(
        ISyncIntegrationManagerPrivate *this)
{
  IPropertyStore::IPropertyStore((IPropertyStore *)this);
  *(_QWORD *)this = &ISyncIntegrationManagerPrivate::`vftable';
  return this;
}
