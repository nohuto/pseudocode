/*
 * XREFs of Isoch_CommonBufferCallback
 * Callers:
 *     <none>
 * Callees:
 *     Isoch_MapTransfers
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall Isoch_CommonBufferCallback(__int64 a1)
{
  char v3[4]; // [rsp+28h] [rbp-10h]

  *(_DWORD *)(a1 + 336) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v3 = *(_DWORD *)(a1 + 108);
    WPP_RECORDER_SF_L(
      *(PVOID *)(*(_QWORD *)(a1 + 56) + 80LL),
      4u,
      0xEu,
      0xCu,
      (LPGUID)&WPP_393df0ddb70a3b662b6ac53bc5b55086_Traceguids,
      *(_DWORD *)v3);
  }
  return Isoch_MapTransfers(a1);
}
