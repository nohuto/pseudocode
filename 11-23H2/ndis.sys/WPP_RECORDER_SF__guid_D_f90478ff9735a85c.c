/*
 * XREFs of WPP_RECORDER_SF__guid_D
 * Callers:
 *     ?CheckMissingMandatoryFilter@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?CoalesceFilterAttachDuringBoot@BindRules@Ndis@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUBindStack@2@@Z
 *     ?MakeOptionalFiltersMandatoryDuringBoot@BindRules@Ndis@@YAXPEAUBindStack@2@_N@Z
 *     ?UnbindOnAttach@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 *     ?UnbindOnDetach@BindRules@Ndis@@YAXPEAUBindStack@2@@Z
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF__guid_D(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4,
        int a5,
        __int64 a6,
        ...)
{
  va_list va; // [rsp+90h] [rbp+38h] BYREF

  va_start(va, a6);
  if ( (WPP_GLOBAL_Control->Flags[0] & 0x8000000) != 0 && WPP_GLOBAL_Control->Level >= 5u )
  {
    ndisWppFastTraceMessage(&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids, a4, a6, 16LL, va, 4LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           5u,
           0x1Cu,
           (LPGUID)&WPP_06130e0e9ce93e3f61209ea4309c1b81_Traceguids,
           a4,
           a6,
           16LL,
           va,
           4LL,
           0LL);
}
