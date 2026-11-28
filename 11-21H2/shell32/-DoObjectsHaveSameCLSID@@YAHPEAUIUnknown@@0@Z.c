/*
 * XREFs of ?DoObjectsHaveSameCLSID@@YAHPEAUIUnknown@@0@Z @ 0x18043DAEC
 * Callers:
 *     ?SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x18043FB9C (-SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall DoObjectsHaveSameCLSID(struct IUnknown *a1, struct IUnknown *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  _QWORD v6[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v7[2]; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)IUnknown_GetClassID(a1, v6) >= 0 && (int)IUnknown_GetClassID(a2, v7) >= 0 )
  {
    v4 = v6[0] - v7[0];
    if ( v6[0] == v7[0] )
      v4 = v6[1] - v7[1];
    if ( !v4 )
      return 1;
  }
  return v3;
}
