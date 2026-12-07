/*
 * XREFs of IntelPptFilter_DecreaseEndpointCount
 * Callers:
 *     IntelPptFilter_FilterCommandCompletion
 *     IntelPptFilter_FilterEndpointConfigureCommand
 * Callees:
 *     WPP_RECORDER_SF_dd
 */

int __fastcall IntelPptFilter_DecreaseEndpointCount(__int64 a1, int a2)
{
  _UNKNOWN **v3; // rax
  _DWORD *v4; // rbx
  char v6[4]; // [rsp+28h] [rbp-20h]
  char v7[4]; // [rsp+30h] [rbp-18h]

  v3 = &WPP_RECORDER_INITIALIZED;
  v4 = (_DWORD *)(a1 + 48);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v7 = *v4 - a2;
    *(_DWORD *)v6 = *v4;
    LODWORD(v3) = WPP_RECORDER_SF_dd(
                    *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
                    4u,
                    0x10u,
                    0xCu,
                    (LPGUID)&WPP_0f3e6ee050e235607aa5f43a2d147c91_Traceguids,
                    *(_DWORD *)v6,
                    *(_DWORD *)v7);
  }
  *v4 -= a2;
  return (int)v3;
}
