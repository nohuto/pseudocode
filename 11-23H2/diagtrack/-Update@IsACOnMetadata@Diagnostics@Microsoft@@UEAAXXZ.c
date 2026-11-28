/*
 * XREFs of ?Update@IsACOnMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800E9280
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021C924 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::IsACOnMetadata::Update(Microsoft::Diagnostics::IsACOnMetadata *this)
{
  BOOL v2; // eax
  BYTE ACLineStatus; // dl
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
  ACLineStatus = SystemPowerStatus.ACLineStatus;
  if ( !v2 )
    ACLineStatus = 127;
  *((_BYTE *)this + 16) = ACLineStatus;
  if ( (unsigned int)dword_18044C298 > 5
    && (qword_18044C2A8 & 0x402) != 0
    && (qword_18044C2B0 & 0x402) == qword_18044C2B0 )
  {
    v16 = 0;
    v14 = &v4;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18044C2A0;
    v15 = 1;
    v4 = ACLineStatus;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v9 = *(unsigned __int16 *)off_18044C2A0;
    v11 = &unk_1803EA7B0;
    v13 = 1;
    v10 = 2;
    v12 = 33;
    v5 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
