/*
 * XREFs of IntelPptFilter_CheckAndIncreaseEndpointCount
 * Callers:
 *     IntelPptFilter_FilterCommand
 *     IntelPptFilter_FilterEndpointConfigureCommand
 * Callees:
 *     WPP_RECORDER_SF_dd
 */

char __fastcall IntelPptFilter_CheckAndIncreaseEndpointCount(__int64 a1, int a2)
{
  int v2; // eax
  int v4; // edi
  char v6[4]; // [rsp+28h] [rbp-20h]
  char v7[4]; // [rsp+30h] [rbp-18h]

  v2 = *(_DWORD *)(a1 + 48);
  v4 = v2 + a2;
  if ( (unsigned int)(v2 + a2) > 0x40 )
  {
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = v2 + a2;
    *(_DWORD *)v6 = *(_DWORD *)(a1 + 48);
    WPP_RECORDER_SF_dd(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      0x10u,
      0xDu,
      (LPGUID)&WPP_764ce9235b4f3d5b1221ba1dce81883d_Traceguids,
      *(_DWORD *)v6,
      *(_DWORD *)v7);
  }
  *(_DWORD *)(a1 + 48) = v4;
  return 1;
}
