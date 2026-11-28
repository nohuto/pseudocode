/*
 * XREFs of ??_GCachedFileUpdateActivator@@EEAAPEAXI@Z @ 0x18034D740
 * Callers:
 *     <none>
 * Callees:
 *     ??1CachedFileUpdateActivator@@EEAA@XZ @ 0x18034D680 (--1CachedFileUpdateActivator@@EEAA@XZ.c)
 */

CachedFileUpdateActivator *__fastcall CachedFileUpdateActivator::`scalar deleting destructor'(
        CachedFileUpdateActivator *this,
        char a2)
{
  CachedFileUpdateActivator::~CachedFileUpdateActivator(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
