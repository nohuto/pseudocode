/*
 * XREFs of NtfsCheckRecordStackUsage
 * Callers:
 *     NtfsExtendBitmap
 *     NtfsExtendDataStream
 * Callees:
 *     __security_check_cookie
 *     LfsQueryLogFileInformation
 *     memset
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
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
        {
          NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000188, 0x43A33u);
        }
        NtfsRaiseStatusInternal(a1, -1073741432, 0, 0, 277043LL);
        JUMPOUT(0x1C01F64D6LL);
      }
    }
  }
}
