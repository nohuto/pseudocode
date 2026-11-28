/*
 * XREFs of ?Query@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800F03D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Integral_to_string@_WH@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@H@Z @ 0x18002D6CC (--$_Integral_to_string@_WH@std@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::Query(__int64 a1, _QWORD *a2)
{
  char v4; // al
  char v6; // [rsp+38h] [rbp-9h] BYREF
  _QWORD *v7; // [rsp+40h] [rbp-1h]
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp+7h] BYREF
  void *v9; // [rsp+58h] [rbp+17h] BYREF
  int v10; // [rsp+60h] [rbp+1Fh]
  int v11; // [rsp+64h] [rbp+23h]
  void *v12; // [rsp+68h] [rbp+27h]
  int v13; // [rsp+70h] [rbp+2Fh]
  int v14; // [rsp+74h] [rbp+33h]
  char *v15; // [rsp+78h] [rbp+37h]
  int v16; // [rsp+80h] [rbp+3Fh]
  int v17; // [rsp+84h] [rbp+43h]

  v7 = a2;
  if ( (unsigned int)dword_18044C298 > 5
    && (qword_18044C2A8 & 0x402) != 0
    && (qword_18044C2B0 & 0x402) == qword_18044C2B0 )
  {
    v4 = *(_BYTE *)(a1 + 64);
    v17 = 0;
    v6 = v4;
    v16 = 1;
    v15 = &v6;
    *(_DWORD *)&EventDescriptor.Level = 5;
    v9 = off_18044C2A0;
    EventDescriptor.Keyword = 1026LL;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    v10 = *(unsigned __int16 *)off_18044C2A0;
    v14 = 1;
    v12 = &unk_1803EAF84;
    v11 = 2;
    v13 = 62;
    LODWORD(v7) = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(RegHandle, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&v9);
  }
  std::_Integral_to_string<wchar_t,int>(a2, *(unsigned __int8 *)(a1 + 64));
  return a2;
}
