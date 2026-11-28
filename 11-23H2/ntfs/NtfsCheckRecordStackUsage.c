/*
 * XREFs of NtfsCheckRecordStackUsage @ 0x1C011A85C
 * Callers:
 *     NtfsExtendDataStream @ 0x1C0119D28 (NtfsExtendDataStream.c)
 *     NtfsExtendBitmap @ 0x1C018716C (NtfsExtendBitmap.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C00D3C4C (LfsQueryLogFileInformation.c)
 */

void __fastcall NtfsCheckRecordStackUsage(__int64 a1)
{
  char v2; // al
  unsigned __int64 HighLimit; // [rsp+30h] [rbp-19h] BYREF
  unsigned __int64 LowLimit; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v5[10]; // [rsp+40h] [rbp-9h] BYREF

  HighLimit = 0LL;
  LowLimit = 0LL;
  IoGetStackLimits(&LowLimit, &HighLimit);
  if ( (unsigned __int64)&HighLimit - LowLimit < 0xF00 )
  {
    LODWORD(HighLimit) = 80;
    memset(v5, 0, sizeof(v5));
    LfsQueryLogFileInformation(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), (__int64)v5, &HighLimit);
    if ( (_DWORD)HighLimit )
    {
      if ( (__int64)(v5[1] - v5[2]) <= 0 || v5[1] - v5[2] < v5[0] >> 2 )
      {
        v2 = NtfsStatusDebugFlags;
        *(_DWORD *)(a1 + 384) = 7;
        if ( v2 )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x43A33u);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 277043LL);
      }
    }
  }
}
