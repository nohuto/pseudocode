/*
 * XREFs of AleNotifyEndpointDeactivateComplete @ 0x1C0155820
 * Callers:
 *     <none>
 * Callees:
 *     AleReleseDeactivateNotifyContext @ 0x1C01563CC (AleReleseDeactivateNotifyContext.c)
 */

__int64 __fastcall AleNotifyEndpointDeactivateComplete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6)
{
  __int64 v6; // rbx

  v6 = *(_QWORD *)(a1 + 88);
  FeReleaseCalloutContextList(a6);
  return AleReleseDeactivateNotifyContext(v6);
}
