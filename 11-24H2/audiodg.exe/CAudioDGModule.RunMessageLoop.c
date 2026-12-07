/*
 * XREFs of ?RunMessageLoop@CAudioDGModule@@QEAAJXZ
 * Callers:
 *     ?Run@?$CAtlExeModuleT@VCAudioDGModule@@@ATL@@QEAAJH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 *     McTemplateU0q_EtwEventWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredArgs
 *     WPP_SF_
 */

__int64 __fastcall CAudioDGModule::RunMessageLoop(HANDLE *this, __int64 a2)
{
  void *v3; // rcx
  DWORD v4; // eax
  __int64 v5; // rcx
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r9
  HANDLE CurrentProcess; // rax
  __int64 v11; // rcx
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r9
  HANDLE v16; // rax
  HANDLE Handles[3]; // [rsp+30h] [rbp-18h] BYREF
  int v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_7648ed4640253b865e503c6e3d6ace76_Traceguids);
  }
  Handles[0] = this[15];
  Handles[1] = this[17];
  if ( (Microsoft_Windows_AudioEnableBits & 0x20) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer((__int64)v3, a2, *((unsigned int *)this + 38));
  }
  do
  {
    while ( 1 )
    {
      v4 = WaitForMultipleObjectsEx(2u, Handles, 0, 0xFFFFFFFF, 0);
      if ( v4 != 1 )
      {
        break;
      }
      *((_BYTE *)this + 148) = 1;
      v6 = AudioDgTelemetryProvider::Provider(v5);
      if ( *(_DWORD *)v6 > 2u )
      {
        if ( tlgKeywordOn((__int64)v6, 0x400000000000LL, v7, v6) )
        {
          v19 = *((_DWORD *)this + 36);
          v20 = 0x1000000LL;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
            v9,
            byte_1400AFF3B,
            v8,
            v9,
            (__int64)&v20,
            (__int64)&v19);
        }
      }
      CurrentProcess = GetCurrentProcess();
      TerminateProcess(CurrentProcess, 0x64u);
    }
  }
  while ( v4 );
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_7648ed4640253b865e503c6e3d6ace76_Traceguids);
  }
  if ( qword_1400C3CD8 || dword_1400C4878 > 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgs((__int64)"AudioDg.exe", qword_1400C3CD8, dword_1400C4878);
    v12 = AudioDgTelemetryProvider::Provider(v11);
    if ( *(_DWORD *)v12 > 4u )
    {
      if ( tlgKeywordOn((__int64)v12, 4LL, v13, v12) )
      {
        v19 = dword_1400C4878;
        v20 = qword_1400C3CD8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v15,
          byte_1400AFF04,
          v14,
          v15,
          (__int64)&v20,
          (__int64)&v19);
      }
    }
  }
  v16 = GetCurrentProcess();
  TerminateProcess(v16, 0);
  return 0LL;
}
