/*
 * XREFs of ?LooksLikeWeAreHung@CAudioHealthMonitor@@UEAAXKPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@3@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@44@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CollectLiveKernelDump@CAudioHealthMonitor@@AEAAJKPEBG@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=2
void __fastcall CAudioHealthMonitor::LooksLikeWeAreHung(
        CAudioHealthMonitor *this,
        unsigned int a2,
        const unsigned __int16 *a3)
{
  _RTL_CRITICAL_SECTION *v6; // rbx
  unsigned int v7; // eax
  unsigned int v8; // ecx
  _DWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  char *v13; // rbx
  CAudioHealthMonitor *v14; // rcx
  int v15; // eax
  _DWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // ebx
  _DWORD *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  HANDLE CurrentProcess; // rax
  void *v26; // [rsp+40h] [rbp-20h] BYREF
  _DWORD v27[2]; // [rsp+48h] [rbp-18h] BYREF
  int v28[2]; // [rsp+50h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v29; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v31; // [rsp+90h] [rbp+30h] BYREF
  const WCHAR *v32; // [rsp+A8h] [rbp+48h] BYREF

  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 24);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  v29 = v6;
  v7 = *((_DWORD *)this + 2);
  v8 = v7 + 1;
  if ( v7 + 1 >= v7 )
  {
    *((_DWORD *)this + 2) = v8;
    if ( v8 < *((_DWORD *)this + 3) )
    {
      if ( !*((_DWORD *)this + 17) )
      {
        *((_DWORD *)this + 17) = 1;
        CoCreateGuid((GUID *)((char *)this + 72));
        RtlPublishWnfStateData(WNF_AUDC_HEALTH_PROBLEM, 0LL, (char *)this + 72, 0x10u, 0LL);
      }
    }
    else if ( *((_DWORD *)this + 4) == 16 && !*((_DWORD *)this + 16) )
    {
      v9 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v9 > 4u && tlgKeywordOn((__int64)v9, 0x400000000001LL) )
      {
        v31 = *((_DWORD *)this + 3);
        LODWORD(v32) = *((_DWORD *)this + 2);
        LODWORD(v26) = 0;
        *(_QWORD *)v28 = a3;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v10,
          byte_1801A1FF3,
          v11,
          v12,
          (const WCHAR **)v28,
          (__int64)&v26,
          (__int64)&v32,
          (__int64)&v31);
      }
      *((_DWORD *)this + 16) = 1;
      v13 = (char *)OpenEventW(0x100002u, 0, L"Local\\AudioDrvCallHang");
      v26 = v13;
      if ( (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL && !WaitForSingleObject(v13, 0) )
      {
        v15 = CAudioHealthMonitor::CollectLiveKernelDump(v14, a2, a3);
        if ( v15 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            253LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiohealthmonitor.cpp",
            (const char *)(unsigned int)v15);
        }
        ResetEvent(v13);
      }
      v16 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v16 > 2u && tlgKeywordOn((__int64)v16, 0x400000000001LL) )
      {
        v31 = a2;
        v32 = a3;
        *(_QWORD *)v28 = (char *)this + 72;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
          v17,
          byte_1801A1FC5,
          v18,
          v19,
          (__int64 *)v28,
          &v32,
          (__int64)&v31);
      }
      v20 = (*(__int64 (__fastcall **)(CAudioHealthMonitor *))(*(_QWORD *)this + 16LL))(this);
      if ( v20 )
      {
        v21 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
        if ( *v21 > 4u && tlgKeywordOn((__int64)v21, 1LL) )
        {
          v31 = a2;
          *(_QWORD *)v28 = a3;
          LODWORD(v32) = v20;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
            v22,
            byte_1801A1F77,
            v23,
            v24,
            (__int64)&v32,
            (const WCHAR **)v28,
            (__int64)&v31);
        }
      }
      v27[0] = GetCurrentProcessId();
      v27[1] = v20;
      ReportCoreHang((__int64)v27, (unsigned int)(v20 != 0) + 1, a2, 1048609LL);
      Sleep(0xEA60u);
      CurrentProcess = GetCurrentProcess();
      TerminateProcess(CurrentProcess, 0);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v26);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v29);
}
