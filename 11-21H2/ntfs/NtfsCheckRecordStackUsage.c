/*
 * XREFs of NtfsCheckRecordStackUsage @ 0x1C0132380
 * Callers:
 *     NtfsExtendDataStream @ 0x1C01323FC (NtfsExtendDataStream.c)
 *     NtfsExtendBitmap @ 0x1C01842C4 (NtfsExtendBitmap.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     LfsQueryLogFileInformation @ 0x1C0115328 (LfsQueryLogFileInformation.c)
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
        *(_DWORD *)(a1 + 376) = 7;
        if ( v2 )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000188, 0x438E7u);
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 276711LL);
      }
    }
  }
}
