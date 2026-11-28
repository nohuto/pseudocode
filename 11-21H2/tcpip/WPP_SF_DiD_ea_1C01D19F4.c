/*
 * XREFs of WPP_SF_DiD @ 0x1C01D19F4
 * Callers:
 *     FseProcessDecodedMessage @ 0x1C01D17E0 (FseProcessDecodedMessage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_DiD(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_7dc8d47f3d963e60334188ec8db35a21_Traceguids);
}
