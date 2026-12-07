/*
 * XREFs of ?PreCreateThumbnailDevice@ThumbnailDeviceFactory@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_once@V_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@@Z
 */

void __fastcall ThumbnailDeviceFactory::PreCreateThumbnailDevice(_RTL_RUN_ONCE *this)
{
  _RTL_RUN_ONCE *v1; // [rsp+30h] [rbp+8h] BYREF

  v1 = this;
  std::call_once<_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_,>(this + 7, (__int64 *)&v1);
}
