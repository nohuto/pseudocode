/*
 * XREFs of ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x1801ACBBC
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x180013950 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x1801ABD80 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801ADD90 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x1801AE044 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002309C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18005A5E0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x1801AA9D0 (wil--ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x1801AAE70 (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ??0Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@QEAV12@I@Z @ 0x1801AAEF0 (--0Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x1801ACEA0 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::GetCompactOverlayWindowPositions(
        __int64 a1,
        __int64 a2,
        struct IUnknown *a3,
        _QWORD *a4)
{
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, __int64, __int64 *); // rbx
  int v9; // eax
  unsigned int v10; // ebx
  struct IUnknown *v11; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdi
  int v13; // eax
  __int64 v15; // rdx
  __int64 v16; // [rsp+30h] [rbp-69h] BYREF
  __int64 v17; // [rsp+38h] [rbp-61h] BYREF
  int v18; // [rsp+40h] [rbp-59h] BYREF
  struct IUnknown *v19; // [rsp+48h] [rbp-51h] BYREF
  __int64 v20; // [rsp+50h] [rbp-49h] BYREF
  int v21; // [rsp+58h] [rbp-41h]
  int v22; // [rsp+60h] [rbp-39h] BYREF
  struct IUnknown *v23[2]; // [rsp+68h] [rbp-31h] BYREF
  int v24; // [rsp+78h] [rbp-21h] BYREF
  __int64 v25[2]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v26[2]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v27; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  a4[1] = *a4;
  if ( !a2 )
    return 0LL;
  v17 = 0LL;
  v7 = *(_QWORD *)(a1 + 128);
  v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v7 + 64LL);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  v9 = v8(v7, 6LL, a2, &v17);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x460,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_22;
  }
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v18);
  if ( !v18 )
  {
LABEL_16:
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
    return 0LL;
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    (__int64)&v20,
    v17);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    (__int64)&v22,
    (__int64)&v20,
    0);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::Iterator(
    (__int64)&v24,
    (__int64)&v20,
    v21);
  while ( 1 )
  {
    if ( v22 == v24 && v23[1] == (struct IUnknown *)v25[1] )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v25);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v23);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
      goto LABEL_16;
    }
    v11 = v23[0];
    v19 = v23[0];
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v19);
    if ( a3 && (unsigned int)SHIsSameObject(v11, a3) )
      goto LABEL_14;
    v16 = 0LL;
    AddRef = v11->__vftable[4].AddRef;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    v13 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))AddRef)(
            v11,
            &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
            &v16);
    v10 = v13;
    if ( v13 < 0 )
      break;
    v27 = 0LL;
    v13 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v16 + 24LL))(v16, &v27);
    v10 = v13;
    if ( v13 < 0 )
    {
      v15 = 1135LL;
      goto LABEL_21;
    }
    v26[0] = a4;
    v26[1] = &v27;
    v13 = wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(v26);
    v10 = v13;
    if ( v13 < 0 )
    {
      v15 = 1139LL;
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
LABEL_14:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
    ++v22;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v22);
  }
  v15 = 1132LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)v23);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v20);
LABEL_22:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v17);
  return v10;
}
