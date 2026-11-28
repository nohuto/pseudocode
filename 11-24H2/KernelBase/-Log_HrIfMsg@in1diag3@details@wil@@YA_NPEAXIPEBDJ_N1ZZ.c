/*
 * XREFs of ?Log_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ @ 0x180086774
 * Callers:
 *     ?OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z @ 0x180086068 (-OpenAppContainerKey@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAVRegistryKey@Common@@@Z.c)
 *     ?LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x180102D40 (-LookupMonikerFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     ?LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z @ 0x18010725C (-LookupDisplayNameFromRegistry@AppContainerRegistration@@CAJQEAXPEAVStringBuffer@Common@@@Z.c)
 *     _lambda_ab847ca6ef09e7e9991c2922a5556920_::operator() @ 0x18012070C (_lambda_ab847ca6ef09e7e9991c2922a5556920_--operator().c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18013FEEC (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 * Callees:
 *     ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x1800AD3D0 (--$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 */

char wil::details::in1diag3::Log_HrIfMsg(
        wil::details::in1diag3 *this,
        void *a2,
        int a3,
        const char *a4,
        char a5,
        __int64 a6,
        const char *a7,
        ...)
{
  int v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  if ( a5 )
  {
    LODWORD(v9) = (_DWORD)a4;
    wil::details::ReportFailure_HrMsg<2>((int)this, (int)a2, a3, a6, v8, retaddr, v9, a6, (__int64)&a7);
  }
  return a5;
}
