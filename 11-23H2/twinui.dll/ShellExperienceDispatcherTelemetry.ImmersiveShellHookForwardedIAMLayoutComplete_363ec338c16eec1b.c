/*
 * XREFs of ??$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTelemetry@@SAXAEBQEAUHWND__@@@Z
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z
 * Callees:
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z
 *     __security_check_cookie
 */

int __fastcall ShellExperienceDispatcherTelemetry::ImmersiveShellHookForwardedIAMLayoutCompleted<HWND__ * const &>(
        __int64 *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int16 *v5; // rax
  REGHANDLE v6; // rcx
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  __int64 v9; // [rsp+40h] [rbp-19h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-11h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp+7h] BYREF
  void *v12; // [rsp+70h] [rbp+17h]
  int v13; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+7Ch] [rbp+23h]
  __int64 *v15; // [rsp+80h] [rbp+27h]
  int v16; // [rsp+88h] [rbp+2Fh]
  int v17; // [rsp+8Ch] [rbp+33h]
  __int64 *v18; // [rsp+90h] [rbp+37h]
  int v19; // [rsp+98h] [rbp+3Fh]
  int v20; // [rsp+9Ch] [rbp+43h]

  v2 = (__int64)wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
                  (__int64)a1,
                  (void (__cdecl *)())_lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
  v3 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)v3 > 5u && (*(_QWORD *)(v3 + 16) & 0x400000000000LL) != 0 )
  {
    v2 = *(_QWORD *)(v3 + 24) & 0x400000000000LL;
    if ( v2 == *(_QWORD *)(v3 + 24) )
    {
      v4 = *a1;
      v20 = 0;
      v17 = 0;
      v9 = v4;
      v18 = &v8;
      v15 = &v9;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v5 = *(unsigned __int16 **)(v3 + 8);
      v6 = *(_QWORD *)(v3 + 32);
      UserData.Ptr = (ULONGLONG)v5;
      v19 = 8;
      v16 = 8;
      EventDescriptor.Keyword = 0x400000000000LL;
      v8 = 0x1000000LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      UserData.Size = *v5;
      v12 = &unk_1804BEB87;
      UserData.Reserved = 2;
      v13 = 71;
      v14 = 1;
      LODWORD(v2) = EventWriteTransfer(v6, &EventDescriptor, 0LL, 0LL, 4u, &UserData);
    }
  }
  return v2;
}
