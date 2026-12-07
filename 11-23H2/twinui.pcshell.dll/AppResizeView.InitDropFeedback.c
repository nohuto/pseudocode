/*
 * XREFs of ?InitDropFeedback@AppResizeView@@AEAAJAEBUCPoint@Geometry@@@Z
 * Callers:
 *     ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z
 * Callees:
 *     ?CDropFeedback_CreateInstance@@YAJPEAUIUnknown@@AEBULAYOUT_ENVIRONMENT_DETAILS@@W4DROP_FEEDBACK_INIT_FLAGS@@AEBU_GUID@@PEAPEAX@Z
 *     ?CDropFeedbackList_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?MakeDragGutterRect@AppResizeView@@AEAAXHPEAUtagRECT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AppResizeView::InitDropFeedback(AppResizeView *this, const struct Geometry::CPoint *a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  int Instance; // eax
  unsigned int v7; // ebx
  char v8; // r14
  const struct _GUID *v9; // rcx
  int v10; // eax
  __int64 v11; // rdi
  __int64 (__fastcall *v12)(__int64, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // rdx
  IUnknown *v15; // rbx
  IUnknown *punk; // [rsp+30h] [rbp-59h] BYREF
  void *v18; // [rsp+38h] [rbp-51h] BYREF
  __int64 v19; // [rsp+40h] [rbp-49h] BYREF
  void *p_punk; // [rsp+48h] [rbp-41h] BYREF
  char v21; // [rsp+50h] [rbp-39h]
  _BYTE v22[16]; // [rsp+60h] [rbp-29h] BYREF
  __int64 v23; // [rsp+70h] [rbp-19h]
  _BYTE v24[40]; // [rsp+78h] [rbp-11h] BYREF
  struct tagRECT v25; // [rsp+A0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), (char *)this + 100);
  *((_DWORD *)this + 37) = 10 * *((_DWORD *)this + 29) / 100;
  punk = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
  Instance = CDropFeedback_CreateInstance(*((IUnknown **)this + 2), (__int64)this + 100, v4, v5, (__int64)&punk);
  v7 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      349LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)Instance);
    goto LABEL_22;
  }
  p_punk = &punk;
  v8 = 1;
  v21 = 1;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v18);
  v10 = CDropFeedbackList_CreateInstance(v9, &v18);
  v7 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      356LL,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_20;
  }
  v19 = 0LL;
  v11 = *((_QWORD *)this + 9);
  v12 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 128LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
  v13 = v12(v11, &v19);
  v7 = v13;
  if ( v13 >= 0 )
  {
    while ( (*(int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v19 + 24LL))(v19, 1LL, v22) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD, __int64, _BYTE *, _DWORD))(*(_QWORD *)v18 + 64LL))(
        v18,
        (unsigned int)v23,
        v23,
        v24,
        0);
    }
    v25 = 0LL;
    AppResizeView::MakeDragGutterRect(this, *(_DWORD *)a2, &v25);
    v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64, struct tagRECT *))(*(_QWORD *)v18 + 72LL))(
            v18,
            100LL,
            2LL,
            &v25);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v13 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))punk->lpVtbl[1].AddRef)(punk, v18, 0LL);
      v7 = v13;
      if ( v13 >= 0 )
      {
        v13 = ((__int64 (__fastcall *)(IUnknown *))punk->lpVtbl[1].QueryInterface)(punk);
        v7 = v13;
        if ( v13 >= 0 )
        {
          v15 = punk;
          if ( *((IUnknown **)this + 7) != punk )
          {
            p_punk = punk;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&p_punk);
            p_punk = (void *)*((_QWORD *)this + 7);
            *((_QWORD *)this + 7) = v15;
            Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&p_punk);
          }
          v8 = 0;
          v7 = 0;
          goto LABEL_19;
        }
        v14 = 376LL;
      }
      else
      {
        v14 = 375LL;
      }
    }
    else
    {
      v14 = 372LL;
    }
  }
  else
  {
    v14 = 359LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v14,
    (__int64)"pcshell\\twinui\\tabletmode\\lib\\appresizeview.cpp",
    (const char *)(unsigned int)v13);
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v18);
  if ( v8 )
  {
    IUnknown_SetSite(punk, 0LL);
  }
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&punk);
  return v7;
}
