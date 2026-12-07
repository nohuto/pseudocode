/*
 * XREFs of HUBPSM20_DisengagingSDM845HighSpeedWorkaround
 * Callers:
 *     <none>
 * Callees:
 *     HUBACPI_ExecuteDSM
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBPSM20_DisengagingSDM845HighSpeedWorkaround(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // eax
  char v6[4]; // [rsp+28h] [rbp-10h]

  v3 = *(_QWORD *)(a1 + 960);
  v4 = HUBACPI_ExecuteDSM(*(_QWORD *)v3, a2, a3, 0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v6 = v4;
    WPP_RECORDER_SF_d(
      *(PVOID *)(v3 + 1432),
      4u,
      5u,
      0x7Fu,
      &WPP_7638781a402e3f9d409610ffad8a7c6b_Traceguids,
      *(_DWORD *)v6);
  }
  return 3013LL;
}
