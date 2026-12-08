/*
 * XREFs of ?SetAppLayout@CDragVisual@@UEAAJPEAUIAppLayout@@PEAUtagRECT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@PEAUIAppLayout@@@Z
 *     ??4?$ComPtr@UIWindowArrangementView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z
 *     ??I?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIImmersiveApplicationArrayService@@@WRL@Microsoft@@@Details@12@XZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_SetText@CDragVisual@@AEAAXPEBG@Z
 *     ?_UpdateThumbnail@CDragVisual@@AEAAXW4DCompThumbnailAnimation@@W4DirtyBitFlags@@W4UpdateThumbnailOptions@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ?_UpdateThumbnailRect@CDragVisual@@AEAA_NW4DragVisualMode@@@Z
 *     ?Contains@CRect@Geometry@@QEBA_NAEBUtagPOINT@@@Z
 *     ?GetDragVisualScaledSize@AppLayoutHelpers@@YAXAEBUCRect@Geometry@@W4DEVICE_SCALE_FACTOR@@1AEBUtagSIZE@@PEAU5@@Z
 *     ?GetSingleAppFromLayout@@YAJPEAUIAppLayout@@PEAPEAUIImmersiveApplication@@@Z
 *     ?GetSingleViewFromLayout@AppLayoutHelpers@@YAJPEAUIAppLayout@@PEAPEAUIApplicationView@@@Z
 *     ?GetViewTitle@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAPEAG@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveApplication@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDragVisual::SetAppLayout(CDragVisual *this, struct IAppLayout *a2, struct tagRECT *a3)
{
  __int64 v5; // rcx
  char v6; // r12
  __int64 **v7; // rax
  __int64 *AddressOf; // rax
  __int64 v9; // rdi
  int (__fastcall *v10)(__int64, unsigned __int16 **); // rbx
  _DWORD *v11; // rdx
  _DWORD *v12; // rcx
  int v13; // eax
  __int64 *v14; // rbx
  struct IApplicationView **v15; // r8
  struct IApplicationView *v16; // rdx
  int SingleViewFromLayout; // ebx
  __int64 WindowForView; // rax
  __int64 v19; // rcx
  unsigned int v20; // r15d
  unsigned int v21; // eax
  int v22; // r8d
  int v23; // edx
  bool v24; // zf
  int v25; // r8d
  const struct Geometry::CRect *v26; // rdx
  __int64 v27; // rsi
  __int64 (__fastcall *v28)(__int64, _QWORD, _QWORD, _QWORD, int *, struct tagRECT *, GUID *, __int64 *); // rdi
  __int64 *v29; // rbx
  unsigned __int16 **v30; // r8
  int ViewTitle; // eax
  unsigned int v32; // edi
  char *v33; // rdi
  __int64 *v34; // rcx
  float v35; // xmm0_4
  __int64 v36; // rax
  int v37; // eax
  void *ppvOut; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v40[8]; // [rsp+58h] [rbp-51h] BYREF
  __int64 v41; // [rsp+60h] [rbp-49h] BYREF
  ApplicationViewHelpers *v42; // [rsp+68h] [rbp-41h] BYREF
  int v43[2]; // [rsp+70h] [rbp-39h] BYREF
  int v44; // [rsp+78h] [rbp-31h]
  struct tagRECT *v45; // [rsp+80h] [rbp-29h] BYREF
  float v46; // [rsp+88h] [rbp-21h]
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+90h] [rbp-19h] BYREF
  unsigned __int16 *v48[2]; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v49; // [rsp+B0h] [rbp+7h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  ppvOut = (void *)*((_QWORD *)this + 6);
  v45 = a3;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&ppvOut);
  DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v47, (__int64 *)&ppvOut, (__int64)&GUID_NULL, 0LL);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&ppvOut);
  v5 = *((_QWORD *)this + 8);
  v6 = 1;
  if ( v5 )
  {
    if ( !*((_QWORD *)this + 18)
      || (*(unsigned int (__fastcall **)(__int64, struct IAppLayout *, __int64))(*(_QWORD *)v5 + 200LL))(v5, a2, 4LL) )
    {
      goto LABEL_12;
    }
    ppvOut = 0LL;
    v48[0] = 0LL;
    v48[1] = 0LL;
    v49 = 0LL;
    LODWORD(v41) = 0;
    if ( !*((_QWORD *)this + 7) )
    {
      goto LABEL_10;
    }
    v7 = (__int64 **)Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&ppvOut, v43);
    AddressOf = Microsoft::WRL::ComPtr<IImmersiveApplication>::ReleaseAndGetAddressOf(*v7);
    if ( (int)GetSingleAppFromLayout(a2, (struct IImmersiveApplication **)AddressOf) >= 0
      && (v9 = *((_QWORD *)this + 7),
          v10 = *(int (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v9 + 32LL),
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48),
          v48[1] = (unsigned __int16 *)-1LL,
          v49 = -1LL,
          v10(v9, v48) >= 0)
      && (*(int (__fastcall **)(void *, unsigned __int16 *, __int64 *))(*(_QWORD *)ppvOut + 88LL))(ppvOut, v48[0], &v41) >= 0
      && (_DWORD)v41 )
    {
      v6 = 0;
    }
    else
    {
LABEL_10:
      DestroyWindow(*((HWND *)this + 18));
      *((_QWORD *)this + 18) = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&ppvOut);
    if ( v6 )
    {
LABEL_12:
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 10);
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)this + 11);
      Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)this + 8);
      SetRectEmpty((LPRECT)((char *)this + 200));
      SetRectEmpty((LPRECT)((char *)this + 216));
    }
  }
  Microsoft::WRL::ComPtr<IAppLayout>::operator=((__int64 *)this + 8, (__int64)a2);
  if ( !*((_DWORD *)this + 30) && *((_DWORD *)this + 77) == -1 )
  {
    if ( *((_BYTE *)this + 253) )
    {
      if ( Geometry::CRect::Contains((CDragVisual *)((char *)this + 232), (const struct tagPOINT *)this + 19) )
      {
        v13 = MulDiv(100, *v11 - *v12, v12[2] - *v12);
      }
      else
      {
        v13 = 50;
      }
      *((_DWORD *)this + 77) = v13;
    }
    else
    {
      *((_DWORD *)this + 77) = *((_BYTE *)this + 249) != 0 ? 20 : 80;
    }
  }
  *((_QWORD *)this + 17) = 0LL;
  v42 = 0LL;
  v14 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)&v42, v43);
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(v14);
  SingleViewFromLayout = AppLayoutHelpers::GetSingleViewFromLayout(a2, (struct IAppLayout *)v14, v15);
  if ( SingleViewFromLayout < 0 )
  {
    goto LABEL_61;
  }
  WindowForView = *((_QWORD *)this + 18);
  if ( !WindowForView || !v6 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(
                      (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v42,
                      v16);
  }
  *((_QWORD *)this + 17) = WindowForView;
  if ( v6 )
  {
    v19 = *((_QWORD *)this + 18);
    if ( *((_DWORD *)this + 31) == 6 || (v20 = 0, v19) )
    {
      v20 = 0x4000000;
    }
    if ( v19 )
    {
      v20 |= 0x800000u;
      if ( WindowForView )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               *((IUnknown **)this - 1),
               &IID_ISplashScreenIconicBitmap,
               &GUID_9cc99a99_3470_4985_8fed_1365cd80b8c4,
               &ppvOut) >= 0 )
        {
          (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *((_QWORD *)this + 17));
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      }
    }
    v21 = *((_DWORD *)this + 30) - 5;
    *(_OWORD *)v48 = 0LL;
    if ( v21 <= 1 )
    {
      SingleViewFromLayout = DwmpQueryWindowThumbnailSourceSize(*((_QWORD *)this + 17), 0LL, (__int64)&ppvOut);
      v48[0] = 0LL;
      v48[1] = (unsigned __int16 *)ppvOut;
    }
    else
    {
      SingleViewFromLayout = (*(__int64 (__fastcall **)(ApplicationViewHelpers *, unsigned __int16 **))(*(_QWORD *)v42 + 128LL))(
                               v42,
                               v48);
    }
    if ( SingleViewFromLayout < 0 )
    {
      goto LABEL_61;
    }
    v22 = (int)v48[0];
    v23 = (int)v48[1];
    if ( SLODWORD(v48[0]) >= SLODWORD(v48[1]) || SHIDWORD(v48[0]) >= SHIDWORD(v48[1]) )
    {
      SingleViewFromLayout = -2147019873;
LABEL_61:
      v32 = SingleViewFromLayout;
      goto LABEL_62;
    }
    LODWORD(ppvOut) = LODWORD(v48[1]) - LODWORD(v48[0]);
    v24 = *((_DWORD *)this + 31) == 4;
    HIDWORD(ppvOut) = HIDWORD(v48[1]) - HIDWORD(v48[0]);
    if ( !v24 && (v20 & 0x800000) == 0 )
    {
      v25 = *((_DWORD *)this + 80);
      v26 = (const struct Geometry::CRect *)*((unsigned int *)this + 65);
      LODWORD(v41) = LODWORD(v48[1]) - LODWORD(v48[0]);
      HIDWORD(v41) = HIDWORD(v48[1]) - HIDWORD(v48[0]);
      AppLayoutHelpers::GetDragVisualScaledSize(
        (CDragVisual *)((char *)this + 168),
        v26,
        v25,
        (int *)&v41,
        (const struct tagSIZE *)&ppvOut);
      v23 = (int)v48[1];
      v22 = (int)v48[0];
    }
    v27 = *((_QWORD *)this + 6);
    v43[1] = HIDWORD(v48[1]) - HIDWORD(v48[0]);
    v43[0] = v23 - v22;
    ppvOut = 0LL;
    v28 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int *, struct tagRECT *, GUID *, __int64 *))(*(_QWORD *)v27 + 64LL);
    v29 = (__int64 *)*Microsoft::WRL::ComPtr<IImmersiveApplicationArrayService>::operator&((__int64)this + 80, &v41);
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease(v29);
    SingleViewFromLayout = v28(
                             v27,
                             0LL,
                             *((_QWORD *)this + 17),
                             v20,
                             v43,
                             v45,
                             &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                             v29);
    if ( SingleViewFromLayout >= 0 )
    {
      if ( *((_QWORD *)this + 11) )
      {
        (*(void (__fastcall **)(_QWORD, unsigned __int16 **, _QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(
          *((_QWORD *)this + 10),
          v48,
          0LL,
          0LL);
      }
      else
      {
        Microsoft::WRL::ComPtr<IWindowArrangementView>::operator=((__int64 *)this + 11, (__int64 *)this + 10);
      }
      *(_OWORD *)((char *)this + 200) = *(_OWORD *)v48;
    }
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&ppvOut);
    if ( SingleViewFromLayout < 0 )
    {
      goto LABEL_61;
    }
  }
  v48[0] = 0LL;
  v48[1] = 0LL;
  v49 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
  v48[1] = (unsigned __int16 *)-1LL;
  v49 = -1LL;
  ViewTitle = ApplicationViewHelpers::GetViewTitle(
                (__int64 (__fastcall ***)(ApplicationViewHelpers *, GUID *, __int64 *))v42,
                v48,
                v30);
  v32 = ViewTitle;
  if ( ViewTitle >= 0 )
  {
    v33 = (char *)this - 24;
    CDragVisual::_SetText((HWND *)this - 3, v48[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
    if ( v6 )
    {
      if ( !v33[277] )
      {
        CDragVisual::_UpdateThumbnailRect((__int64)this - 24, *((_DWORD *)v33 + 37));
      }
      if ( *((_BYTE *)this + 253) && *((_DWORD *)this + 31) == 4 )
      {
        (*(void (__fastcall **)(_QWORD, char *, _QWORD, _QWORD))(**((_QWORD **)this + 11) + 40LL))(
          *((_QWORD *)this + 11),
          (char *)this + 216,
          0LL,
          0LL);
      }
      (*(void (__fastcall **)(_QWORD, __int64 *, void **, _BYTE *))(**((_QWORD **)this + 6) + 136LL))(
        *((_QWORD *)this + 6),
        &v41,
        &ppvOut,
        v40);
      v34 = (__int64 *)*((_QWORD *)this + 11);
      v45 = (struct tagRECT *)__PAIR64__((unsigned int)ppvOut, v41);
      v35 = (double)v40[0] / 255.0;
      v46 = v35;
      v36 = *v34;
      *(_QWORD *)v43 = 0LL;
      v44 = 0;
      v37 = (*(__int64 (__fastcall **)(__int64 *, int *, struct tagRECT **))(v36 + 216))(v34, v43, &v45);
      if ( v37 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          738LL,
          (__int64)"pcshell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
          (const char *)(unsigned int)v37);
      }
      CDragVisual::_UpdateThumbnail((__int64)this - 24, 0, 1, 0, 0LL);
    }
    goto LABEL_61;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    707LL,
    (__int64)"pcshell\\twinui\\windowarrangementvisuals\\lib\\dragvisual.cpp",
    (const char *)(unsigned int)ViewTitle);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v48);
LABEL_62:
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v42);
  DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v47);
  return v32;
}
