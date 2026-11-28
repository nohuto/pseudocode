/*
 * XREFs of ??$ImmersiveShellHookForwardedIAMLayoutCompleted@AEBQEAUHWND__@@@ShellExperienceDispatcherTelemetry@@SAXAEBQEAUHWND__@@@Z @ 0x18003F508
 * Callers:
 *     ?OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z @ 0x18003F250 (-OnMessage@CImmersiveShellHookService@@EEAAJI_K_J@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x18003FEEC (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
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
  unsigned __int16 *UserData; // [rsp+60h] [rbp+7h] BYREF
  int v12; // [rsp+68h] [rbp+Fh]
  int v13; // [rsp+6Ch] [rbp+13h]
  void *v14; // [rsp+70h] [rbp+17h]
  int v15; // [rsp+78h] [rbp+1Fh]
  int v16; // [rsp+7Ch] [rbp+23h]
  __int64 *v17; // [rsp+80h] [rbp+27h]
  int v18; // [rsp+88h] [rbp+2Fh]
  int v19; // [rsp+8Ch] [rbp+33h]
  __int64 *v20; // [rsp+90h] [rbp+37h]
  int v21; // [rsp+98h] [rbp+3Fh]
  int v22; // [rsp+9Ch] [rbp+43h]

  v2 = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
         a1,
         _lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
  v3 = *(_QWORD *)(v2 + 8);
  if ( *(_DWORD *)v3 > 5u && (*(_QWORD *)(v3 + 16) & 0x400000000000LL) != 0 )
  {
    v2 = *(_QWORD *)(v3 + 24) & 0x400000000000LL;
    if ( v2 == *(_QWORD *)(v3 + 24) )
    {
      v4 = *a1;
      v22 = 0;
      v19 = 0;
      v9 = v4;
      v20 = &v8;
      v17 = &v9;
      *(_DWORD *)&EventDescriptor.Level = 5;
      v5 = *(unsigned __int16 **)(v3 + 8);
      v6 = *(_QWORD *)(v3 + 32);
      UserData = v5;
      v21 = 8;
      v18 = 8;
      EventDescriptor.Keyword = 0x400000000000LL;
      v8 = 0x1000000LL;
      *(_DWORD *)&EventDescriptor.Id = 184549376;
      v12 = *v5;
      v14 = &unk_1804BFD17;
      v13 = 2;
      v15 = 71;
      v16 = 1;
      LODWORD(v2) = EventWriteTransfer(v6, &EventDescriptor, 0LL, 0LL, 4u, (PEVENT_DATA_DESCRIPTOR)&UserData);
    }
  }
  return v2;
}
