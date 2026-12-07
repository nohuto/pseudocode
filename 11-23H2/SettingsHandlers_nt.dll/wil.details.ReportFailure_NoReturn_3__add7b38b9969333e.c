/*
 * XREFs of ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z
 * Callers:
 *     ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEB_WW4ReportFailureOptions@01@@Z
 * Callees:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEB_W_NPEA_W_KPEAD7PEAUFailureInfo@2@@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     _alloca_probe
 */

void __fastcall __noreturn wil::details::ReportFailure_NoReturn<3>(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int *a7)
{
  const struct wil::FailureInfo *v7; // rdx
  __int64 v8; // [rsp+20h] [rbp-1508h]
  __int64 v9; // [rsp+30h] [rbp-14F8h]
  __int64 v10; // [rsp+40h] [rbp-14E8h]
  __int64 v11; // [rsp+48h] [rbp-14E0h]
  __int64 v12; // [rsp+58h] [rbp-14D0h]
  __int64 v13; // [rsp+68h] [rbp-14C0h]
  _BYTE v14[160]; // [rsp+80h] [rbp-14A8h] BYREF
  _BYTE v15[1024]; // [rsp+120h] [rbp-1408h] BYREF
  WCHAR v16[2052]; // [rsp+520h] [rbp-1008h] BYREF

  wil::details::LogFailure(a1, a2, a3, a4, v8, a6, v9, a7, v10, v11, v16, v12, v15, v13, (unsigned __int64)v14);
  wil::details::WilFailFast((wil::details *)v14, v7);
}
