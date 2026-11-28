/*
 * XREFs of McGenEventTracingRegister @ 0x180230AB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall McGenEventTracingRegister(
        LPCGUID ControlGuid,
        void (__fastcall *RequestAddress)(LPCGUID a1, int a2, char a3, __int64 a4, ULONGLONG a5, PEVENT_FILTER_DESCRIPTOR a6, unsigned __int16 *a7),
        PTRACEHANDLE RegistrationHandle,
        _QWORD *a4)
{
  unsigned int v4; // ebx
  int v10; // esi
  HMODULE ModuleHandleW; // rdi
  void (__fastcall *v12)(LPCGUID, int, char, __int64, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, unsigned __int16 *); // rdx
  ULONG (__cdecl *v14)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID); // rcx
  _TRACE_GUID_REGISTRATION TraceGuidReg; // [rsp+40h] [rbp-178h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+50h] [rbp-168h] BYREF

  v4 = 0;
  if ( !a4 )
    return 87LL;
  if ( *a4 )
    return v4;
  v10 = 0;
  if ( !McGenTracingSupportInit )
  {
    VersionInformation.dwOSVersionInfoSize = 276;
    if ( GetVersionExW(&VersionInformation) )
    {
      McGenPreVista = VersionInformation.dwMajorVersion < 6;
      if ( VersionInformation.dwMajorVersion > 6
        || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion > 1 )
      {
        v10 = 1;
      }
      if ( VersionInformation.dwMajorVersion < 6 )
        goto LABEL_19;
    }
    ModuleHandleW = GetModuleHandleW(L"advapi32.dll");
    if ( ModuleHandleW || v10 && (ModuleHandleW = GetModuleHandleW(L"api-ms-win-eventing-provider-l1-1-0.dll")) != 0LL )
    {
      PfnEventWrite = (__int64)GetProcAddress(ModuleHandleW, "EventWrite");
      if ( PfnEventWrite )
      {
        PfnEventRegister = (__int64 (__fastcall *)(LPCGUID, WMIDPREQUEST, PTRACEHANDLE))GetProcAddress(
                                                                                          ModuleHandleW,
                                                                                          "EventRegister");
        if ( PfnEventRegister )
        {
          PfnEventUnregister = (__int64)GetProcAddress(ModuleHandleW, "EventUnregister");
          if ( PfnEventUnregister )
            goto LABEL_19;
        }
        PfnEventRegister = McGenEventTracingRegister;
      }
    }
    McGenPreVista = 1;
LABEL_19:
    McGenTracingSupportInit = 1;
  }
  if ( !McGenPreVista )
  {
    v12 = McGenControlCallbackV2;
    if ( RequestAddress )
      v12 = RequestAddress;
    return (unsigned int)((__int64 (__fastcall *)(LPCGUID, void (__fastcall *)(LPCGUID, int, char, __int64, ULONGLONG, PEVENT_FILTER_DESCRIPTOR, unsigned __int16 *), PTRACEHANDLE, _QWORD *))PfnEventRegister)(
                           ControlGuid,
                           v12,
                           RegistrationHandle,
                           a4);
  }
  if ( RegistrationHandle )
  {
    v14 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))McGenControlCallback;
    if ( RequestAddress )
      v14 = (ULONG (__cdecl *)(WMIDPREQUESTCODE, PVOID, ULONG *, PVOID))RequestAddress;
    *a4 = RegistrationHandle;
    TraceGuidReg.Guid = ControlGuid;
    TraceGuidReg.RegHandle = 0LL;
    return RegisterTraceGuidsW(v14, RegistrationHandle, ControlGuid, 1u, &TraceGuidReg, 0LL, 0LL, RegistrationHandle);
  }
  return 87;
}
