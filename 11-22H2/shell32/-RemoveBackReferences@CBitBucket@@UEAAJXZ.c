/*
 * XREFs of ?RemoveBackReferences@CBitBucket@@UEAAJXZ @ 0x180068D40
 * Callers:
 *     <none>
 * Callees:
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x180060E2C (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CBitBucket::RemoveBackReferences(CBitBucket *this, __int64 a2)
{
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  v3[1] = 0LL;
  v3[0] = CBitBucket::_RemoveBackReferenceCB;
  CByteHashTable::_RemoveCallback(
    (CBitBucket *)((char *)this + 48),
    a2,
    CHashTable<IUnknown,unsigned short>::s_DestroyCallback,
    v3);
  return 0LL;
}
