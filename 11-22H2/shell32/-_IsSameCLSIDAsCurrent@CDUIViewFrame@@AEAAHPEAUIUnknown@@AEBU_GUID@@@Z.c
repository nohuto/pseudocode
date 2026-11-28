/*
 * XREFs of ?_IsSameCLSIDAsCurrent@CDUIViewFrame@@AEAAHPEAUIUnknown@@AEBU_GUID@@@Z @ 0x18003C57C
 * Callers:
 *     ?_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ @ 0x18003C450 (-_UpdateNamespaceID@CDUIViewFrame@@AEAAJXZ.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_IsSameCLSIDAsCurrent(
        CDUIViewFrame *this,
        struct IUnknown *a2,
        const struct _GUID *a3)
{
  unsigned int v4; // ebx
  GUID rguid1; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  rguid1 = GUID_NULL;
  if ( (int)IUnknown_GetClassID(a2, &rguid1) >= 0 && !IsEqualGUID(&rguid1, &GUID_NULL) )
    return IsEqualGUID(&rguid1, a3) != 0;
  return v4;
}
