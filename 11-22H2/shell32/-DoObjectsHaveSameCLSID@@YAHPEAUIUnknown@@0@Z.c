/*
 * XREFs of ?DoObjectsHaveSameCLSID@@YAHPEAUIUnknown@@0@Z @ 0x1801CA32E
 * Callers:
 *     ?SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801CA528 (-SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall DoObjectsHaveSameCLSID(struct IUnknown *a1, struct IUnknown *a2)
{
  unsigned int v3; // ebx
  GUID rguid2; // [rsp+20h] [rbp-38h] BYREF
  GUID rguid1; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  if ( (int)IUnknown_GetClassID(a1, &rguid1) >= 0 && (int)IUnknown_GetClassID(a2, &rguid2) >= 0 )
    return IsEqualGUID(&rguid1, &rguid2) != 0;
  return v3;
}
