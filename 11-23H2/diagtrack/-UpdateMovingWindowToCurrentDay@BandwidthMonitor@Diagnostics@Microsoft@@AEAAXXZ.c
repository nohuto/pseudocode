/*
 * XREFs of ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015713C
 * Callers:
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18015709C (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180193EE0 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180002874 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180003914 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     _lambda_f6904544dd5a75d0e56ec6dd9953e2d9_::operator() @ 0x180193B60 (_lambda_f6904544dd5a75d0e56ec6dd9953e2d9_--operator().c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  unsigned __int64 v2; // r9
  _FILETIME v3; // r8
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  unsigned __int64 v10; // rdx
  _QWORD v11[2]; // [rsp+40h] [rbp-28h] BYREF
  char v12; // [rsp+50h] [rbp-18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+18h] BYREF
  _FILETIME v14; // [rsp+88h] [rbp+20h] BYREF
  __int64 v15; // [rsp+90h] [rbp+28h] BYREF
  __int64 v16; // [rsp+98h] [rbp+30h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)this + 40);
  v3 = SystemTimeAsFileTime;
  v14 = SystemTimeAsFileTime;
  if ( v2 > *(_QWORD *)&SystemTimeAsFileTime )
  {
    if ( (unsigned int)dword_18044C298 > 3 && tlgKeywordOn((__int64)&dword_18044C298, 4096LL) )
    {
      SystemTimeAsFileTime = v3;
      v15 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v4,
        (int)&unk_1803E2195,
        *(_QWORD *)&v3,
        v5,
        (__int64)&v15,
        (__int64)&SystemTimeAsFileTime);
      v3 = v14;
    }
    *((_FILETIME *)this + 40) = v3;
  }
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 4096LL) )
  {
    SystemTimeAsFileTime.dwLowDateTime = *((_DWORD *)this + 82);
    v15 = (__int64)v3;
    v16 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v6,
      (int)&unk_1803E212C,
      *(_QWORD *)&v3,
      v7,
      (__int64)&v16,
      (__int64)&SystemTimeAsFileTime,
      (__int64)&v15);
    v3 = v14;
  }
  v8 = *((_QWORD *)this + 40);
  if ( v8 + 864000000000LL <= *(unsigned __int64 *)&v3 )
  {
    do
    {
      *((_QWORD *)this + 40) = v8 + 864000000000LL;
      v9 = *((_QWORD *)this + 6);
      v10 = (unsigned int)(*((_DWORD *)this + 82) + 1) % (unsigned __int64)((*((_QWORD *)this + 7) - v9) >> 3);
      *((_DWORD *)this + 82) = v10;
      *(_QWORD *)(v9 + 8LL * (unsigned int)v10) = 0LL;
      v8 = *((_QWORD *)this + 40);
    }
    while ( v8 + 864000000000LL <= *(unsigned __int64 *)&v14 );
  }
  v11[0] = this;
  v11[1] = &v14;
  v12 = 0;
  lambda_f6904544dd5a75d0e56ec6dd9953e2d9_::operator()(v11);
}
