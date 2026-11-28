/*
 * XREFs of ??_GUserCache@UserHelpers@@EEAAPEAXI@Z @ 0x1802924A0
 * Callers:
 *     <none>
 * Callees:
 *     ??1UserCache@UserHelpers@@EEAA@XZ @ 0x180036E18 (--1UserCache@UserHelpers@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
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
