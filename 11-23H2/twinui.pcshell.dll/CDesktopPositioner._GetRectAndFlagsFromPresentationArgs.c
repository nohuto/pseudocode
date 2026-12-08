/*
 * XREFs of ?_GetRectAndFlagsFromPresentationArgs@CDesktopPositioner@@AEAAJPEAUIPresentationRequestedArgs@@UtagRECT@@PEAU3@PEAW4TRY_POSITION_VIEW_FLAGS@@PEAPEAUIImmersiveMonitor@@@Z
 * Callers:
 *     ?InitializePositionHelper@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@@Z
 *     ?PresentationChangedForView@CDesktopPositioner@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z
 * Callees:
 *     ??$query@U?$IVectorView@I@Collections@Foundation@Windows@@@?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@U?$IVectorView@I@Collections@Foundation@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??0?$com_ptr_t@UIInspectable@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIInspectable@@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIImmersiveMonitor@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUIImmersiveMonitor@@@Z
 *     ?_AdjustSizeForMonitorChange@CDesktopPositioner@@AEAAJPEAUIImmersiveMonitor@@0PEAUtagSIZE@@PEAW4TRY_POSITION_VIEW_FLAGS@@@Z
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?_GetMonitorFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAPEAUIImmersiveMonitor@@@Z
 *     ?_MoveRectToMonitor@CDesktopPositioner@@AEAAJPEAUIImmersiveMonitor@@UtagRECT@@PEAU3@@Z
 *     ?GetAdjacentPosition@WindowRelativePositioning@@YA?AUtagRECT@@AEBU2@AEBUtagSIZE@@0_NPEBGPEAUIApplicationViewCollection@@0@Z
 *     ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReleaseAndGetAddressOf@?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAPEAPEAUIImmersiveMonitor@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=16
__int64 __fastcall CDesktopPositioner::_GetRectAndFlagsFromPresentationArgs(
        CDesktopPositioner *this,
        struct IPresentationRequestedArgs *a2,
        struct tagRECT *a3,
        struct tagRECT *a4,
        enum TRY_POSITION_VIEW_FLAGS *a5,
        struct IImmersiveMonitor **a6)
{
  CDesktopPositioner *v7; // r13
  int v9; // edi
  int MonitorFromRect; // eax
  unsigned int v11; // ebx
  LONG right; // r14d
  LONG bottom; // r15d
  int (__fastcall *v14)(struct IPresentationRequestedArgs *, struct IApplicationView **); // rbx
  struct IApplicationView *v15; // rcx
  __int64 v16; // rax
  struct IApplicationView *v17; // rbx
  int (__fastcall *v18)(struct IApplicationView *, struct IUnknown **); // r12
  struct IUnknown *v19; // rcx
  LONG left; // r12d
  LONG top; // r13d
  __int64 *AddressOf; // rax
  int v23; // eax
  __int64 v24; // rdx
  bool v25; // bl
  CDesktopPositioner *v26; // rcx
  CDesktopPositioner *v27; // rcx
  CDesktopPositioner *v28; // rbx
  int ScaleFactorForRect; // eax
  int (__fastcall *v30)(struct IPresentationRequestedArgs *, struct IInspectable **); // rbx
  int v31; // eax
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 *v34; // rcx
  __int64 v35; // rax
  int v36; // eax
  __int64 v37; // rdx
  struct IUnknown *v38; // rbx
  ULONG (__cdecl *Release)(IUnknown *); // r12
  struct IUnknown *v40; // rcx
  __int64 *v41; // rax
  int v42; // eax
  __int64 v43; // rdx
  bool v44; // r12
  CDesktopPositioner *v45; // rcx
  LONG cx; // r14d
  LONG cy; // r15d
  struct IUnknown *v48; // rcx
  CDesktopPositioner *v49; // rcx
  LONG v50; // edi
  LONG v51; // esi
  struct tagRECT *v52; // [rsp+20h] [rbp-E0h]
  char v53; // [rsp+40h] [rbp-C0h]
  _DWORD v54[3]; // [rsp+44h] [rbp-BCh] BYREF
  struct tagRECT v55; // [rsp+50h] [rbp-B0h] BYREF
  struct tagSIZE v56; // [rsp+60h] [rbp-A0h] BYREF
  struct IUnknown *v57; // [rsp+68h] [rbp-98h] BYREF
  struct IUnknown *v58; // [rsp+70h] [rbp-90h] BYREF
  struct IUnknown *v59; // [rsp+78h] [rbp-88h] BYREF
  struct IUnknown *v60; // [rsp+80h] [rbp-80h] BYREF
  struct tagRECT v61; // [rsp+88h] [rbp-78h] BYREF
  struct IApplicationView *v62; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v63; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v64; // [rsp+A8h] [rbp-58h] BYREF
  CDesktopPositioner *v65; // [rsp+B0h] [rbp-50h] BYREF
  int v66; // [rsp+B8h] [rbp-48h] BYREF
  struct IInspectable *v67; // [rsp+C0h] [rbp-40h] BYREF
  int v68; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v69; // [rsp+D0h] [rbp-30h] BYREF
  struct tagRECT *v70; // [rsp+D8h] [rbp-28h]
  struct IImmersiveMonitor **v71; // [rsp+E0h] [rbp-20h]
  bool v72[8]; // [rsp+E8h] [rbp-18h] BYREF
  enum TRY_POSITION_VIEW_FLAGS *v73; // [rsp+F0h] [rbp-10h]
  struct tagRECT *v74; // [rsp+F8h] [rbp-8h]
  struct tagRECT v75; // [rsp+100h] [rbp+0h] BYREF
  struct tagRECT v76; // [rsp+110h] [rbp+10h] BYREF
  struct tagRECT v77; // [rsp+120h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v74 = a4;
  v70 = a3;
  v7 = this;
  v65 = this;
  v73 = a5;
  v71 = a6;
  *a4 = 0LL;
  *(_DWORD *)a5 = 0;
  *a6 = 0LL;
  if ( !a2 )
  {
    return 2147942487LL;
  }
  v9 = 0;
  v54[0] = 0;
  v55 = *a3;
  v58 = 0LL;
  MonitorFromRect = CDesktopPositioner::_GetMonitorFromRect(this, a3, (struct IImmersiveMonitor **)&v58);
  v11 = MonitorFromRect;
  if ( MonitorFromRect >= 0 )
  {
    v69 = 0LL;
    v53 = 0;
    if ( (*(int (__fastcall **)(struct IPresentationRequestedArgs *, __int64 *))(*(_QWORD *)a2 + 48LL))(a2, &v69) < 0 )
    {
      bottom = v55.bottom;
      right = v55.right;
    }
    else
    {
      right = v55.left + v69;
      v55.right = v55.left + v69;
      bottom = v55.top + HIDWORD(v69);
      v55.bottom = v55.top + HIDWORD(v69);
      v9 = 15;
      v54[0] = 15;
      v53 = 1;
    }
    v64 = 0LL;
    v62 = 0LL;
    if ( (*(int (__fastcall **)(struct IPresentationRequestedArgs *, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v64) >= 0 )
    {
      v14 = *(int (__fastcall **)(struct IPresentationRequestedArgs *, struct IApplicationView **))(*(_QWORD *)a2 + 64LL);
      v15 = v62;
      v62 = 0LL;
      if ( v15 )
      {
        (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v15 + 16LL))(v15);
      }
      if ( v14(a2, &v62) >= 0 )
      {
        if ( (*(int (__fastcall **)(struct IPresentationRequestedArgs *, int *))(*(_QWORD *)a2 + 96LL))(a2, &v68) < 0
          || v68 )
        {
          v9 |= 2u;
          v54[0] = v9;
        }
        v66 = 0;
        v57 = 0LL;
        v76 = 0LL;
        v60 = 0LL;
        v75 = 0LL;
        v16 = *(_QWORD *)v62;
        v57 = 0LL;
        if ( (*(int (__fastcall **)(struct IApplicationView *, GUID *, struct IUnknown **))(v16 + 104))(
               v62,
               &GUID_3fc0257d_21c2_4ad3_8fb0_fd481cd204e2,
               &v57) >= 0
          && ((int (__fastcall *)(struct IUnknown *, int *))v57->lpVtbl[1].AddRef)(v57, &v66) >= 0
          && v66 == 2
          && ((int (__fastcall *)(struct IUnknown *, struct tagRECT *))v57->lpVtbl[1].QueryInterface)(v57, &v76) >= 0 )
        {
          v17 = v62;
          v18 = *(int (__fastcall **)(struct IApplicationView *, struct IUnknown **))(*(_QWORD *)v62 + 80LL);
          v19 = v60;
          v60 = 0LL;
          if ( v19 )
          {
            ((void (__fastcall *)(struct IUnknown *))v19->lpVtbl->Release)(v19);
          }
          if ( v18(v17, &v60) >= 0
            && ((int (__fastcall *)(struct IUnknown *, struct tagRECT *))v60->lpVtbl[3].QueryInterface)(v60, &v75) >= 0 )
          {
            left = right - v55.left;
            v61.left = right - v55.left;
            top = bottom - v55.top;
            v61.top = bottom - v55.top;
            v59 = 0LL;
            AddressOf = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v59);
            v23 = CDesktopPositioner::_GetMonitorFromRect(v65, v70, (struct IImmersiveMonitor **)AddressOf);
            v11 = v23;
            if ( v23 < 0 )
            {
              v24 = 3097LL;
LABEL_29:
              wil::details::in1diag3::Return_Hr(
                retaddr,
                v24,
                (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
                (const char *)(unsigned int)v23);
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v60);
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v57);
LABEL_89:
              wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v62);
              goto LABEL_90;
            }
            v25 = (unsigned int)SHIsSameObject(v60, v59) != 0;
            wil::com_ptr_t<IImmersiveMonitor,wil::err_exception_policy>::operator=((__int64 *)&v58, v60);
            if ( !v25 && !v53 )
            {
              v23 = CDesktopPositioner::_AdjustSizeForMonitorChange(
                      v26,
                      (struct IImmersiveMonitor *)v59,
                      (struct IImmersiveMonitor *)v60,
                      (struct tagSIZE *)&v61,
                      (enum TRY_POSITION_VIEW_FLAGS *)v54);
              v11 = v23;
              if ( v23 < 0 )
              {
                v24 = 3106LL;
                goto LABEL_29;
              }
              v9 = v54[0];
              top = v61.top;
              left = v61.left;
            }
            if ( (*(int (__fastcall **)(struct IPresentationRequestedArgs *, unsigned int *))(*(_QWORD *)a2 + 104LL))(
                   a2,
                   &v63) >= 0
              && v63 )
            {
              v77 = 0LL;
              v56 = 0LL;
              if ( (*(int (__fastcall **)(struct IApplicationView *, LONG *))(*(_QWORD *)v62 + 392LL))(v62, &v61.right) >= 0 )
              {
                Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
                if ( (int)CDesktopPositioner::_CreateTitlebarConfiguration(
                            v27,
                            v62,
                            (struct IApplicationViewTitlebarConfiguration **)&v56) >= 0 )
                {
                  v28 = v65;
                  if ( (*(int (__fastcall **)(_QWORD, struct IUnknown *, _QWORD, __int64, int, struct tagSIZE, struct tagRECT *))(**((_QWORD **)v65 + 37) + 72LL))(
                         *((_QWORD *)v65 + 37),
                         v60,
                         0LL,
                         1LL,
                         1,
                         v56,
                         &v77) >= 0
                    && (*(int (__fastcall **)(struct IApplicationView *, bool *))(*(_QWORD *)v62 + 136LL))(v62, v72) >= 0 )
                  {
                    LOBYTE(v52) = v61.right != 0;
                    v55 = *WindowRelativePositioning::GetAdjacentPosition(
                             (WindowRelativePositioning *)&v55,
                             (__m128i *)&v76,
                             &v61,
                             (const struct tagSIZE *)&v77,
                             v52,
                             *(__int64 *)v72,
                             *((const unsigned __int16 **)v28 + 38),
                             &v75);
                    v9 |= 1u;
                    v54[0] = v9;
                    bottom = v55.bottom;
                    right = v55.right;
                  }
                }
              }
              Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v56);
            }
            else
            {
              ScaleFactorForRect = GetScaleFactorForRect(&v75);
              v55.left = v76.left + ScaleFactorForRect * (int)v64 / 100;
              v55.top = ScaleFactorForRect * HIDWORD(v64) / 100 + v76.top;
              right = v55.left + left;
              v55.right = v55.left + left;
              bottom = v55.top + top;
              v55.bottom = v55.top + top;
              v9 |= 1u;
              v54[0] = v9;
            }
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v59);
            v7 = v65;
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v60);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v57);
      }
    }
    v67 = 0LL;
    v30 = *(int (__fastcall **)(struct IPresentationRequestedArgs *, struct IInspectable **))(*(_QWORD *)a2 + 32LL);
    Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v67);
    if ( v30(a2, &v67) >= 0 )
    {
      wil::com_ptr_t<IInspectable,wil::err_exception_policy>::com_ptr_t<IInspectable,wil::err_exception_policy>(
        &v65,
        v67);
      wil::com_ptr_t<IInspectable,wil::err_exception_policy>::query<Windows::Foundation::Collections::IVectorView<unsigned int>>(
        (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v65,
        &v61);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v65);
      v31 = (*(__int64 (__fastcall **)(_QWORD, LONG *))(**(_QWORD **)&v61.left + 56LL))(
              *(_QWORD *)&v61.left,
              &v61.right);
      v11 = v31;
      if ( v31 < 0 )
      {
        v32 = 3156LL;
LABEL_50:
        v33 = (unsigned int)v31;
        goto LABEL_51;
      }
      if ( v61.right )
      {
        if ( v61.right > 1u )
        {
          v11 = -2147024809;
          v33 = 2147942487LL;
          v32 = 3160LL;
LABEL_51:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v32,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)v33);
LABEL_82:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v61.left);
LABEL_88:
          Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v67);
          goto LABEL_89;
        }
        v31 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned int *))(**(_QWORD **)&v61.left + 48LL))(
                *(_QWORD *)&v61.left,
                0LL,
                &v63);
        v11 = v31;
        if ( v31 < 0 )
        {
          v32 = 3163LL;
          goto LABEL_50;
        }
        v59 = 0LL;
        v34 = (__int64 *)*((_QWORD *)v7 + 43);
        v35 = *v34;
        v59 = 0LL;
        v36 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct IUnknown **))(v35 + 32))(v34, 1LL, &v59);
        v11 = v36;
        if ( v36 < 0 )
        {
          v37 = 3166LL;
LABEL_58:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v37,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v36);
LABEL_81:
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v59);
          goto LABEL_82;
        }
        v38 = v59;
        Release = v59->lpVtbl[3].Release;
        v40 = v58;
        v58 = 0LL;
        if ( v40 )
        {
          ((void (__fastcall *)(struct IUnknown *))v40->lpVtbl->Release)(v40);
        }
        v36 = ((__int64 (__fastcall *)(struct IUnknown *, _QWORD, struct IUnknown **))Release)(v38, v63, &v58);
        v11 = v36;
        if ( v36 < 0 )
        {
          v37 = 3167LL;
          goto LABEL_58;
        }
        v57 = 0LL;
        v41 = Microsoft::WRL::ComPtr<IImmersiveMonitor>::ReleaseAndGetAddressOf((__int64 *)&v57);
        v42 = CDesktopPositioner::_GetMonitorFromRect(v7, v70, (struct IImmersiveMonitor **)v41);
        v11 = v42;
        if ( v42 < 0 )
        {
          v43 = 3170LL;
LABEL_80:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v43,
            (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
            (const char *)(unsigned int)v42);
          Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v57);
          goto LABEL_81;
        }
        v44 = (unsigned int)SHIsSameObject(v58, v57) != 0;
        if ( (*(int (__fastcall **)(struct IPresentationRequestedArgs *, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v64) < 0 )
        {
          if ( !v44 )
          {
            v77 = v55;
            v42 = CDesktopPositioner::_MoveRectToMonitor(v7, (struct IImmersiveMonitor *)v58, &v77, &v55);
            v11 = v42;
            if ( v42 < 0 )
            {
              v43 = 3207LL;
              goto LABEL_80;
            }
            v9 |= 3u;
            v54[0] = v9;
            if ( !v53 )
            {
              v50 = v55.left;
              v56.cx = v55.right - v55.left;
              v51 = v55.top;
              v56.cy = v55.bottom - v55.top;
              v42 = CDesktopPositioner::_AdjustSizeForMonitorChange(
                      v49,
                      (struct IImmersiveMonitor *)v57,
                      (struct IImmersiveMonitor *)v58,
                      &v56,
                      (enum TRY_POSITION_VIEW_FLAGS *)v54);
              v11 = v42;
              if ( v42 < 0 )
              {
                v43 = 3215LL;
                goto LABEL_80;
              }
              v55.right = v50 + v56.cx;
              v55.bottom = v51 + v56.cy;
              v9 = v54[0];
            }
          }
        }
        else
        {
          v75 = 0LL;
          v42 = ((__int64 (__fastcall *)(struct IUnknown *, struct tagRECT *))v58->lpVtbl[3].Release)(v58, &v75);
          v11 = v42;
          if ( v42 < 0 )
          {
            v43 = 3177LL;
            goto LABEL_80;
          }
          cx = right - v55.left;
          v56.cx = cx;
          cy = bottom - v55.top;
          v56.cy = cy;
          if ( !v44 && !v53 )
          {
            v42 = CDesktopPositioner::_AdjustSizeForMonitorChange(
                    v45,
                    (struct IImmersiveMonitor *)v57,
                    (struct IImmersiveMonitor *)v58,
                    &v56,
                    (enum TRY_POSITION_VIEW_FLAGS *)v54);
            v11 = v42;
            if ( v42 < 0 )
            {
              v43 = 3190LL;
              goto LABEL_80;
            }
            v9 = v54[0];
            cy = v56.cy;
            cx = v56.cx;
          }
          v55.left = v64 + v75.left;
          v55.top = HIDWORD(v64) + v75.top;
          v55.right = cx + v64 + v75.left;
          v55.bottom = cy + HIDWORD(v64) + v75.top;
          v9 |= 3u;
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v57);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v59);
      }
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v61.left);
    }
    v48 = v58;
    if ( v58 )
    {
      *v71 = (struct IImmersiveMonitor *)v58;
      ((void (__fastcall *)(struct IUnknown *))v48->lpVtbl->AddRef)(v48);
    }
    else
    {
      *v71 = 0LL;
    }
    *(_DWORD *)v73 = v9;
    *v74 = v55;
    if ( v9 )
    {
      v11 = 0;
    }
    else
    {
      v11 = -2147467260;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        3231LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
        (const char *)0x80004004LL);
    }
    goto LABEL_88;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3040LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    (const char *)(unsigned int)MonitorFromRect);
LABEL_90:
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v58);
  return v11;
}
