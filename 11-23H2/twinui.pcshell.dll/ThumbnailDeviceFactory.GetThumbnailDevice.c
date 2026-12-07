/*
 * XREFs of ?GetThumbnailDevice@ThumbnailDeviceFactory@@UEAA?AV?$ComPtr@UIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@@WRL@Microsoft@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_once@V_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@$$V@std@@YAXAEAUonce_flag@0@$$QEAV_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
_RTL_RUN_ONCE *__fastcall ThumbnailDeviceFactory::GetThumbnailDevice(_RTL_RUN_ONCE *a1, _RTL_RUN_ONCE *a2)
{
  _RTL_RUN_ONCE v4; // rcx
  _RTL_RUN_ONCE *v6; // [rsp+48h] [rbp+10h] BYREF

  v6 = a1;
  std::call_once<_lambda_e35956ba6a8ff235f94dfb0bc6bc2b98_,>(a1 + 7, (__int64 *)&v6);
  v4.Ptr = a1[6].Ptr;
  a2->Ptr = v4.Ptr;
  if ( v4.Ptr )
  {
    (*(void (__fastcall **)(_RTL_RUN_ONCE))(*(_QWORD *)v4.Ptr + 8LL))(v4);
  }
  return a2;
}
