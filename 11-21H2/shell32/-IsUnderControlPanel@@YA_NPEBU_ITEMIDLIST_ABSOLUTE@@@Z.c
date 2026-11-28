/*
 * XREFs of ?IsUnderControlPanel@@YA_NPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800BB4B4
 * Callers:
 *     ??R_lambda_d0256a6651436033518fd42b4fbcf8fe_@@QEBAJXZ @ 0x1800BB348 (--R_lambda_d0256a6651436033518fd42b4fbcf8fe_@@QEBAJXZ.c)
 *     ?DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z @ 0x180224114 (-DoCuratedContextMenu@CDefView@@AEAAXPEAUIContextMenu@@PEAUHMENU__@@IAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??R_lambda_0912b04ff2d7044a18c20d00605b600b_@@QEBAJXZ @ 0x1800BB50C (--R_lambda_0912b04ff2d7044a18c20d00605b600b_@@QEBAJXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

char __fastcall IsUnderControlPanel(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  _QWORD v2[2]; // [rsp+20h] [rbp-28h] BYREF
  char v3; // [rsp+30h] [rbp-18h] BYREF
  const struct _ITEMIDLIST_ABSOLUTE *v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = a1;
  v3 = 0;
  v2[0] = &v4;
  v2[1] = &v3;
  _lambda_0912b04ff2d7044a18c20d00605b600b_::operator()(v2);
  return v3;
}
