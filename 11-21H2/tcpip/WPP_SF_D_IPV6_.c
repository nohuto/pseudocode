/*
 * XREFs of WPP_SF_D_IPV6_ @ 0x1C01AB8F0
 * Callers:
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C009D6A0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pAddressInterface @ 0x1C00A0E80 (Ipv6pAddressInterface.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00AA6C0 (Ipv6pInitializeSubInterface.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV6_(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_3dfa947b54af3875ff3488dd816433b3_Traceguids,
           a2,
           &v6,
           4LL,
           a5,
           16LL,
           0LL);
}
