/*
 * XREFs of ?Update@IsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x180135C50
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180212694 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::IsACOnMetadata::Update(Microsoft::Diagnostics::IsACOnMetadata *this)
{
  BOOL v2; // eax
  BYTE ACLineStatus; // r8
  BYTE v4; // [rsp+30h] [rbp-9h] BYREF
  unsigned int v5; // [rsp+34h] [rbp-5h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-1h] BYREF
  _SYSTEM_POWER_STATUS SystemPowerStatus; // [rsp+48h] [rbp+Fh] BYREF
  void *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v9; // [rsp+60h] [rbp+27h]
  int v10; // [rsp+64h] [rbp+2Bh]
  void *v11; // [rsp+68h] [rbp+2Fh]
  int v12; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+74h] [rbp+3Bh]
  BYTE *v14; // [rsp+78h] [rbp+3Fh]
  int v15; // [rsp+80h] [rbp+47h]
  int v16; // [rsp+84h] [rbp+4Bh]

  v2 = GetSystemPowerStatus(&SystemPowerStatus);
  ACLineStatus = 127;
  if ( v2 )
    ACLineStatus = SystemPowerStatus.ACLineStatus;
  *((_BYTE *)this + 16) = ACLineStatus;
  if ( (unsigned int)dword_1803FB270 > 5
    && (qword_1803FB280 & 0x402) != 0
    && (qword_1803FB288 & 0x402) == qword_1803FB288 )
  {
    v16 = 0;
    v14 = &v4;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_1803FB278;
    v15 = 1;
    v4 = ACLineStatus;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v9 = *(unsigned __int16 *)off_1803FB278;
    v11 = &unk_1803A3538;
    v13 = 1;
    v10 = 2;
    v12 = 33;
    v5 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
