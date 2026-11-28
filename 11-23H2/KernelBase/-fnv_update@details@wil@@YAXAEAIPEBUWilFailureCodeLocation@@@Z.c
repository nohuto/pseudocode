/*
 * XREFs of ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z @ 0x180132CF4
 * Callers:
 *     ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800167F4 (-report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4Wil.c)
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z @ 0x180132D64 (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::fnv_update(wil::details *this, unsigned int *a2, const struct WilFailureCodeLocation *a3)
{
  unsigned int v4; // r9d
  int v5; // r8d
  char *v6; // r10
  char v7; // al
  char *v8; // rcx
  char v9; // al

  if ( a2 )
  {
    v4 = 16777619 * (*(_DWORD *)this ^ a2[1]);
    *(_DWORD *)this = v4;
    v5 = v4;
    v6 = (char *)*((_QWORD *)a2 + 1);
    if ( v6 )
    {
      while ( 1 )
      {
        v7 = *v6;
        if ( !*v6 )
          break;
        ++v6;
        v5 = 16777619 * (v4 ^ v7);
        *(_DWORD *)this = v5;
        v4 = v5;
      }
    }
    v8 = (char *)*((_QWORD *)a2 + 2);
    if ( v8 )
    {
      while ( 1 )
      {
        v9 = *v8;
        if ( !*v8 )
          break;
        ++v8;
        v5 = 16777619 * (v5 ^ v9);
        *(_DWORD *)this = v5;
      }
    }
  }
}
