/*
 * XREFs of ??$TaskbarAppIconsSettingChanged@AEB_N_N@TaskbarAppIconsTelemetry@@SAXAEB_N$$QEA_N@Z @ 0x180098DC0
 * Callers:
 *     ?SetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x18009ABF0 (-SetValue@ShellModeTaskbarAppsVisibility@ShellMode@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     atexit @ 0x18000F7FC (atexit.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x18004F060 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 */

int __fastcall TaskbarAppIconsTelemetry::TaskbarAppIconsSettingChanged<bool const &,bool>(char *a1, char *a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  char v6; // al
  char v8; // [rsp+38h] [rbp-19h] BYREF
  char v9; // [rsp+39h] [rbp-18h] BYREF
  BOOL fPending; // [rsp+3Ch] [rbp-15h] BYREF
  LPVOID Context; // [rsp+40h] [rbp-11h] BYREF
  LPINIT_ONCE v12; // [rsp+48h] [rbp-9h] BYREF
  int v13; // [rsp+50h] [rbp-1h]
  _BYTE v14[32]; // [rsp+58h] [rbp+7h] BYREF
  char *v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+33h]
  char *v18; // [rsp+88h] [rbp+37h]
  int v19; // [rsp+90h] [rbp+3Fh]
  int v20; // [rsp+94h] [rbp+43h]

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`TaskbarLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v12 = &`TaskbarLogging::Instance'::`2'::wrapper;
    Context = &qword_18033AF50;
    qword_18033AF50 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_18033AF68 = (__int64)&`TaskbarLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_fb11ae61ca52cbbca3d237d126ab4bed_::_lambda_invoker_cdecl_);
    v13 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v12);
  }
  LODWORD(v4) = (_DWORD)Context;
  v5 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v5 > 5u && (*(_QWORD *)(v5 + 16) & 0x200000000000LL) != 0 )
  {
    v4 = *(_QWORD *)(v5 + 24) & 0x200000000000LL;
    if ( v4 == *(_QWORD *)(v5 + 24) )
    {
      v6 = *a2;
      v20 = 0;
      v17 = 0;
      v8 = v6;
      v9 = *a1;
      v18 = &v8;
      v15 = &v9;
      v19 = 1;
      v16 = 1;
      LODWORD(v4) = tlgWriteTransfer_EventWriteTransfer(
                      v5,
                      (unsigned __int8 *)dword_1802E8134,
                      0LL,
                      0LL,
                      4u,
                      (PEVENT_DATA_DESCRIPTOR)v14);
    }
  }
  return v4;
}
