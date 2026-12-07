/*
 * XREFs of NdisGetVersion
 * Callers:
 *     ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callees:
 *     WPP_RECORDER_SF_D
 */

UINT NdisGetVersion(void)
{
  int v1; // [rsp+28h] [rbp-10h]

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v1 = 393303;
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0xAu,
      (LPGUID)&WPP_1dd2aa6ea6da3bb0de8e6de1ae3e6425_Traceguids,
      v1);
  }
  return 393303;
}
