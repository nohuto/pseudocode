/*
 * XREFs of ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z
 * Callers:
 *     ?LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z
 * Callees:
 *     ?get@?$static_lazy@VCloudFileProvider@@@details@wil@@QEAAPEAVCloudFileProvider@@P6AXXZ@Z
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 */

int __fastcall CloudFilesTelemetry::IconOverlayHandlers_RegistryQueried<int &>(int *a1)
{
  __int64 *v2; // rax
  _DWORD *v3; // rcx
  int v4; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v2 = wil::details::static_lazy<CloudFileProvider>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_eaf6c2cdbe1fd0eabf0c712e7f531564_::_lambda_invoker_cdecl_);
  v3 = (_DWORD *)v2[1];
  if ( *v3 > 5u )
  {
    v4 = *a1;
    v10 = 0;
    v6 = v4;
    v9 = 4;
    v8 = &v6;
    LODWORD(v2) = tlgWriteTransfer_EtwEventWriteTransfer(
                    (__int64)v3,
                    (unsigned __int8 *)dword_180755980,
                    0LL,
                    0LL,
                    3u,
                    &v7);
  }
  return (int)v2;
}
