/*
 * XREFs of ??$ReportWindowPosition@AEAJAEAJJJAEAE_NAEAW4PositionMenuFlags@CStartExperienceManager@@@StartMenuReposition@StartMenuExperienceTelemetry@@QEAAXAEAJ0$$QEAJ1AEAE$$QEA_NAEAW4PositionMenuFlags@CStartExperienceManager@@@Z
 * Callers:
 *     ?PositionMenu@CStartExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@W4PositionMenuFlags@1@@Z
 * Callees:
 *     ?get@?$static_lazy@VStartMenuExperienceLogging@@@details@wil@@QEAAPEAVStartMenuExperienceLogging@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

int __fastcall StartMenuExperienceTelemetry::StartMenuReposition::ReportWindowPosition<long &,long &,long,long,unsigned char &,bool,enum CStartExperienceManager::PositionMenuFlags &>(
        __int64 a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        int *a8)
{
  __int64 *v12; // rax
  _DWORD *v13; // r10
  __int64 v14; // r8
  int v15; // ecx
  int v17; // [rsp+30h] [rbp-99h] BYREF
  int v18; // [rsp+34h] [rbp-95h] BYREF
  int v19; // [rsp+38h] [rbp-91h] BYREF
  int v20; // [rsp+3Ch] [rbp-8Dh] BYREF
  int v21; // [rsp+40h] [rbp-89h] BYREF
  int v22; // [rsp+44h] [rbp-85h] BYREF
  int v23; // [rsp+48h] [rbp-81h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+50h] [rbp-79h] BYREF
  int *v25; // [rsp+70h] [rbp-59h]
  __int64 v26; // [rsp+78h] [rbp-51h]
  int *v27; // [rsp+80h] [rbp-49h]
  __int64 v28; // [rsp+88h] [rbp-41h]
  int *v29; // [rsp+90h] [rbp-39h]
  __int64 v30; // [rsp+98h] [rbp-31h]
  int *v31; // [rsp+A0h] [rbp-29h]
  __int64 v32; // [rsp+A8h] [rbp-21h]
  int *v33; // [rsp+B0h] [rbp-19h]
  __int64 v34; // [rsp+B8h] [rbp-11h]
  int *v35; // [rsp+C0h] [rbp-9h]
  __int64 v36; // [rsp+C8h] [rbp-1h]
  int *v37; // [rsp+D0h] [rbp+7h]
  __int64 v38; // [rsp+D8h] [rbp+Fh]

  v12 = wil::details::static_lazy<StartMenuExperienceLogging>::get(
          a1,
          (void (__cdecl *)())_lambda_b070bc67e2c9c03cf4cc93f221b7b97d_::_lambda_invoker_cdecl_);
  v13 = (_DWORD *)v12[1];
  if ( *v13 > 4u )
  {
    v14 = *(_QWORD *)(a1 + 48);
    v38 = 4LL;
    v36 = 4LL;
    v17 = *a8;
    v34 = 4LL;
    v32 = 4LL;
    v18 = *a7;
    v30 = 4LL;
    v28 = 4LL;
    v19 = *a6;
    v26 = 4LL;
    v15 = *a5;
    v21 = *a4;
    v22 = *a3;
    v23 = *a2;
    v37 = &v17;
    v35 = &v18;
    v33 = &v19;
    v31 = &v20;
    v29 = &v21;
    v27 = &v22;
    v25 = &v23;
    v20 = v15;
    LODWORD(v12) = tlgWriteTransfer_EventWriteTransfer(
                     (__int64)v13,
                     (unsigned __int8 *)dword_18084EA2A,
                     (const GUID *)(v14 + 8),
                     0LL,
                     9u,
                     &v24);
  }
  return (int)v12;
}
