/*
 * XREFs of NtfsSendLogEvent @ 0x1C024D9F0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer @ 0x1C0056454 (McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
 */

__int64 __fastcall NtfsSendLogEvent(__int64 a1, int a2, char a3)
{
  unsigned int v5; // r8d
  USHORT Length; // si
  int v8; // ebx
  _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-28h] BYREF
  char v10; // [rsp+D8h] [rbp+10h] BYREF

  v10 = 0;
  DestinationString = 0LL;
  if ( a2 != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1450943;
LABEL_7:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, v5);
      return 3221225480LL;
    }
    return 3221225480LL;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 8) == 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v5 = 1450936;
      goto LABEL_7;
    }
    return 3221225480LL;
  }
  NtfsRepairGetVolumeId(0LL, a1, 0, (__int64)&DestinationString, &v10);
  Length = DestinationString.Length;
  if ( !DestinationString.Length )
  {
    RtlInitUnicodeString(&DestinationString, L"??");
    Length = DestinationString.Length;
  }
  if ( (Microsoft_Windows_NtfsEnableBits & 8) != 0 )
  {
    v8 = *(_DWORD *)(a1 + 6740);
    if ( (unsigned int)(v8 - 1) > 0x12 )
      LOBYTE(v8) = 0;
    McTemplateK0qzr0qzr2djqzr6qzr8qzr10qzr12qqzr15_EtwWriteTransfer(
      *(unsigned __int16 *)(a1 + 6792) >> 1,
      *(unsigned __int16 *)(a1 + 6776) >> 1,
      *(unsigned __int16 *)(a1 + 6760) >> 1,
      Length >> 1,
      (__int64)DestinationString.Buffer,
      *(unsigned __int16 *)(a1 + 7936) >> 1,
      *(_QWORD *)(a1 + 7944),
      a3,
      a1 + 7888,
      *(unsigned __int16 *)(a1 + 6744) >> 1,
      *(_QWORD *)(a1 + 6752),
      *(unsigned __int16 *)(a1 + 6760) >> 1,
      *(_QWORD *)(a1 + 6768),
      *(unsigned __int16 *)(a1 + 6776) >> 1,
      *(_QWORD *)(a1 + 6784),
      *(unsigned __int16 *)(a1 + 6792) >> 1,
      *(_QWORD *)(a1 + 6800),
      v8,
      *(unsigned __int16 *)(a1 + 6808) >> 1,
      *(_QWORD *)(a1 + 6816));
  }
  if ( v10 )
    RtlFreeUnicodeString(&DestinationString);
  _InterlockedIncrement64((volatile signed __int64 *)(a1 + 9016));
  return 0LL;
}
