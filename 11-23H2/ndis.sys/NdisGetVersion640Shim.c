/*
 * XREFs of ?NdisGetVersion640Shim@@YAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_
 */

__int64 NdisGetVersion640Shim(void)
{
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xCu,
      (LPGUID)&WPP_4bb37904251735b56aed9b76a1765d54_Traceguids);
  }
  return 393256LL;
}
