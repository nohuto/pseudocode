/*
 * XREFs of NdisGetDriverHandle
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qq
 */

int __fastcall NdisGetDriverHandle(__int64 a1, __int64 *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx

  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      6u,
      0x1Fu,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
      a1);
  }
  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(v4 + 3760);
  *a2 = v5;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v4) = WPP_RECORDER_SF_qq(
                    WPP_GLOBAL_Control->AutoLogContext,
                    4u,
                    6u,
                    0x20u,
                    (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
                    a1,
                    v5);
  }
  return v4;
}
