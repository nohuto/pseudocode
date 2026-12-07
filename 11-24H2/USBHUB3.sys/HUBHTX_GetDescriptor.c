/*
 * XREFs of HUBHTX_GetDescriptor
 * Callers:
 *     HUBHSM_GettingHubConfigurationDescriptorWithDefaultLength
 *     HUBHSM_GettingHubConfigurationDescriptorWithReturnedLength
 *     HUBHTX_GetHubDescriptorUsingControlTransfer
 * Callees:
 *     HUBMISC_ControlTransfer
 *     WPP_RECORDER_SF_c
 *     WPP_RECORDER_SF_cd
 */

__int64 __fastcall HUBHTX_GetDescriptor(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6)
{
  char v7; // al
  int v8; // esi
  int MessageGuid; // [rsp+20h] [rbp-38h]

  *(_BYTE *)(a1 + 969) = 6;
  *(_BYTE *)(a1 + 971) = a4;
  v7 = *(_BYTE *)(a1 + 968);
  v8 = a3;
  *(_WORD *)(a1 + 974) = a3;
  *(_BYTE *)(a1 + 968) = v7 & 0x9C | (a6 != 0 ? -96 : 0x80);
  *(_BYTE *)(a1 + 970) = 0;
  *(_WORD *)(a1 + 972) = 0;
  if ( a6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_c(*(PVOID *)(a1 + 2536), 4u, 3u, 0xFu, &WPP_70469c384dd13630d566350a6f2705ad_Traceguids, a4);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_cd(*(PVOID *)(a1 + 2536), a2, a3, a4, MessageGuid);
  }
  return HUBMISC_ControlTransfer(
           a1,
           *(_QWORD *)(a1 + 248),
           a1,
           (_QWORD *)(a1 + 816),
           (__int64)HUBHTX_HubControlTransferComplete,
           a2,
           v8,
           1,
           *(_BYTE *)(a1 + 2288));
}
