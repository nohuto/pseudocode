/*
 * XREFs of ?Query@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800EBF20
 * Callers:
 *     <none>
 * Callees:
 *     ??$_UIntegral_to_string@_W_K@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@_K@Z @ 0x18015B640 (--$_UIntegral_to_string@_W_K@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::Query(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+38h] [rbp-9h] BYREF
  unsigned int v7; // [rsp+44h] [rbp+3h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+7h] BYREF
  void *v9; // [rsp+58h] [rbp+17h] BYREF
  int v10; // [rsp+60h] [rbp+1Fh]
  int v11; // [rsp+64h] [rbp+23h]
  void *v12; // [rsp+68h] [rbp+27h]
  int v13; // [rsp+70h] [rbp+2Fh]
  int v14; // [rsp+74h] [rbp+33h]
  __int64 *v15; // [rsp+78h] [rbp+37h]
  int v16; // [rsp+80h] [rbp+3Fh]
  int v17; // [rsp+84h] [rbp+43h]

  v6 = a2;
  if ( (unsigned int)dword_18044C298 > 5
    && (qword_18044C2A8 & 0x402) != 0
    && (qword_18044C2B0 & 0x402) == qword_18044C2B0 )
  {
    v4 = *(_QWORD *)(a1 + 64);
    v17 = 0;
    v6 = v4;
    EventDescriptor.Keyword = 1026LL;
    v15 = &v6;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v9 = off_18044C2A0;
    v16 = 8;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v10 = *(unsigned __int16 *)off_18044C2A0;
    v12 = &unk_1803EAE3E;
    v11 = 2;
    v13 = 74;
    v14 = 1;
    v7 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v9);
  }
  std::_UIntegral_to_string<wchar_t,unsigned __int64>(a2, *(_QWORD *)(a1 + 64));
  return a2;
}
