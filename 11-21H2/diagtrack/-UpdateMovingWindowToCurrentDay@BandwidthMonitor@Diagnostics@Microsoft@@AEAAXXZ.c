/*
 * XREFs of ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180150C54
 * Callers:
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x180150BB4 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180154FDC (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180003DB0 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180004E08 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _lambda_f6904544dd5a75d0e56ec6dd9953e2d9_::operator() @ 0x18019934C (_lambda_f6904544dd5a75d0e56ec6dd9953e2d9_--operator().c)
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
  __int64 v8; // r8
  unsigned __int64 v9; // rdx
  _QWORD v10[2]; // [rsp+40h] [rbp-28h] BYREF
  char v11; // [rsp+50h] [rbp-18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+18h] BYREF
  _FILETIME v13; // [rsp+88h] [rbp+20h] BYREF
  __int64 v14; // [rsp+90h] [rbp+28h] BYREF
  __int64 v15; // [rsp+98h] [rbp+30h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = *((_QWORD *)this + 40);
  v3 = SystemTimeAsFileTime;
  v13 = SystemTimeAsFileTime;
  if ( v2 > *(_QWORD *)&SystemTimeAsFileTime )
  {
    if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 4096LL) )
    {
      SystemTimeAsFileTime = v3;
      v14 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v4,
        byte_18039BB97,
        *(_QWORD *)&v3,
        v5,
        (__int64)&v14,
        (__int64)&SystemTimeAsFileTime);
      v3 = v13;
    }
    *((_FILETIME *)this + 40) = v3;
  }
  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 4096LL) )
  {
    SystemTimeAsFileTime.dwLowDateTime = *((_DWORD *)this + 82);
    v15 = *((_QWORD *)this + 40);
    v14 = (__int64)v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v6,
      byte_18039BA5F,
      *(_QWORD *)&v3,
      v7,
      (__int64)&v15,
      (__int64)&SystemTimeAsFileTime,
      (__int64)&v14);
    v3 = v13;
  }
  if ( *((_QWORD *)this + 40) + 864000000000LL <= *(unsigned __int64 *)&v3 )
  {
    do
    {
      *((_QWORD *)this + 40) += 864000000000LL;
      v8 = *((_QWORD *)this + 6);
      v9 = (unsigned int)(*((_DWORD *)this + 82) + 1) % (unsigned __int64)((*((_QWORD *)this + 7) - v8) >> 3);
      *((_DWORD *)this + 82) = v9;
      *(_QWORD *)(v8 + 8LL * (unsigned int)v9) = 0LL;
    }
    while ( *((_QWORD *)this + 40) + 864000000000LL <= *(unsigned __int64 *)&v13 );
  }
  v10[0] = this;
  v10[1] = &v13;
  v11 = 0;
  lambda_f6904544dd5a75d0e56ec6dd9953e2d9_::operator()(v10);
}
