/*
 * XREFs of ?Update@IsEscalationInProgressMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800BDD50
 * Callers:
 *     ?Create@Metadata@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x18021C924 (-Create@Metadata@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VMetadata@Diagnostics@Microsoft@@@std@.c)
 * Callees:
 *     ?GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ @ 0x1800BDE84 (-GetEscalationEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEscalationEngine@23@XZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::IsEscalationInProgressMetadata::Update(
        Microsoft::Diagnostics::IsEscalationInProgressMetadata *this)
{
  bool v2; // dl
  bool v3; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-4Ch]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  void *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v7; // [rsp+50h] [rbp-30h]
  int v8; // [rsp+54h] [rbp-2Ch]
  void *v9; // [rsp+58h] [rbp-28h]
  int v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+64h] [rbp-1Ch]
  bool *v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+74h] [rbp-Ch]

  v2 = *((_DWORD *)Microsoft::Diagnostics::LifetimeManager::GetEscalationEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
       + 34) != 0;
  *((_BYTE *)this + 16) = v2;
  if ( (unsigned int)dword_18044C298 > 5
    && (qword_18044C2A8 & 0x402) != 0
    && (qword_18044C2B0 & 0x402) == qword_18044C2B0 )
  {
    v14 = 0;
    v12 = &v3;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = off_18044C2A0;
    v13 = 1;
    v3 = v2;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v7 = *(unsigned __int16 *)off_18044C2A0;
    v9 = &unk_1803EA809;
    v11 = 1;
    v8 = 2;
    v10 = 66;
    v4 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
}
