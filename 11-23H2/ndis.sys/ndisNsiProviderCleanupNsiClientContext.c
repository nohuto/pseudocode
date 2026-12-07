/*
 * XREFs of ndisNsiProviderCleanupNsiClientContext
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 */

int __fastcall ndisNsiProviderCleanupNsiClientContext(__int64 a1)
{
  _UNKNOWN **v1; // rax
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  v1 = &retaddr;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v1) = WPP_RECORDER_SF_q(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    0x16u,
                    0xEu,
                    (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids,
                    a1);
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v1) = WPP_RECORDER_SF_q(
                      WPP_GLOBAL_Control->AutoLogContext,
                      4u,
                      0x16u,
                      0xFu,
                      (LPGUID)&WPP_012aeb269b5b38b010d0502f73c9d515_Traceguids,
                      a1);
    }
  }
  return (int)v1;
}
