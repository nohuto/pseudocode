/*
 * XREFs of ??_GCachedFileUpdateActivator@@EEAAPEAXI@Z @ 0x180346CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CachedFileUpdateActivator@@EEAA@XZ @ 0x180346BD0 (--1CachedFileUpdateActivator@@EEAA@XZ.c)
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
