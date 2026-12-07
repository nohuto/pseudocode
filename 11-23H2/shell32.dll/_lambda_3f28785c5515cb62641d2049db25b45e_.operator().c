/*
 * XREFs of _lambda_3f28785c5515cb62641d2049db25b45e_::operator()
 * Callers:
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z
 * Callees:
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_3f28785c5515cb62641d2049db25b45e_::operator()(_QWORD *a1)
{
  int updated; // eax
  unsigned int v3; // ebx
  volatile signed __int32 *v5[40]; // [rsp+30h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+0h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::Start<>((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v5);
  updated = IconLayoutEngine::UpdateIconGridSize(*a1 + 216LL, (__int64)v5, 1, 0);
  v3 = updated;
  if ( updated >= 0 )
  {
    v3 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      4574LL,
      (__int64)"shell\\shell32\\listviewhost.cpp",
      (const char *)(unsigned int)updated);
  }
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity(v5);
  return v3;
}
