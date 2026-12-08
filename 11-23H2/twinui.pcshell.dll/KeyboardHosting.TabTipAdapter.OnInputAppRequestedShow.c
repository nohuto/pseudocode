/*
 * XREFs of ?OnInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJPEAUICoreKeyboardManager@Core@Text@Internal@UI@Windows@@PEAUICoreKeyboardManagerInputAppRequestedShowEventArgs@45678@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Emplace_reallocate@URect@Foundation@Windows@@@?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAAPEAURect@Foundation@Windows@@QEAU234@$$QEAU234@@Z
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 *     ??0PendingShowHideViewData@TabTipAdapter@KeyboardHosting@@QEAA@AEBU012@@Z
 *     ??0ViewOptions@@QEAA@AEBU0@@Z
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@QEAA@XZ
 *     ??1OnInputAppRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4OnInputAppRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4ViewOptions@@QEAAAEAU0@$$QEAU0@@Z
 *     ?_Growmap@?$deque@UPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@V?$allocator@UPendingShowHideViewData@TabTipAdapter@KeyboardHosting@@@std@@@std@@AEAAX_K@Z
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetFirstViewTypeIfExists@TabTipAdapter@KeyboardHosting@@AEAA_NIAEAW4CoreKeyboardViewType@Core@Text@Internal@UI@Windows@@@Z
 *     ?GetViewOptions@@YA?AUViewOptions@@AEBUCoreKeyboardPositionAndSizeRequest@Core@Text@Internal@UI@Windows@@AEBV?$vector@URect@Foundation@Windows@@V?$allocator@URect@Foundation@Windows@@@std@@@std@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetViewRect@TabTipAdapter@KeyboardHosting@@AEAAJIPEAUtagRECT@@@Z
 *     ?InitializeViewInfosIfNeeded@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InvokeInputAppRequestedShow@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@UViewOptions@@@Z
 *     ?InvokeIsPrimaryViewInvokedBySystemButton@TabTipAdapter@KeyboardHosting@@QEAA_NXZ
 *     ?InvokeIsViewShown@TabTipAdapter@KeyboardHosting@@AEAA_NI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetTrackSelectionPosition@TabTipAdapter@KeyboardHosting@@AEAAJ_N@Z
 *     ?StartActivity@OnInputAppRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXII@Z
 *     ?Stop@OnInputAppRequestedShowActivity@TouchKeyboardExperienceTelemetryLogger@@QEAAXIIAEAURect@Foundation@Windows@@_N@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall KeyboardHosting::TabTipAdapter::OnInputAppRequestedShow(
        __int64 **this,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManager *a2,
        struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedShowEventArgs *a3)
{
  int v5; // eax
  int v6; // eax
  bool v7; // r15
  unsigned int v8; // ebx
  int ViewRect; // eax
  unsigned int v10; // ebx
  __int64 v11; // rdx
  __m128 v12; // xmm6
  __m128 v13; // xmm7
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  int *v18; // r9
  __int64 *v19; // rcx
  __int64 v20; // rax
  _BYTE *v21; // r14
  __int64 (__fastcall *v22)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedShowEventArgs *, __int64 *); // rbx
  int v23; // eax
  unsigned int v24; // esi
  _BYTE *v25; // rbx
  __int64 ViewOptions; // rax
  ViewOptions *v27; // rax
  int v28; // eax
  void **v29; // rcx
  void **v30; // rcx
  unsigned __int64 v31; // rsi
  __int64 *v32; // rcx
  unsigned __int64 v33; // rsi
  __int64 v34; // r8
  __int64 v35; // rdx
  int v36; // eax
  int v38; // [rsp+28h] [rbp-E0h]
  int v39; // [rsp+48h] [rbp-C0h] BYREF
  unsigned int v40; // [rsp+4Ch] [rbp-BCh] BYREF
  unsigned int v41; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v42; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h] BYREF
  __int128 v45; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE *v46; // [rsp+78h] [rbp-90h]
  struct tagRECT v47; // [rsp+80h] [rbp-88h] BYREF
  __int128 v48; // [rsp+98h] [rbp-70h] BYREF
  __int128 v49; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v50; // [rsp+B8h] [rbp-50h] BYREF
  int v51; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v52; // [rsp+CCh] [rbp-3Ch]
  int v53; // [rsp+D4h] [rbp-34h]
  __int128 v54; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v55; // [rsp+F8h] [rbp-10h]
  __m128 v56; // [rsp+108h] [rbp+0h] BYREF
  __int128 v57; // [rsp+118h] [rbp+10h]
  __int128 v58; // [rsp+128h] [rbp+20h]
  __int128 v59; // [rsp+138h] [rbp+30h]
  ViewOptions v60[4]; // [rsp+148h] [rbp+40h] BYREF
  __int128 v61; // [rsp+158h] [rbp+50h]
  __int128 v62; // [rsp+168h] [rbp+60h] BYREF
  __int128 v63; // [rsp+178h] [rbp+70h]
  unsigned int v64; // [rsp+188h] [rbp+80h]
  int v65; // [rsp+18Ch] [rbp+84h]
  __int128 v66; // [rsp+190h] [rbp+88h]
  __int16 v67; // [rsp+1A0h] [rbp+98h]
  void *v68[4]; // [rsp+1A8h] [rbp+A0h] BYREF
  __int128 v69; // [rsp+1C8h] [rbp+C0h] BYREF
  volatile signed __int32 *v70[40]; // [rsp+1D8h] [rbp+D0h] BYREF
  volatile signed __int32 *v71[40]; // [rsp+318h] [rbp+210h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B0h] [rbp+3A8h]

  v40 = 0;
  v41 = 11;
  v5 = KeyboardHosting::TabTipAdapter::InitializeViewInfosIfNeeded((KeyboardHosting::TabTipAdapter *)this);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1307LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v5,
      v38);
  }
  v6 = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedShowEventArgs *, unsigned int *))(*(_QWORD *)a3 + 56LL))(
         a3,
         &v40);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      1308LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
      (const char *)(unsigned int)v6,
      v38);
  }
  KeyboardHosting::TabTipAdapter::GetFirstViewTypeIfExists(
    (KeyboardHosting::TabTipAdapter *)this,
    v40,
    (enum Windows::UI::Internal::Text::Core::CoreKeyboardViewType *)&v41);
  v7 = v41 != 1;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v71,
    (__int64)"OnInputAppRequestedShowActivity");
  v71[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::`vftable';
  if ( v7 )
  {
    v8 = v41;
    wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v70,
      (__int64)"OnInputAppRequestedShowActivity");
    v70[0] = (volatile signed __int32 *)&TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::`vftable';
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::StartActivity(
      (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity *)v70,
      v40,
      v8);
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::operator=(v71, (__int64)v70);
    TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::~OnInputAppRequestedShowActivity(v70);
  }
  ViewRect = (*(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedShowEventArgs *, __m128 *))(*(_QWORD *)a3 + 48LL))(
               a3,
               &v56);
  v10 = ViewRect;
  if ( ViewRect >= 0 )
  {
    v49 = 0LL;
    LOBYTE(v39) = 0;
    LODWORD(v43) = 0;
    if ( HIBYTE(v58) && KeyboardHosting::TabTipAdapter::InvokeIsViewShown((KeyboardHosting::TabTipAdapter *)this, v40) )
    {
      v12 = 0LL;
      v12.m128_f32[0] = (float)v56.m128_i32[2];
      v13 = 0LL;
      v13.m128_f32[0] = (float)v56.m128_i32[1];
      v47 = 0LL;
      ViewRect = KeyboardHosting::TabTipAdapter::GetViewRect((KeyboardHosting::TabTipAdapter *)this, v40, &v47);
      v10 = ViewRect;
      if ( ViewRect < 0 )
      {
        v11 = 1334LL;
        goto LABEL_17;
      }
      *(float *)&v50 = (float)v47.left;
      *((float *)&v50 + 1) = (float)v47.top;
      *((float *)&v50 + 2) = (float)(v47.right - v47.left);
      *((float *)&v50 + 3) = (float)(v47.bottom - v47.top);
      v14 = this[15];
      v15 = *v14;
      v48 = v50;
      ViewRect = (*(__int64 (__fastcall **)(__int64 *, _QWORD, unsigned __int64, __int128 *, char, __int128 *, int *))(v15 + 184))(
                   v14,
                   v40,
                   _mm_unpacklo_ps(v12, v13).m128_u64[0],
                   &v48,
                   1,
                   &v49,
                   &v39);
      v10 = ViewRect;
      if ( ViewRect < 0 )
      {
        v11 = 1341LL;
        goto LABEL_17;
      }
    }
    else
    {
      v19 = this[15];
      v20 = *v19;
      *(__m128 *)v60 = v56;
      v61 = v57;
      v62 = v58;
      v63 = v59;
      ViewRect = (*(__int64 (__fastcall **)(__int64 *, ViewOptions *, _QWORD, _QWORD, __int64 *, __int128 *, int *))(v20 + 152))(
                   v19,
                   v60,
                   v40,
                   0LL,
                   &v43,
                   &v49,
                   &v39);
      v10 = ViewRect;
      if ( ViewRect < 0 )
      {
        v11 = 1349LL;
        goto LABEL_17;
      }
    }
    LOBYTE(v16) = 1;
    ViewRect = KeyboardHosting::TabTipAdapter::SetTrackSelectionPosition(
                 (KeyboardHosting::TabTipAdapter *)this,
                 v16,
                 v17,
                 v18);
    v10 = ViewRect;
    if ( ViewRect < 0 )
    {
      v11 = 1352LL;
      goto LABEL_17;
    }
    v45 = 0LL;
    v21 = 0LL;
    v46 = 0LL;
    v44 = 0LL;
    v22 = *(__int64 (__fastcall **)(struct Windows::UI::Internal::Text::Core::ICoreKeyboardManagerInputAppRequestedShowEventArgs *, __int64 *))(*(_QWORD *)a3 + 72LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v44);
    v23 = v22(a3, &v44);
    v10 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1356LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
        (const char *)(unsigned int)v23);
LABEL_45:
      Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>(&v44);
      std::vector<Windows::Foundation::Rect>::~vector<Windows::Foundation::Rect>((__int64)&v45);
      goto LABEL_46;
    }
    v42 = 0;
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v44 + 56LL))(v44, &v42);
    (*(void (__fastcall **)(__int64 *, struct tagRECT *))(*this[16] + 256))(this[16], &v47);
    v24 = 0;
    if ( v42 )
    {
      v25 = (_BYTE *)*((_QWORD *)&v45 + 1);
      do
      {
        v50 = 0LL;
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v44 + 48LL))(v44, v24, &v50);
        if ( *((float *)&v50 + 2) > 0.0 && *((float *)&v50 + 3) > 0.0 )
        {
          *(float *)&v48 = (float)(*(float *)&v50 * (float)v47.left) / 100.0;
          *((float *)&v48 + 1) = (float)(*((float *)&v50 + 1) * (float)v47.left) / 100.0;
          *((float *)&v48 + 2) = (float)((float)v47.left * *((float *)&v50 + 2)) / 100.0;
          *((float *)&v48 + 3) = (float)((float)v47.left * *((float *)&v50 + 3)) / 100.0;
          v69 = v48;
          if ( v25 == v21 )
          {
            std::vector<Windows::Foundation::Rect>::_Emplace_reallocate<Windows::Foundation::Rect>(
              (const void **)&v45,
              v25,
              &v69);
            v21 = v46;
            v25 = (_BYTE *)*((_QWORD *)&v45 + 1);
          }
          else
          {
            *(_OWORD *)v25 = v48;
            v25 += 16;
            *((_QWORD *)&v45 + 1) = v25;
          }
        }
        ++v24;
      }
      while ( v24 < v42 );
    }
    if ( (_BYTE)v39 )
    {
      if ( v40 == *((_DWORD *)this + 120) )
      {
        *(__m128 *)v60 = v56;
        v61 = v57;
        v62 = v58;
        v63 = v59;
        v64 = v40;
        v65 = v43;
        v66 = v49;
        v67 = 1;
        std::vector<Windows::Foundation::Rect>::vector<Windows::Foundation::Rect>(v68, (__int64)&v45);
        if ( this[64] <= (__int64 *)((char *)this[66] + 1) )
        {
          std::deque<KeyboardHosting::TabTipAdapter::PendingShowHideViewData>::_Growmap(this + 62);
        }
        v31 = (unsigned __int64)this[64] - 1;
        v32 = (__int64 *)((unsigned __int64)this[65] & v31);
        this[65] = v32;
        v33 = ((unsigned __int64)v32 + (_QWORD)this[66]) & v31;
        if ( !this[63][v33] )
        {
          this[63][v33] = (__int64)operator new(120LL);
        }
        KeyboardHosting::TabTipAdapter::PendingShowHideViewData::PendingShowHideViewData(
          (KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)this[63][v33],
          (const struct KeyboardHosting::TabTipAdapter::PendingShowHideViewData *)v60);
        this[66] = (__int64 *)((char *)this[66] + 1);
        LOBYTE(v34) = !KeyboardHosting::TabTipAdapter::InvokeIsPrimaryViewInvokedBySystemButton((KeyboardHosting::TabTipAdapter *)this);
        LOBYTE(v35) = 1;
        v36 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*this[6] + 136))(this[6], v35, v34);
        v10 = v36;
        if ( v36 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1388LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
            (const char *)(unsigned int)v36);
          v29 = v68;
          goto LABEL_39;
        }
        v30 = v68;
      }
      else
      {
        v51 = 0;
        v52 = 0LL;
        v53 = 0;
        v54 = 0LL;
        v55 = 0LL;
        (*(void (__fastcall **)(__int64 *, struct tagRECT *))(*this[16] + 256))(this[16], &v47);
        ViewOptions = GetViewOptions((__int64)v60, &v56, (__int64)&v45, v47.left);
        ViewOptions::operator=((__int64)&v51, ViewOptions);
        std::vector<Geometry::CRect>::_Tidy((__int64)&v62);
        LODWORD(v48) = (int)*(float *)&v49;
        DWORD1(v48) = (int)*((float *)&v49 + 1);
        DWORD2(v48) = (int)(float)(*((float *)&v49 + 2) + *(float *)&v49);
        HIDWORD(v48) = (int)(float)(*((float *)&v49 + 3) + *((float *)&v49 + 1));
        v27 = ViewOptions::ViewOptions(v60, (const struct ViewOptions *)&v51);
        v28 = KeyboardHosting::TabTipAdapter::InvokeInputAppRequestedShow((__int64)this, v40, (int *)&v48, (__int64)v27);
        v10 = v28;
        if ( v28 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1378LL,
            (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
            (const char *)(unsigned int)v28);
          v29 = (void **)&v54;
LABEL_39:
          std::vector<Geometry::CRect>::_Tidy((__int64)v29);
          goto LABEL_45;
        }
        v30 = (void **)&v54;
      }
      std::vector<Geometry::CRect>::_Tidy((__int64)v30);
    }
    if ( v7 )
    {
      TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::Stop(
        (TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity *)v71,
        v40,
        v41,
        (struct Windows::Foundation::Rect *)&v49,
        (_BYTE)v39 != 0);
    }
    v10 = 0;
    goto LABEL_45;
  }
  v11 = 1320LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\tabtipadapter.cpp",
    (const char *)(unsigned int)ViewRect);
LABEL_46:
  TouchKeyboardExperienceTelemetryLogger::OnInputAppRequestedShowActivity::~OnInputAppRequestedShowActivity(v71);
  return v10;
}
