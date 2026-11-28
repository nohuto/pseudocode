/*
 * XREFs of ??$SettingChanged@AEA_N@SoftLandingTelemetry@@SAXAEA_N@Z @ 0x1800ABBB4
 * Callers:
 *     ?SetSoftLandingEnabled@@YAJ_N@Z @ 0x1800AF128 (-SetSoftLandingEnabled@@YAJ_N@Z.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D18 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     atexit @ 0x18000F7FC (atexit.c)
 *     ??1Completer@?$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ @ 0x18004F060 (--1Completer@-$static_lazy@VDelayAllocateTLSLogging@@@details@wil@@QEAA@XZ.c)
 */

int __fastcall SoftLandingTelemetry::SettingChanged<bool &>(char *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  char v4; // al
  char v6; // [rsp+30h] [rbp-9h] BYREF
  BOOL fPending; // [rsp+34h] [rbp-5h] BYREF
  LPVOID Context; // [rsp+38h] [rbp-1h] BYREF
  LPINIT_ONCE v9; // [rsp+40h] [rbp+7h] BYREF
  int v10; // [rsp+48h] [rbp+Fh]
  _BYTE v11[32]; // [rsp+50h] [rbp+17h] BYREF
  char *v12; // [rsp+70h] [rbp+37h]
  int v13; // [rsp+78h] [rbp+3Fh]
  int v14; // [rsp+7Ch] [rbp+43h]

  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`SoftLandingLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v9 = &`SoftLandingLogging::Instance'::`2'::wrapper;
    Context = &qword_180348870;
    qword_180348870 = (__int64)&CreativeFramework::Logging::ShellPlacementLogging::`vftable';
    qword_180348888 = (__int64)&`SoftLandingLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(_lambda_846079e23c0257884385df0931f00d2a_::_lambda_invoker_cdecl_);
    v10 = 0;
    wil::details::static_lazy<DelayAllocateTLSLogging>::Completer::~Completer(&v9);
  }
  LODWORD(v2) = (_DWORD)Context;
  v3 = *((_QWORD *)Context + 1);
  if ( *(_DWORD *)v3 > 5u && (*(_QWORD *)(v3 + 16) & 0x200000000000LL) != 0 )
  {
    v2 = *(_QWORD *)(v3 + 24) & 0x200000000000LL;
    if ( v2 == *(_QWORD *)(v3 + 24) )
    {
      v4 = *a1;
      v14 = 0;
      v6 = v4;
      v13 = 1;
      v12 = &v6;
      LODWORD(v2) = tlgWriteTransfer_EventWriteTransfer(
                      v3,
                      (unsigned __int8 *)dword_1802E82B5,
                      0LL,
                      0LL,
                      3u,
                      (PEVENT_DATA_DESCRIPTOR)v11);
    }
  }
  return v2;
}
