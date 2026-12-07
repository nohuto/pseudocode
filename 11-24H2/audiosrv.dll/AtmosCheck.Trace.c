/*
 * XREFs of ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 * Callers:
 *     ?Initialize@AtmosCheck@@QEAAJW4AtmosRegistration@@PEAVIAtmosCodecsStatusChangedCallback@@@Z
 *     ?IsLicenseValidForPackage@AtmosCheck@@AEAAJPEAUHSTRING__@@@Z
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?PerformLicenseCheckInternalLegacy@AtmosCheck@@AEAAJPEA_N@Z
 *     ?RegisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?RegisterAppDeploymentNotifications_Old@AtmosCheck@@AEAAJXZ
 *     ?StaticClientAtmosCheckEventFired@AtmosCheck@@SAXPEAXE@Z
 *     ?UnregisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?UnregisterAppDeploymentNotifications_Old@AtmosCheck@@AEAAJXZ
 *     _lambda_4b83e9437b96155985333cc285680e47_::operator()
 *     _lambda_a1e2af064512ab595b6fc969e4a2f551_::operator()
 *     _lambda_a3cf519346a8d4f907321bed094fb21f_::operator()
 *     _lambda_a690aab3807d9920b51b561e01094d9a_::operator()
 *     _lambda_aefffa457e6cbf72f80c2103c2bda860_::operator()
 *     _lambda_bc3032ee7abc4c4e315774e366e0852a_::operator()
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     __security_check_cookie
 */

void __fastcall AtmosCheck::Trace(AtmosCheck *this, const char *a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  void *v9; // [rsp+58h] [rbp-28h]
  int v10; // [rsp+60h] [rbp-20h]
  int v11; // [rsp+64h] [rbp-1Ch]
  const char *v12; // [rsp+68h] [rbp-18h]
  int v13; // [rsp+70h] [rbp-10h]
  int v14; // [rsp+74h] [rbp-Ch]

  if ( (_DWORD)a3 )
  {
    if ( (unsigned int)CallbackContext > 2 )
    {
      *(_QWORD *)&EventDescriptor.Id = a2;
      v6 = a3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        (__int64)&CallbackContext,
        byte_1801AC29E,
        a3,
        a4,
        (const CHAR **)&EventDescriptor,
        (__int64)&v6);
    }
  }
  else if ( (unsigned int)CallbackContext > 5 )
  {
    if ( a2 )
    {
      v4 = -1LL;
      do
      {
        ++v4;
      }
      while ( a2[v4] );
      v5 = v4 + 1;
    }
    else
    {
      a2 = MultiByteStr;
      v5 = 1;
    }
    v13 = v5;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData.Ptr = (ULONGLONG)off_1801D1380;
    v14 = 0;
    EventDescriptor.Keyword = 0LL;
    v12 = a2;
    *(_DWORD *)&EventDescriptor.Id = 184549376;
    UserData.Size = *(unsigned __int16 *)off_1801D1380;
    v9 = &unk_1801AC4ED;
    v11 = 1;
    UserData.Reserved = 2;
    v10 = 23;
    v6 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
    EventWriteTransfer(qword_1801D1398, &EventDescriptor, 0LL, 0LL, 3u, &UserData);
  }
}
