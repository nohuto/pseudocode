/*
 * XREFs of ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 * Callers:
 *     ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z
 * Callees:
 *     ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z
 *     ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z
 *     __security_check_cookie
 *     _alloca_probe
 */

void __fastcall wil::details::ReportFailure_Return<1>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        unsigned int *a7,
        _WORD *a8)
{
  const struct wil::FailureInfo *v8; // rdx
  __int64 v9; // [rsp+48h] [rbp-14F0h]
  __int64 v10; // [rsp+58h] [rbp-14E0h]
  __int64 v11; // [rsp+68h] [rbp-14D0h]
  _OWORD v12[9]; // [rsp+80h] [rbp-14B8h] BYREF
  __int64 v13; // [rsp+110h] [rbp-1428h]
  _BYTE v14[1024]; // [rsp+120h] [rbp-1418h] BYREF
  WCHAR v15[2048]; // [rsp+520h] [rbp-1018h] BYREF

  v13 = 0LL;
  memset(v12, 0, sizeof(v12));
  wil::details::LogFailure(a1, a2, a3, 0LL, 0LL, a6, 1, a7, a8, v9, v15, v10, v14, v11, (unsigned __int64)v12);
  if ( (BYTE4(v12[0]) & 1) != 0 )
  {
    wil::details::WilFailFast((wil::details *)v12, v8);
  }
}
