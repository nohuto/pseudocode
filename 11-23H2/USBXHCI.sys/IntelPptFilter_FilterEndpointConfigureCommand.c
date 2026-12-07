/*
 * XREFs of IntelPptFilter_FilterEndpointConfigureCommand
 * Callers:
 *     IntelPptFilter_FilterCommand
 *     IntelPptFilter_FilterCommandCompletion
 * Callees:
 *     IntelPptFilter_CheckAndIncreaseEndpointCount
 *     IntelPptFilter_DecreaseEndpointCount
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall IntelPptFilter_FilterEndpointConfigureCommand(__int64 a1, __int64 a2, char a3)
{
  _DWORD *v3; // r10
  unsigned int v6; // edi
  unsigned __int8 v7; // cl
  unsigned int i; // r9d
  int v9; // r9d
  unsigned int v10; // ecx
  unsigned __int8 j; // dl
  int v12; // ebx

  v3 = *(_DWORD **)(a2 + 72);
  v6 = 1;
  v7 = 0;
  for ( i = *v3 & 0xFFFFFFFC; i; i &= i - 1 )
  {
    ++v7;
  }
  v9 = v7;
  v10 = v3[1] & 0xFFFFFFFC;
  for ( j = 0; v10; v10 &= v10 - 1 )
  {
    ++j;
  }
  v12 = j - v9;
  if ( v12 <= 0 )
  {
    if ( v12 < 0 && a3 == 1 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_d(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0x10u,
          0x10u,
          (LPGUID)&WPP_0f3e6ee050e235607aa5f43a2d147c91_Traceguids,
          v9 - j);
      }
      IntelPptFilter_DecreaseEndpointCount(a1, -v12);
    }
    return 4;
  }
  if ( a3 )
  {
    return 4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      4u,
      0x10u,
      0xEu,
      (LPGUID)&WPP_0f3e6ee050e235607aa5f43a2d147c91_Traceguids,
      j - v9);
  }
  if ( IntelPptFilter_CheckAndIncreaseEndpointCount(a1, v12) )
  {
    return 4;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
      3u,
      0x10u,
      0xFu,
      (LPGUID)&WPP_0f3e6ee050e235607aa5f43a2d147c91_Traceguids);
  }
  *(_BYTE *)(a2 + 60) = 7;
  return v6;
}
