/*
 * XREFs of ?GetDiagnosticSessionAccessLevel@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEAXPEAW4tagDdqAccessLevel@@@Z @ 0x180201E20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetDiagnosticSessionAccessLevel(
        Microsoft::Diagnostics::UtcApiManager *this,
        _DWORD *a2,
        enum tagDdqAccessLevel *a3)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    *(_DWORD *)a3 = a2[4];
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1003,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070006LL);
    return 2147942406LL;
  }
}
