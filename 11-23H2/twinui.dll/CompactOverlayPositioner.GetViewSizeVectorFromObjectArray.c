/*
 * XREFs of ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z
 * Callers:
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z
 * Callees:
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ
 *     ?GetSizeFromView@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@PEAUtagSIZE@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?push_back@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@QEAAX$$QEAUViewSizePair@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v5; // rdi
  __int64 *i; // rbx
  struct IApplicationView *v8; // rbx
  CompactOverlayPositioner *v9; // rcx
  int SizeFromView; // eax
  unsigned __int32 cx; // edi
  const char *v12; // r9
  __int64 v13; // [rsp+20h] [rbp-68h] BYREF
  int v14; // [rsp+28h] [rbp-60h]
  __int64 v15[2]; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-48h] BYREF
  struct IApplicationView *v17[2]; // [rsp+48h] [rbp-40h] BYREF
  int v18; // [rsp+58h] [rbp-30h] BYREF
  __int64 v19[5]; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v21; // [rsp+90h] [rbp+8h] BYREF
  struct tagSIZE v22; // [rsp+98h] [rbp+10h] BYREF
  struct IApplicationView *v23; // [rsp+A0h] [rbp+18h] BYREF

  v21 = a1;
  v5 = a3[1];
  for ( i = (__int64 *)*a3; i != (__int64 *)v5; i += 2 )
  {
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(i);
  }
  a3[1] = *a3;
  (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 24LL))(a2, &v21);
  if ( !(_DWORD)v21 )
  {
    return 0LL;
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v13,
    (struct IObjectArray *)a2);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    (__int64)&v16,
    (__int64)&v13,
    0);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    (__int64)&v18,
    (__int64)&v13,
    v14);
  while ( 1 )
  {
    if ( v16 == v18 && v17[1] == (struct IApplicationView *)v19[1] )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v19);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v17);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
      return 0LL;
    }
    v8 = v17[0];
    v23 = v17[0];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v23);
    SizeFromView = CompactOverlayPositioner::GetSizeFromView(v9, v8, &v22);
    cx = SizeFromView;
    if ( SizeFromView < 0 )
    {
      break;
    }
    v15[0] = (__int64)v8;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v15);
    v15[1] = (__int64)v22;
    try
    {
      std::vector<ViewSizePair>::push_back(a3, v15);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
      ++v16;
    }
    catch ( ... )
    {
      v22.cx = wil::details::in1diag3::Return_CaughtException(
                 retaddr,
                 (void *)0x4BF,
                 (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
                 v12);
      cx = v22.cx;
      goto LABEL_14;
    }
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v16);
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1209LL,
    (__int64)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)SizeFromView);
LABEL_14:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v17);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v13);
  return cx;
}
