/*
 * XREFs of ?ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIAppLayoutItemBuilder@@@?$ComPtr@UIAppLayoutItem@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAppLayoutItemBuilder@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z
 *     ?_MakeViewFullScreen@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@@Z
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z
 *     ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHPEBULAYOUT_ENVIRONMENT_DETAILS@@@Z
 *     ?FindAdjacentItem@TabletModePositionerOperation@@AEAAJPEAUIAppLayoutItem@@AEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopControllerInternal@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall TabletModePositionerOperation::ResizeView(
        TabletModePositionerOperation *this,
        struct IUnknown *a2,
        int a3)
{
  TabletModePositionerOperation *v5; // rsi
  _RTL_CRITICAL_SECTION *v6; // r15
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, struct IUnknown *, struct IAppLayoutItem **, _QWORD); // rbx
  int v11; // eax
  __int64 v12; // rdx
  int v13; // eax
  const struct _GUID *v14; // r8
  int AdjacentItem; // eax
  __int64 v16; // rdx
  int v17; // ebx
  int v18; // esi
  const struct LAYOUT_ENVIRONMENT_DETAILS *v19; // rdx
  enum DEVICE_SCALE_FACTOR v20; // r8d
  int v21; // edi
  int v22; // esi
  int v23; // eax
  int v24; // ebx
  void *v26; // [rsp+30h] [rbp-59h] BYREF
  struct IAppLayoutItem *v27; // [rsp+38h] [rbp-51h] BYREF
  __int64 v28; // [rsp+40h] [rbp-49h] BYREF
  int v29; // [rsp+48h] [rbp-41h]
  _RTL_CRITICAL_SECTION *v30; // [rsp+50h] [rbp-39h]
  int v31; // [rsp+58h] [rbp-31h]
  __int128 v32; // [rsp+60h] [rbp-29h] BYREF
  __int128 v33; // [rsp+70h] [rbp-19h] BYREF
  _DWORD v34[10]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v29 = a3;
  v5 = (TabletModePositionerOperation *)((char *)this - 176);
  v6 = (_RTL_CRITICAL_SECTION *)(((unsigned __int64)this + 16) & -(__int64)(this != (TabletModePositionerOperation *)176));
  v30 = v6;
  v31 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v6, 1);
  v7 = CAppLayoutOperation::_VerifyAndPrepareLayout((TabletModePositionerOperation *)((char *)this - 152), 0LL, 0);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      260LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_22;
  }
  v27 = 0LL;
  v9 = *((_QWORD *)this - 14);
  v10 = *(__int64 (__fastcall **)(__int64, struct IUnknown *, struct IAppLayoutItem **, _QWORD))(*(_QWORD *)v9 + 152LL);
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
  v11 = v10(v9, a2, &v27, 0LL);
  v8 = v11;
  if ( v11 >= 0 )
  {
    if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this - 14) + 48LL))(*((_QWORD *)this - 14)) )
    {
      v28 = 0LL;
      v13 = Microsoft::WRL::ComPtr<IAppLayoutItem>::As<IAppLayoutItemBuilder>(
              (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))&v27,
              &v28);
      v8 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          273LL,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          (const char *)(unsigned int)v13);
LABEL_19:
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
        goto LABEL_21;
      }
      v26 = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
      AdjacentItem = TabletModePositionerOperation::FindAdjacentItem(v5, v27, v14, &v26);
      v8 = AdjacentItem;
      if ( AdjacentItem < 0 )
      {
        v16 = 275LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v16,
          (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
          (const char *)(unsigned int)AdjacentItem);
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
        goto LABEL_19;
      }
      (*(void (__fastcall **)(_QWORD, _DWORD *))(**((_QWORD **)this - 14) + 24LL))(*((_QWORD *)this - 14), v34);
      v17 = v34[0];
      v18 = v34[2];
      v21 = ImmersiveApplicationLayout::ComputeGutterWidth((ImmersiveApplicationLayout *)v34, v19, v20);
      v22 = v18 - v17;
      v23 = (*(__int64 (__fastcall **)(void *, _DWORD *, _QWORD))(*(_QWORD *)v26 + 72LL))(
              v26,
              v34,
              (unsigned int)(v22 - v21));
      v24 = v29;
      if ( v21 + v29 + v23 > v22 )
      {
        AdjacentItem = CAppLayoutOperation::_MakeViewFullScreen((__int64)this - 152, a2, 5u);
        v8 = AdjacentItem;
        if ( AdjacentItem < 0 )
        {
          v16 = 300LL;
          goto LABEL_18;
        }
      }
      else
      {
        v32 = 0LL;
        (*(void (__fastcall **)(struct IAppLayoutItem *, _QWORD, __int128 *))(*(_QWORD *)v27 + 56LL))(v27, 0LL, &v32);
        DWORD2(v32) = v24 + v32;
        (*(void (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v28 + 104LL))(v28, 0LL, &v32);
        v33 = 0LL;
        (*(void (__fastcall **)(void *, _QWORD, __int128 *))(*(_QWORD *)v26 + 104LL))(v26, 0LL, &v33);
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v26);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v28);
    }
    *((_DWORD *)this - 18) = 1;
    v11 = CAppLayoutOperation::_FinalizeLayout((TabletModePositionerOperation *)((char *)this - 152), 0);
    v8 = v11;
    if ( v11 >= 0 )
    {
      v8 = 0;
      goto LABEL_21;
    }
    v12 = 305LL;
    goto LABEL_15;
  }
  v12 = 264LL;
LABEL_15:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
    (const char *)(unsigned int)v11);
LABEL_21:
  Microsoft::WRL::ComPtr<IVirtualDesktopControllerInternal>::InternalRelease((__int64 *)&v27);
LABEL_22:
  if ( v31 >= 0 )
  {
    LeaveCriticalSection(v6);
  }
  return v8;
}
