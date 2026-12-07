/*
 * XREFs of ?IShellItem_IsAdminShare@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     ?RestrictionAppliesToStorageLocation@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAUHKEY__@@PEA_N@Z
 * Callees:
 *     ??R_lambda_e955e288030a3ffc947ee5c021b65380_@@QEBA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

char __fastcall IShellItem_IsAdminShare(struct IShellItem *a1)
{
  int v1; // eax
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IShellItem *v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = a1;
  v4 = 0;
  v3[0] = &v6;
  v3[1] = &v4;
  v1 = _lambda_e955e288030a3ffc947ee5c021b65380_::operator()((__int64)v3);
  if ( v1 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      405LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\itemutil.h",
      (const char *)(unsigned int)v1);
  }
  return v4;
}
