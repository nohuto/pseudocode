/*
 * XREFs of ??_GCachedFileUpdateActivator@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CachedFileUpdateActivator@@EEAA@XZ
 */

CachedFileUpdateActivator *__fastcall CachedFileUpdateActivator::`scalar deleting destructor'(
        CachedFileUpdateActivator *this,
        char a2)
{
  CachedFileUpdateActivator::~CachedFileUpdateActivator(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
