/*
 * XREFs of ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C83D0
 * Callers:
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C832C (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800C338C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800C8630 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800C8894 (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::LogSentinel(Microsoft::Diagnostics::SentinelMonitor *this)
{
  Microsoft::Diagnostics::SentinelMonitor *v1; // rdi
  int v2; // ebx
  __int64 v3; // r8
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // r9
  void *v10; // rdx
  __int64 v11; // r8
  _DWORD v12[4]; // [rsp+30h] [rbp-9h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  unsigned int v14; // [rsp+50h] [rbp+17h]
  void *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v16; // [rsp+60h] [rbp+27h]
  int v17; // [rsp+64h] [rbp+2Bh]
  void *v18; // [rsp+68h] [rbp+2Fh]
  int v19; // [rsp+70h] [rbp+37h]
  int v20; // [rsp+74h] [rbp+3Bh]
  _DWORD *v21; // [rsp+78h] [rbp+3Fh]
  int v22; // [rsp+80h] [rbp+47h]
  int v23; // [rsp+84h] [rbp+4Bh]

  v1 = this;
  if ( *((_DWORD *)this + 23) )
  {
    LOBYTE(this) = 2;
    if ( (unsigned __int8)Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(this) )
    {
      v2 = *((_DWORD *)v1 + 24);
      v3 = (v2 + 1) & (unsigned int)-((unsigned int)(v2 + 1) < *((_DWORD *)v1 + 23));
      *((_DWORD *)v1 + 24) = v3;
      EventDescriptor = *(EVENT_DESCRIPTOR *)&off_180371FA0;
      Microsoft::Diagnostics::EventMonitor::SaveValue(v1, &EventDescriptor, v3);
      if ( !v2 )
      {
        v4 = *((_DWORD *)v1 + 20);
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            v6 = v5 - 1;
            if ( v6 )
            {
              if ( v6 == 1
                && (unsigned int)dword_18044C3A0 > 5
                && (qword_18044C3B0 & 0x400000000000LL) != 0
                && (qword_18044C3B8 & 0x400000000000LL) == qword_18044C3B8 )
              {
                v7 = *((_DWORD *)v1 + 21);
                v23 = 0;
                v12[0] = v7;
                v21 = v12;
                *(_DWORD *)&EventDescriptor.Level = 5;
                UserData = off_18044C3A8;
                EventDescriptor.Keyword = 0x400000000000LL;
                v22 = 4;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                v16 = *(unsigned __int16 *)off_18044C3A8;
                v18 = &unk_1803F9A0E;
                v20 = 1;
                v17 = 2;
                v19 = 24;
                v14 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EventWriteTransfer(qword_18044C3C0, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
              }
              goto LABEL_22;
            }
            if ( (unsigned int)dword_18044C3A0 <= 5 || !tlgKeywordOn((__int64)&dword_18044C3A0, 0x400000000000LL) )
            {
LABEL_22:
              v11 = (unsigned int)++*((_DWORD *)v1 + 21);
              EventDescriptor = *(EVENT_DESCRIPTOR *)&off_180371F50;
              Microsoft::Diagnostics::EventMonitor::SaveValue(v1, &EventDescriptor, v11);
              return;
            }
            v10 = &unk_1803F99D2;
          }
          else
          {
            if ( (unsigned int)dword_18044C3A0 <= 5 || !tlgKeywordOn((__int64)&dword_18044C3A0, 0x400000000000LL) )
              goto LABEL_22;
            v10 = &unk_1803F9A4D;
          }
        }
        else
        {
          if ( (unsigned int)dword_18044C3A0 <= 5 || !tlgKeywordOn((__int64)&dword_18044C3A0, 0x400000000000LL) )
            goto LABEL_22;
          v10 = &unk_1803F9A27;
        }
        v12[0] = *((_DWORD *)v1 + 21);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (int)&dword_18044C3A0,
          (int)v10,
          v8,
          v9,
          (__int64)v12);
        goto LABEL_22;
      }
    }
  }
}
