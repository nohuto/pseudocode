/*
 * XREFs of ?PublishSebEvent@CSebNotifier@@AEAAXE@Z
 * Callers:
 *     ??0CSebNotifier@@QEAA@XZ
 *     ??1CSebNotifier@@QEAA@XZ
 *     ?AcquireSebReference@CSebNotifier@@QEAA?AV?$shared_ptr@VCSebReference@@@std@@XZ
 *     ?ReleaseSebReference@CSebNotifier@@QEAAXXZ
 *     _lambda_35797e26c2f113dffb458279a808fd40_::_lambda_invoker_cdecl_
 * Callees:
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     __security_check_cookie
 *     PubSebLevelEvent
 */

void __fastcall CSebNotifier::PublishSebEvent(CSebNotifier *this, unsigned __int8 a2)
{
  NTSTATUS v4; // esi
  __int64 v5; // rcx
  unsigned __int8 v6; // [rsp+30h] [rbp-29h] BYREF
  _DWORD v7[3]; // [rsp+34h] [rbp-25h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-9h] BYREF
  void *v10; // [rsp+60h] [rbp+7h]
  int v11; // [rsp+68h] [rbp+Fh]
  int v12; // [rsp+6Ch] [rbp+13h]
  unsigned __int8 *v13; // [rsp+70h] [rbp+17h]
  int v14; // [rsp+78h] [rbp+1Fh]
  int v15; // [rsp+7Ch] [rbp+23h]
  _DWORD *v16; // [rsp+80h] [rbp+27h]
  int v17; // [rsp+88h] [rbp+2Fh]
  int v18; // [rsp+8Ch] [rbp+33h]

  if ( *((_BYTE *)this + 40) != a2 )
  {
    v4 = PubSebLevelEvent((WNF_STATE_NAME)WNF_SEB_AUDIO_ACTIVITY, a2);
    if ( v4 >= 0 )
    {
      *((_BYTE *)this + 40) = a2;
    }
    v5 = *((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *(_DWORD *)v5 > 4u
      && (*(_BYTE *)(v5 + 16) & 0x40) != 0
      && (*(_QWORD *)(v5 + 24) & 0x40LL) == *(_QWORD *)(v5 + 24) )
    {
      v18 = 0;
      v15 = 0;
      v16 = v7;
      v14 = 1;
      v13 = &v6;
      *(_DWORD *)&EventDescriptor.Level = 4;
      UserData.Ptr = *(_QWORD *)(v5 + 8);
      v17 = 4;
      v7[0] = v4;
      v6 = a2;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      EventDescriptor.Keyword = 64LL;
      UserData.Size = *(unsigned __int16 *)UserData.Ptr;
      v10 = &unk_1801A6A20;
      v12 = 1;
      UserData.Reserved = 2;
      v11 = 52;
      v7[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwEventWriteTransfer(*(_QWORD *)(v5 + 32), &EventDescriptor, 0LL, 0LL, 4u, &UserData);
    }
  }
}
