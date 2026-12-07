/*
 * XREFs of AccessCheckObject
 * Callers:
 *     OpenCacheKeyEx
 * Callees:
 *     __security_check_cookie
 *     memset
 */

_BOOL8 __fastcall AccessCheckObject(__int64 a1, unsigned int a2, char a3, void *a4)
{
  __int64 v8; // r9
  __int64 v9; // r8
  _DWORD v11[4]; // [rsp+30h] [rbp-1C8h] BYREF
  _BYTE v12[160]; // [rsp+40h] [rbp-1B8h] BYREF
  _BYTE v13[224]; // [rsp+E0h] [rbp-118h] BYREF

  v11[0] = 0;
  memset(v12, 0, sizeof(v12));
  memset(v13, 0, sizeof(v13));
  SeCreateAccessState((__int64)v12, (__int64)v13, a2, (__int64)a4);
  LOBYTE(v8) = a3;
  LOBYTE(v9) = a4 == &KeyMapping;
  LOBYTE(a2) = ObCheckObjectAccess(a1, (__int64)v12, v9, v8, (__int64)v11);
  SeDeleteAccessState((__int64)v12);
  return (_BYTE)a2 == 1;
}
