/*
 * XREFs of ?GetTrayBitmapResult@VirtualDesktopGestureWindow@@IEAAJAEBUTrayBitmapForVDThumbnailData@@HAEBUCRect@Geometry@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAUIDCompThumbnail@@@Z
 * Callers:
 *     ?s_GetTrayBitmapResult@VirtualDesktopGestureWindow@@KAXPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1?$ComPtr@UITabletModeInputSource@@@WRL@Microsoft@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GTGTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ThumbnailCustomPaint__lambda_630a6a22fbdb797c79937bea35e7e306___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDesktopGestureWindow::GetTrayBitmapResult(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  void *v10; // rcx
  int *v12; // r9
  int v13; // ebx
  __int64 v14; // rdi
  __int64 (__fastcall *v15)(__int64, _QWORD, __int64, __int64, GUID *, __int64 *); // rbx
  __int64 *v16; // rax
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 (__fastcall *v20)(__int64, __int64, __int64, __int64, GUID *, __int64 *); // rbx
  __int64 *v21; // rax
  __int64 v22; // rdi
  __int64 (__fastcall *v23)(__int64, _QWORD, __int64, __int64, GUID *, __int64 *); // rbx
  __int64 *v24; // rax
  unsigned __int64 v25; // r9
  int *v26; // r9
  int v27; // eax
  void *v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 *v31; // rcx
  __int64 v32; // [rsp+48h] [rbp-71h] BYREF
  __int64 v33; // [rsp+50h] [rbp-69h] BYREF
  __int128 v34; // [rsp+60h] [rbp-59h]
  __int64 v35; // [rsp+70h] [rbp-49h]
  _BYTE pv[4]; // [rsp+78h] [rbp-41h] BYREF
  __int64 v37; // [rsp+7Ch] [rbp-3Dh]
  tagPOINT Points[2]; // [rsp+A0h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+4Fh]

  *(_QWORD *)&v34 = a4;
  v33 = a2;
  v35 = a6;
  v10 = *(void **)(a2 + 16);
  if ( !v10 )
  {
    return 0LL;
  }
  if ( !*(_QWORD *)(a1 + 8) )
  {
    return 2147947423LL;
  }
  if ( GetObjectW(v10, 32, pv) )
  {
    v32 = 0LL;
    if ( *(_BYTE *)(a1 + 224) )
    {
      v14 = *(_QWORD *)(a1 + 56);
      v15 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v14 + 80LL);
      v16 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDCompThumbnail>>(&v32);
      v17 = v15(v14, *(_QWORD *)(a1 + 160), v37, 1LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, v16);
      v13 = v17;
      if ( v17 < 0 )
      {
        v18 = 375LL;
LABEL_15:
        v25 = (unsigned int)v17;
LABEL_28:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v18,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
          (const char *)v25);
LABEL_30:
        Microsoft::WRL::ComPtr<ITabletModeInputSource>::~ComPtr<ITabletModeInputSource>(&v32);
        return (unsigned int)v13;
      }
    }
    else if ( *(_DWORD *)(a1 + 228) == 2 )
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_GTGTest>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_GTGTest>::GetImpl'::`2'::impl,
        1u,
        3u,
        v12);
      v19 = *(_QWORD *)(a1 + 56);
      v20 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v19 + 80LL);
      v21 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDCompThumbnail>>(&v32);
      v17 = v20(v19, v35, v37, 1LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, v21);
      v13 = v17;
      if ( v17 < 0 )
      {
        v18 = 381LL;
        goto LABEL_15;
      }
    }
    else
    {
      v22 = *(_QWORD *)(a1 + 56);
      v23 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v22 + 80LL);
      v24 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IDCompThumbnail>>(&v32);
      v17 = v23(v22, *(_QWORD *)(a1 + 160), v37, 1LL, &GUID_47267895_a4f8_4012_9e98_087c619e7cfc, v24);
      v13 = v17;
      if ( v17 < 0 )
      {
        v18 = 385LL;
        goto LABEL_15;
      }
    }
    ThumbnailCustomPaint__lambda_630a6a22fbdb797c79937bea35e7e306_(v32, (__int64)&v33);
    *(_OWORD *)&Points[0].x = *(_OWORD *)v34;
    MapWindowPoints(0LL, *(HWND *)(a1 + 8), Points, 2u);
    if ( *(_BYTE *)(a1 + 224) || *(_DWORD *)(a1 + 228) != 2 )
    {
      Points[0].x += a3;
      Points[1].x += a3;
    }
    else
    {
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_GTGTest>::ReportUsage(
        `wil::Feature<__WilFeatureTraits_Feature_GTGTest>::GetImpl'::`2'::impl,
        1u,
        3u,
        v26);
      LODWORD(v34) = 0;
      DWORD1(v34) = Points[0].y;
      DWORD2(v34) = Points[1].x - Points[0].x;
      HIDWORD(v34) = Points[1].y;
      *(_OWORD *)&Points[0].x = v34;
    }
    v27 = (*(__int64 (__fastcall **)(__int64, tagPOINT *, _QWORD, _QWORD))(*(_QWORD *)v32 + 24LL))(
            v32,
            Points,
            0LL,
            0LL);
    v13 = v27;
    if ( v27 < 0 )
    {
      v25 = (unsigned int)v27;
      v18 = 417LL;
      goto LABEL_28;
    }
    v13 = 0;
    v29 = a5[1];
    if ( v29 != a5[3]
      || (v13 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                  (__int64)a5,
                  v29 + 1,
                  v28),
          v13 >= 0) )
    {
      v30 = a5[1];
      a5[1] = v30 + 1;
      v31 = (__int64 *)(*a5 + 8 * v30);
      if ( !v31 )
      {
        goto LABEL_29;
      }
      *v31 = v32;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v31);
    }
    if ( v13 < 0 )
    {
      v25 = (unsigned int)v13;
      v18 = 418LL;
      goto LABEL_28;
    }
LABEL_29:
    v13 = 0;
    goto LABEL_30;
  }
  v13 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    371LL,
    (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopgesturehandler.cpp",
    (const char *)0x80004005LL);
  return (unsigned int)v13;
}
