/*
 * XREFs of IntelPptFilter_FilterCommandCompletion
 * Callers:
 *     <none>
 * Callees:
 *     IntelPptFilter_DecreaseEndpointCount
 *     IntelPptFilter_FilterEndpointConfigureCommand
 *     WPP_RECORDER_SF_
 */

void __fastcall IntelPptFilter_FilterCommandCompletion(__int64 a1, __int64 a2)
{
  KIRQL v4; // bp
  int v5; // ecx

  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 40));
  v5 = *(_DWORD *)(a2 + 36) & 0xFC00;
  if ( v5 == 10240 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
        4u,
        0x10u,
        0x13u,
        (LPGUID)&WPP_0f3e6ee050e235607aa5f43a2d147c91_Traceguids);
    }
    IntelPptFilter_DecreaseEndpointCount(a1, 1);
  }
  else if ( v5 == 12288 )
  {
    IntelPptFilter_FilterEndpointConfigureCommand(a1, a2, 1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 40), v4);
}
