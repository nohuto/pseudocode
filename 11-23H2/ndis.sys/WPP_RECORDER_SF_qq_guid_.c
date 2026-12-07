/*
 * XREFs of WPP_RECORDER_SF_qq_guid_
 * Callers:
 *     NdisLWMInitializeNetworkInterface
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS __fastcall WPP_RECORDER_SF_qq_guid_(
        PVOID AutoLogContext,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        char a6,
        char a7,
        __int64 a8)
{
  __int64 v9; // rbx

  v9 = a8;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    ndisWppFastTraceMessage(&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids, 0x95u, &a6, 8LL, &a7, 8LL, a8, 16LL, 0LL);
  }
  return WppAutoLogTrace(
           AutoLogContext,
           4u,
           1u,
           (LPGUID)&WPP_9c2ae63cf1b030f77db7d8db8508a9c2_Traceguids,
           0x95u,
           &a6,
           8LL,
           &a7,
           8LL,
           v9,
           16LL,
           0LL);
}
