/*
 * XREFs of ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z
 * Callers:
 *     ?HandleDesktopModeSnapping@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@W4SNAP_TO_LOCATION_FLAGS@@PEAUtagRECT@@@Z
 * Callees:
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z
 *     ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@PEAUSMART_FILL_OUTPUT@1@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIMultitaskingViewGridElement@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_CreateInstance@CSnappedWindow@@SAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SnapServiceProvider::GetSnapRectForDesktopMode(
        __int64 a1,
        struct IApplicationView *a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 (__fastcall *v9)(struct IApplicationView *, __int64 *); // rbx
  __int64 *AddressOf; // rax
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rdx
  unsigned int v14; // esi
  int v15; // eax
  int v16; // eax
  const struct _GUID *v17; // r8
  int RectForRegion; // eax
  __int64 v19; // rdx
  LONG top; // ecx
  LONG right; // edx
  LONG bottom; // r8d
  struct IImmersiveMonitor *v24; // [rsp+30h] [rbp-49h] BYREF
  __int64 v25; // [rsp+38h] [rbp-41h] BYREF
  void *v26; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v27[4]; // [rsp+48h] [rbp-31h] BYREF
  RECT v28; // [rsp+68h] [rbp-11h] BYREF
  tagRECT v29; // [rsp+78h] [rbp-1h] BYREF
  __int128 v30; // [rsp+88h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *(_QWORD *)a4 = 0LL;
  *(_QWORD *)(a4 + 8) = 0LL;
  v24 = 0LL;
  v9 = *(__int64 (__fastcall **)(struct IApplicationView *, __int64 *))(*(_QWORD *)a2 + 80LL);
  AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v24);
  v11 = v9(a2, AddressOf);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( a3 == 2 )
    {
      v11 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int64))(*(_QWORD *)v24 + 88LL))(v24, a4);
      v12 = v11;
      if ( v11 < 0 )
      {
        v13 = 233LL;
        goto LABEL_6;
      }
LABEL_21:
      v12 = 0;
      goto LABEL_22;
    }
    v14 = a3 != 0 ? 0xFFFFFFFC : 0;
    v25 = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
    v15 = CSnappedWindowModel_CreateInstance(
            (__int64)a2,
            *(_QWORD *)(a1 + 24),
            *(_QWORD *)(a1 + 32),
            1,
            (__int64)&GUID_c3fa9c5f_1c18_451b_8c77_5eba502c4f06,
            &v25);
    v12 = v15;
    if ( v15 >= 0 )
    {
      memset(v27, 0, sizeof(v27));
      v16 = (*(__int64 (__fastcall **)(__int64, struct IImmersiveMonitor *, _QWORD *))(*(_QWORD *)v25 + 24LL))(
              v25,
              v24,
              v27);
      v12 = v16;
      if ( v16 >= 0 )
      {
        v26 = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
        RectForRegion = CSnappedWindow::s_CreateInstance(v24, a2, v17, &v26);
        v12 = RectForRegion;
        if ( RectForRegion >= 0 )
        {
          v30 = 0LL;
          RectForRegion = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)v24 + 88LL))(
                            v24,
                            &v30);
          v12 = RectForRegion;
          if ( RectForRegion >= 0 )
          {
            SnapLayoutHelpers::DetermineDefaultSnapRegionRect(&v28, v14 + 8, (int *)&v30);
            RectForRegion = SnapLayoutHelpers::GetRectForRegion(&v28, 0, v24, (volatile signed __int32 *)v27, &v29, 0LL);
            v12 = RectForRegion;
            if ( RectForRegion >= 0 )
            {
              top = v29.top;
              right = v29.right;
              bottom = v29.bottom;
              *(_DWORD *)a4 = v29.left;
              *(_DWORD *)(a4 + 4) = top;
              *(_DWORD *)(a4 + 8) = right;
              *(_DWORD *)(a4 + 12) = bottom;
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
              CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::RemoveAll((__int64)v27);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
              goto LABEL_21;
            }
            v19 = 259LL;
          }
          else
          {
            v19 = 256LL;
          }
        }
        else
        {
          v19 = 251LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v19,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          (const char *)(unsigned int)RectForRegion);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          248LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
          (const char *)(unsigned int)v16);
      }
      CTSimpleArray<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IMultitaskingViewGridElement>>>::RemoveAll((__int64)v27);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        245LL,
        (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
        (const char *)(unsigned int)v15);
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v25);
    goto LABEL_22;
  }
  v13 = 229LL;
LABEL_6:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"pcshell\\twinui\\snapcomponent\\lib\\snapserviceprovider.cpp",
    (const char *)(unsigned int)v11);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v24);
  return v12;
}
