/*
 * XREFs of HUBHSM_SettingHubDepth
 * Callers:
 *     <none>
 * Callees:
 *     HUBMISC_ControlTransfer
 *     HUBSM_AddEvent
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBHSM_SettingHubDepth(__int64 a1)
{
  __int64 v1; // rbx
  char v2; // al
  unsigned __int16 v3; // ax
  PVOID *v4; // rdi
  int v5; // eax
  int v7; // [rsp+28h] [rbp-30h]
  char v8[8]; // [rsp+28h] [rbp-30h]

  v1 = *(_QWORD *)(a1 + 960);
  v2 = *(_BYTE *)(v1 + 968) & 0x1C;
  *(_BYTE *)(v1 + 969) = 12;
  *(_BYTE *)(v1 + 968) = v2 | 0x20;
  v3 = *(unsigned __int8 *)(v1 + 240) - 1;
  *(_WORD *)(v1 + 970) = v3;
  *(_DWORD *)(v1 + 972) = 0;
  v4 = (PVOID *)(v1 + 2536);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = v3;
    WPP_RECORDER_SF_d(*v4, 4u, 3u, 0x1Bu, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids, v7);
  }
  v5 = HUBMISC_ControlTransfer(
         v1,
         *(_QWORD *)(v1 + 248),
         v1,
         (_QWORD *)(v1 + 816),
         (__int64)HUBHTX_HubControlTransferComplete,
         0LL,
         0,
         0,
         *(_BYTE *)(v1 + 2288));
  if ( v5 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v8 = v5;
      WPP_RECORDER_SF_d(*v4, 2u, 3u, 0x1Cu, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids, *(_QWORD *)v8);
    }
    HUBSM_AddEvent(v1 + 1280, 2004);
  }
  return 1000LL;
}
