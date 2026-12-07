/*
 * XREFs of Control_EP_WasDoorbellRungSinceMappingStart
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ATFUR__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

char __fastcall Control_EP_WasDoorbellRungSinceMappingStart(__int64 a1)
{
  KIRQL v2; // al
  int v3; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  unsigned int v5; // edx
  __int64 v6; // rax

  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 96));
  v3 = *(_DWORD *)(a1 + 368) & 1;
  *(_BYTE *)(a1 + 104) = v2;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 96), v2);
  IsEnabledDeviceUsageNoInline = Feature_ATFUR__private_IsEnabledDeviceUsageNoInline();
  v5 = 0;
  if ( IsEnabledDeviceUsageNoInline )
  {
    _m_prefetchw((const void *)(a1 + 108));
    if ( _InterlockedOr((volatile signed __int32 *)(a1 + 108), 0) )
    {
      v6 = *(_QWORD *)(a1 + 40);
      if ( *(_DWORD *)(v6 + 644) == 1 )
      {
        v5 = *(unsigned __int16 *)(v6 + 652) | (*(unsigned __int16 *)(v6 + 648) << 16);
      }
      MicrosoftTelemetryAssertTriggeredArgsMsgKM(
        "USBXHCI.SYS",
        v5,
        v3 | 0x200,
        (__int64)"BUGBUG: Mapping state is not stopped before issuing Stop Endpoint command in ESM");
    }
  }
  return v3;
}
