/*
 * XREFs of ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z
 * Callers:
 *     _lambda_91e1e6705d5da09dc09487157dc459bf_::operator()
 * Callees:
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(__int64 *a1, __int64 a2, int a3, ...)
{
  int v4; // esi
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64, struct IUnknown *); // rdi
  struct IUnknown *AsSite; // rax
  void (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // [rsp+30h] [rbp-20h] BYREF
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  int v13; // [rsp+88h] [rbp+38h] BYREF
  int v14; // [rsp+90h] [rbp+40h] BYREF
  __int64 v15; // [rsp+98h] [rbp+48h] BYREF
  va_list va; // [rsp+98h] [rbp+48h]
  HWND v17; // [rsp+A0h] [rbp+50h] BYREF
  va_list va1; // [rsp+A0h] [rbp+50h]
  CSourceViewSizePreference *v19; // [rsp+A8h] [rbp+58h] BYREF
  va_list va2; // [rsp+A8h] [rbp+58h]
  va_list va3; // [rsp+B0h] [rbp+60h] BYREF

  va_start(va3, a3);
  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v15 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v17 = va_arg(va2, HWND);
  va_copy(va3, va2);
  v19 = va_arg(va3, CSourceViewSizePreference *);
  v14 = a3;
  v12 = 0LL;
  v10 = 0;
  v11 = 0LL;
  v13 = 1;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE,enum LAUNCHER_SERVICES_OPTIONS &>(
         (__int64 *)&v11,
         &v13,
         &v10);
  if ( v4 >= 0 )
  {
    v19 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va2);
    v4 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE &,unsigned short const * &,HWND__ * &,IUnknown * &>(
           (__int64 *)va2,
           &v14,
           (__int64 *)va,
           (__int64 *)va1,
           &v12);
    if ( v4 >= 0 )
    {
      v5 = (__int64)v11;
      v6 = (void (__fastcall *)(__int64, struct IUnknown *))(*v11)[3];
      AsSite = CSourceViewSizePreference::GetAsSite((__int64)v19);
      v6(v5, AsSite);
      if ( v11 )
      {
        v8 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))(v11 + 5);
      }
      else
      {
        v8 = 0LL;
      }
      SafeRelease<IUnknown>(a1 + 22);
      if ( v8 )
      {
        (**v8)(v8, &GUID_00000000_0000_0000_c000_000000000046, a1 + 22);
      }
      CExecuteItem::SetInvokePointFromHWND((CExecuteItem *)a1, v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v4;
}
