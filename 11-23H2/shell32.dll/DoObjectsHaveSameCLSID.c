/*
 * XREFs of ?DoObjectsHaveSameCLSID@@YAHPEAUIUnknown@@0@Z
 * Callers:
 *     ?SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z
 * Callees:
 *     __security_check_cookie
 *     IsEqualGUID
 */

__int64 __fastcall DoObjectsHaveSameCLSID(struct IUnknown *a1, struct IUnknown *a2)
{
  unsigned int v3; // ebx
  _QWORD v5[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)IUnknown_GetClassID((__int64)a1, (__int64)v6) >= 0
    && (int)IUnknown_GetClassID((__int64)a2, (__int64)v5) >= 0 )
  {
    return IsEqualGUID(v6, v5);
  }
  return v3;
}
