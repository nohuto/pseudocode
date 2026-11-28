/*
 * XREFs of ?LogSentinel@SentinelMonitor@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9DEC
 * Callers:
 *     ?LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B9D48 (-LogSentinels@EventMonitorManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800022A4 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z @ 0x1800B982C (-IsCategorySampledIn@SentinelMonitor@Diagnostics@Microsoft@@CA_NVTriggerCategory@23@@Z.c)
 *     ?SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@K@Z @ 0x1800BA054 (-SaveValue@EventMonitor@Diagnostics@Microsoft@@IEBAXV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::SentinelMonitor::LogSentinel(Microsoft::Diagnostics::SentinelMonitor *this)
{
  int v2; // ebx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // eax
  __int64 v7; // r8
  __int64 v8; // r9
  void *v9; // rdx
  _DWORD v10[4]; // [rsp+30h] [rbp-9h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp+7h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+17h]
  void *UserData; // [rsp+58h] [rbp+1Fh] BYREF
  int v14; // [rsp+60h] [rbp+27h]
  int v15; // [rsp+64h] [rbp+2Bh]
  void *v16; // [rsp+68h] [rbp+2Fh]
  int v17; // [rsp+70h] [rbp+37h]
  int v18; // [rsp+74h] [rbp+3Bh]
  _DWORD *v19; // [rsp+78h] [rbp+3Fh]
  int v20; // [rsp+80h] [rbp+47h]
  int v21; // [rsp+84h] [rbp+4Bh]

  if ( *((_DWORD *)this + 23) )
  {
    if ( Microsoft::Diagnostics::SentinelMonitor::IsCategorySampledIn(2) )
    {
      v2 = *((_DWORD *)this + 24);
      *((_DWORD *)this + 24) = (unsigned int)(v2 + 1) < *((_DWORD *)this + 23) ? v2 + 1 : 0;
      EventDescriptor = *(EVENT_DESCRIPTOR *)&off_180334608;
      Microsoft::Diagnostics::EventMonitor::SaveValue(this, &EventDescriptor);
      if ( !v2 )
      {
        v3 = *((_DWORD *)this + 20);
        if ( v3 )
        {
          v4 = v3 - 1;
          if ( v4 )
          {
            v5 = v4 - 1;
            if ( v5 )
            {
              if ( v5 == 1
                && (unsigned int)dword_1803FB3F0 > 5
                && (qword_1803FB400 & 0x400000000000LL) != 0
                && (qword_1803FB408 & 0x400000000000LL) == qword_1803FB408 )
              {
                v6 = *((_DWORD *)this + 21);
                v21 = 0;
                v10[0] = v6;
                v19 = v10;
                *(_DWORD *)&EventDescriptor.Level = 5;
                UserData = off_1803FB3F8;
                EventDescriptor.Keyword = 0x400000000000LL;
                v20 = 4;
                *(_DWORD *)&EventDescriptor.Id = 184549376;
                v14 = *(unsigned __int16 *)off_1803FB3F8;
                v16 = &unk_1803AF62B;
                v18 = 1;
                v15 = 2;
                v17 = 24;
                v12 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
                EventWriteTransfer(qword_1803FB410, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
              }
              goto LABEL_12;
            }
            if ( (unsigned int)dword_1803FB3F0 <= 5 || !tlgKeywordOn((__int64)&dword_1803FB3F0, 0x400000000000LL) )
            {
LABEL_12:
              ++*((_DWORD *)this + 21);
              EventDescriptor = *(EVENT_DESCRIPTOR *)&off_1803345E8;
              Microsoft::Diagnostics::EventMonitor::SaveValue(this, &EventDescriptor);
              return;
            }
            v9 = &unk_1803AF644;
          }
          else
          {
            if ( (unsigned int)dword_1803FB3F0 <= 5 || !tlgKeywordOn((__int64)&dword_1803FB3F0, 0x400000000000LL) )
              goto LABEL_12;
            v9 = &unk_1803AF675;
          }
        }
        else
        {
          if ( (unsigned int)dword_1803FB3F0 <= 5 || !tlgKeywordOn((__int64)&dword_1803FB3F0, 0x400000000000LL) )
            goto LABEL_12;
          v9 = &unk_1803AF6A0;
        }
        v10[0] = *((_DWORD *)this + 21);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (int)&dword_1803FB3F0,
          (int)v9,
          v7,
          v8,
          (__int64)v10);
        goto LABEL_12;
      }
    }
  }
}
