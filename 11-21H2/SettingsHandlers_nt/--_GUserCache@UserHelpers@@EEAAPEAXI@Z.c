/*
 * XREFs of ??_GUserCache@UserHelpers@@EEAAPEAXI@Z @ 0x180218830
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1UserCache@UserHelpers@@EEAA@XZ @ 0x180218164 (--1UserCache@UserHelpers@@EEAA@XZ.c)
 */

UserHelpers::UserCache *__fastcall UserHelpers::UserCache::`scalar deleting destructor'(
        UserHelpers::UserCache *this,
        char a2)
{
  UserHelpers::UserCache::~UserCache(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
