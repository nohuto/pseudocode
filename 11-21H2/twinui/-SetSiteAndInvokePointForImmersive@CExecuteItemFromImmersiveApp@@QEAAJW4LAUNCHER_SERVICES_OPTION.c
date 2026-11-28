/*
 * XREFs of ?SetSiteAndInvokePointForImmersive@CExecuteItemFromImmersiveApp@@QEAAJW4LAUNCHER_SERVICES_OPTIONS@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@PEAUIUnknown@@@Z @ 0x1801D9EFC
 * Callers:
 *     _lambda_ef3ca70a7f45bda76a047eafcb9e0181_::operator() @ 0x1801D5B40 (_lambda_ef3ca70a7f45bda76a047eafcb9e0181_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x180028A0C (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_OPTIONS@@@Z @ 0x1801D3B14 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@AEAW4LAUNCHER_SERVICES_ea_1801D3B14.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAVCSourceViewSizePreference@@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPEBGAEAPEAUHWND__@@AEAPEAUIUnknown@@@Z @ 0x1801D3C24 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@AEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAPE.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180331390 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     ?SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z @ 0x1803F5510 (-SetInvokePointFromHWND@CExecuteItem@@QEAAXPEAUHWND__@@@Z.c)
 */

__int64 CExecuteItemFromImmersiveApp::SetSiteAndInvokePointForImmersive(CExecuteItem *a1, __int64 a2, int a3, ...)
{
  int v4; // esi
  __int64 v5; // rbx
  void (__fastcall *v6)(__int64, struct IUnknown *); // rdi
  struct IUnknown *AsSite; // rax
  void (__fastcall ***v8)(_QWORD, GUID *, char *); // rbx
  int v10; // [rsp+30h] [rbp-20h] BYREF
  void (__fastcall ***v11)(_QWORD, _QWORD, _QWORD); // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  int v13; // [rsp+88h] [rbp+38h] BYREF
  int v14; // [rsp+90h] [rbp+40h] BYREF
  const unsigned __int16 *v15; // [rsp+98h] [rbp+48h] BYREF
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
  v15 = va_arg(va1, const unsigned __int16 *);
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
           (const unsigned __int16 **)va,
           (__int64 *)va1,
           &v12);
    if ( v4 >= 0 )
    {
      v5 = (__int64)v11;
      v6 = (void (__fastcall *)(__int64, struct IUnknown *))(*v11)[3];
      AsSite = CSourceViewSizePreference::GetAsSite(v19);
      v6(v5, AsSite);
      if ( v11 )
        v8 = (void (__fastcall ***)(_QWORD, GUID *, char *))(v11 + 5);
      else
        v8 = 0LL;
      SafeRelease<IUnknown>((char *)a1 + 176);
      if ( v8 )
        (**v8)(v8, &GUID_00000000_0000_0000_c000_000000000046, (char *)a1 + 176);
      CExecuteItem::SetInvokePointFromHWND(a1, v17);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)va2);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v4;
}
